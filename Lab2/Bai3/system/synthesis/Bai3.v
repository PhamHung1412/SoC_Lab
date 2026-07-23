module Bai3(
	input CLOCK_50,
	input [0:0] KEY,
	input [15:0] SW,
	output [7:0] HEX0
);

system Nios_system(
	.clk_clk (CLOCK_50),
	.reset_reset_n (KEY[0]),
	.hex0_0_conduit_end_export (HEX0),
	.switches_0_conduit_end_export (SW)
);

endmodule