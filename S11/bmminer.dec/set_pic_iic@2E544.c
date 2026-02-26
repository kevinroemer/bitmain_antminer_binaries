int __fastcall set_pic_iic(int a1)
{
  int v1; // r4
  bool v2; // cc
  const char *v3; // r3
  const char *v4; // r2
  int result; // r0
  FILE *v6; // r0
  FILE *v7; // r5
  char s[2052]; // [sp+10h] [bp-804h] BYREF

  v1 = a1 & 0x7FFFFFFF;
  v2 = (unsigned int)log_level > 7;
  *(_DWORD *)(axi_fpga_addr + 48) = a1 & 0x7FFFFFFF;
  if ( v2 )
  {
    v6 = fopen(log_file, "a+");
    v7 = v6;
    if ( v6 )
    {
      fprintf(
        v6,
        "%s:%d:%s: fpga write, addr:value ==> 0x%08x:0x%08x\n",
        "driver-btm-c5.c",
        1251,
        "set_pic_iic",
        12,
        v1);
    }

    fclose(v7);
  }

  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      snprintf(s, 2048u, "%s: set IIC_COMMAND is 0x%x\n", "set_pic_iic", v1);
      applog(7, s, 0);
    }
  }

  while ( 1 )
  {
    result = get_pic_iic();
    if ( result < 0 )
    {
      break;
    }

    v3 = "set_pic_iic";
    v4 = "%s: waiting write pic iic\n";
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(s, 2048u, "%s: waiting write pic iic\n", "set_pic_iic");
        applog(7, s, 0);
      }
    }

    cgsleep_us(1000, 0, v4, v3);
  }

  return (unsigned __int8)result;
}
