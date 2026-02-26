void __fastcall read_fpga_id(char *pFpgaID, int len)
{
  uint32_t fpga_chip_id_l; // [sp+8h] [bp-8h] BYREF
  uint32_t fpga_chip_id_h; // [sp+Ch] [bp-4h] BYREF

  fpga_chip_id_l = 0;
  fpga_chip_id_h = 0;
  fpga_read(31u, &fpga_chip_id_l);
  fpga_read(32u, &fpga_chip_id_h);
  snprintf(pFpgaID, len, "%08x%08x", fpga_chip_id_h, fpga_chip_id_l);
}
