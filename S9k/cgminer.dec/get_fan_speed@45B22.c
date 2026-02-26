int __cdecl get_fan_speed(unsigned __int8 *fan_id, unsigned int *fan_speed)
{
  FILE *pFile; // [sp+18h] [bp+8h]
  unsigned int ret; // [sp+1Ch] [bp+Ch]

  ret = axi_fpga_addr[1];
  *fan_speed = (unsigned __int8)ret;
  *fan_id = BYTE1(ret) & 7;
  if ( *fan_speed )
  {
    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: fan_id is 0x%x, fan_speed is 0x%x\n",
          "zynq.c",
          301,
          "get_fan_speed",
          *fan_id,
          *fan_speed);
      }

      fclose(pFile);
    }
  }

  return ret;
}
