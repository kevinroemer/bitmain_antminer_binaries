int get_ticket_mask()
{
  FILE *pFile; // [sp+8h] [bp-Ch]
  int ret; // [sp+Ch] [bp-8h]

  ret = axi_fpga_addr[35];
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: TICKET_MASK_FPGA is 0x%x\n", "zynq.c", 450, "get_ticket_mask", ret);
    }

    fclose(pFile);
  }

  return ret;
}
