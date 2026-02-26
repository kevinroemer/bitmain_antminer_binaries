unsigned __int8 __cdecl set_iic(unsigned int data)
{
  int v2; // r3
  FILE *pFile; // [sp+10h] [bp-14h]
  signed int ret; // [sp+18h] [bp-Ch]
  int wait_counter; // [sp+1Ch] [bp-8h]

  wait_counter = 0;
  axi_fpga_addr[12] = data & 0x3FFFFFFF;
  while ( 1 )
  {
    ret = get_iic();
    if ( ret < 0 )
    {
      return ret;
    }

    v2 = wait_counter++;
    if ( v2 > 100 )
    {
      break;
    }

    usleep(5000u);
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: could not get iic, ret = 0x%08x\n", "zynq.c", 41, "set_iic", ret);
    }

    fclose(pFile);
  }

  return 0;
}
