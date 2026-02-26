int __fastcall get_pre_header_hash(_DWORD *a1)
{
  FILE *stream; // [sp+28h] [bp+8h]

  *a1 = *(_DWORD *)(axi_fpga_addr + 320);
  a1[1] = *(_DWORD *)(axi_fpga_addr + 324);
  a1[2] = *(_DWORD *)(axi_fpga_addr + 328);
  a1[3] = *(_DWORD *)(axi_fpga_addr + 332);
  a1[4] = *(_DWORD *)(axi_fpga_addr + 336);
  a1[5] = *(_DWORD *)(axi_fpga_addr + 340);
  a1[6] = *(_DWORD *)(axi_fpga_addr + 344);
  a1[7] = *(_DWORD *)(axi_fpga_addr + 348);
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(
        stream,
        "%s:%d: PRE_HEADER_HASH buf[0]: 0x%x, buf[1]: 0x%x, buf[2]: 0x%x, buf[3]: 0x%x, buf[4]: 0x%x, buf[5]: 0x%x, buf[6"
        "]: 0x%x, buf[7]: 0x%x\n",
        "znyq7010.c",
        611,
        *a1,
        a1[1],
        a1[2],
        a1[3],
        a1[4],
        a1[5],
        a1[6],
        a1[7]);
    }

    fclose(stream);
  }

  return a1[7];
}
