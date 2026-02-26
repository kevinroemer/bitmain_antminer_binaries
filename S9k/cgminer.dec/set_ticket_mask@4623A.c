void __cdecl set_ticket_mask(unsigned int value)
{
  FILE *pFile; // [sp+14h] [bp+Ch]

  axi_fpga_addr[35] = value;
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: set TICKET_MASK_FPGA is 0x%x\n", "zynq.c", 478, "set_ticket_mask", value);
    }

    fclose(pFile);
  }

  get_ticket_mask();
}
