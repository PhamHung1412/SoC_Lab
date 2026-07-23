module Button
(
    input wire iClk,
    input wire iReset_n,
    input wire iChip_select_n,
    input wire iRead_n,
    input wire iKey_data,
    output reg [31:0] oRead_data
);

    always @(posedge iClk or negedge iReset_n)
    begin
        if (~iReset_n)
        begin
            oRead_data <= 32'd0;
        end
        else
        begin
            if (~iChip_select_n & ~iRead_n)
            begin
                oRead_data <= {31'd0, iKey_data};
            end
        end
    end 
endmodule