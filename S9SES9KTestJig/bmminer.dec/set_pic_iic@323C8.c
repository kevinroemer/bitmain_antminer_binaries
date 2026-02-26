unsigned __int8 __cdecl set_pic_iic(unsigned int data)
{
  char tmp42[2051]; // [sp+10h] [bp+8h] BYREF
  unsigned __int8 ret_data; // [sp+813h] [bp+80Bh]
  unsigned int ret; // [sp+814h] [bp+80Ch]

  ret = 0;
  ret_data = 0;
  axi_fpga_addr[12] = data & 0x7FFFFFFF;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: set IIC_COMMAND is 0x%x\n", "set_pic_iic", data & 0x7FFFFFFF);
    applog(7, tmp42, 0);
  }

  while ( 1 )
  {
    ret = get_pic_iic();
    if ( (ret & 2147483648) != 0 )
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

  return ret;
}
