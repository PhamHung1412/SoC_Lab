module hex0
(
    input  wire        iClk,
    input  wire        iReset_n,
    input  wire        iChipselect_n,
    input  wire        iWrite_n,
    input  wire [31:0] iWrite_data,
    output wire [31:0] oRead_data,

    output wire [7:0] Hex0
);

    reg [31:0] data_reg;

    always @(posedge iClk or negedge iReset_n) begin
        if (~iReset_n) begin
            data_reg <= 32'd0;
        end else if (~iChipselect_n && ~iWrite_n) begin
            data_reg <= iWrite_data;
        end
    end

    assign oRead_data = data_reg;
    assign Hex0 = data_reg[7:0];

endmodule