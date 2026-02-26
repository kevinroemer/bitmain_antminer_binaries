void __cdecl set_work_nonce2(unsigned int *value)
{
  unsigned int buf[2]; // [sp+1Ch] [bp-10h] BYREF
  FILE *pFile; // [sp+24h] [bp-8h]

  buf[0] = 0;
  buf[1] = 0;
  axi_fpga_addr[66] = *value;
  axi_fpga_addr[67] = value[1];
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: set WORK_NONCE_2 value[0]: 0x%x, value[1]: 0x%x\n",
        "zynq.c",
        635,
        "set_work_nonce2",
        *value,
        value[1]);
    }

    fclose(pFile);
  }

  get_work_nonce2(buf);
}
