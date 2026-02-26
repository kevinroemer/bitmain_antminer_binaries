void __cdecl read_fpga_id(char *pFpgaID)
{
  sprintf(pFpgaID, "%08x%08x", axi_fpga_addr[61], axi_fpga_addr[60]);
}
