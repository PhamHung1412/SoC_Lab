module Memory1 (
	input iClk,
	input iReset_n,
	input iChipSelect_n,
	input iRead_n,
	input iWrite_n,
	input [6 : 0] iAddress,
	input [31 : 0] iData,
	output [31 : 0] oData
);
	
	wire [31:0] o1;
	wire [31:0] o2;

	wire cs0_n = iChipSelect_n | iAddress[6];
	wire cs1_n = iChipSelect_n | ~iAddress[6];

	reg read_sel_reg;
	always @(posedge iClk) begin
		if(~iReset_n)
			read_sel_reg <= 0;
		else
			if(~iChipSelect_n & ~iRead_n)
				read_sel_reg <= iAddress[6];
	end
	
	Memory #(
		.DATA_WIDTH(32),
      .ADDRESS_WIDTH(6)
    ) a (
		.iClk(iClk),
		.iReset_n(iReset_n),
		.iChipSelect_n(cs0_n),
		.iRead_n(iRead_n),
		.iWrite_n(iWrite_n),
		.iAddress(iAddress[5:0]),
		.iData(iData),
		.oData(o1)
	);
	
	Memory #(
		.DATA_WIDTH(32),
      .ADDRESS_WIDTH(6)
    ) b (
		.iClk(iClk),
		.iReset_n(iReset_n),
		.iChipSelect_n(cs1_n),
		.iRead_n(iRead_n),
		.iWrite_n(iWrite_n),
		.iAddress(iAddress[5:0]),
		.iData(iData),
		.oData(o2)
	);
	
	assign oData = (read_sel_reg) ? o2 : o1;
	
endmodule