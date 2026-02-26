int get_pic_iic()
{
  int v0; // r4
  char s[2048]; // [sp+8h] [bp-800h] BYREF

  v0 = *(_DWORD *)(axi_fpga_addr + 48);
  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      snprintf(s, 2048u, "%s: IIC_COMMAND is 0x%x\n", "get_pic_iic", *(_DWORD *)(axi_fpga_addr + 48));
      applog(7, s, 0);
    }
  }

  return v0;
}
