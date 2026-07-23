module hex0
(
    input  wire        iClk,
    input  wire        iReset_n,
    input  wire        iChipselect_n,
    input  wire        iWrite_n,
    input  wire [31:0] iWrite_data,
    output wire [7:0]  oHex0_data
);

    reg [31:0] data_reg;

    always @(posedge iClk or negedge iReset_n) begin
        if (~iReset_n) begin
            data_reg <= 32'd0;
        end else if (~iChipselect_n && ~iWrite_n) begin
            data_reg <= iWrite_data;
        end
    end

    assign oHex0_data = data_reg[7:0];

endmodule