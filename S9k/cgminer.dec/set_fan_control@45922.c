void __cdecl set_fan_control(unsigned int value)
{
  FILE *pFile; // [sp+14h] [bp+Ch]

  axi_fpga_addr[33] = value;
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: set FAN_CONTROL is 0x%x\n", "zynq.c", 259, "set_fan_control", value);
    }

    fclose(pFile);
  }

  get_fan_control();
}
