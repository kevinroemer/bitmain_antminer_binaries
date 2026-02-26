unsigned __int8 __fastcall set_pic_iic(unsigned int data)
{
  unsigned int v1; // r0
  _BOOL4 v2; // r3
  int pic_iic; // r0
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  v1 = data & 0x7FFFFFFF;
  v2 = opt_debug;
  axi_fpga_addr[12] = v1;
  if ( v2 && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: set IIC_COMMAND is 0x%x\n", "set_pic_iic", v1);
    applog(7, tmp42, 0);
  }

  while ( 1 )
  {
    pic_iic = get_pic_iic();
    if ( pic_iic < 0 )
    {
      break;
    }

    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "%s: waiting write pic iic\n", "set_pic_iic");
      applog(7, tmp42, 0);
    }

    cgsleep_us(1000);
  }

  return pic_iic;
}
