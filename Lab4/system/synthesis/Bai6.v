module Bai6(
    input         CLOCK_50,
    input  [0:0]  KEY,
    input  [15:0] SW,
    output [7:0]  HEX0, 
    output [7:0]  HEX1, 
    output [7:0]  HEX2, 
    output [7:0]  HEX3  
);

    wire [31:0] hex;
    system Nios_system(
        .clk_clk                       (CLOCK_50),
        .reset_reset_n                 (KEY[0]),
        .hex_0_conduit_end_export      (hex),
        .switches_0_conduit_end_export (SW)
    );
    assign HEX0 = hex[7:0];   
    assign HEX1 = hex[15:8];  
    assign HEX2 = hex[23:16]; 
    assign HEX3 = hex[31:24]; 
endmodule