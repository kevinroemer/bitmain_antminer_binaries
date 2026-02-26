void __cdecl set_reset_allhashboard(int resetBit)
{
  char tmp42[2048]; // [sp+Ch] [bp+Ch] BYREF
  unsigned int ret; // [sp+C0Ch] [bp+C0Ch]

  ret = axi_fpga_addr[13];
  if ( resetBit <= 0 )
  {
    ret = HIWORD(ret) << 16;
  }
  else
  {
    ret = ~(~HIWORD(ret) << 16);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "set_reset_allhashboard = 0x%08x\n", ret);
    applog(5, tmp42, 0);
  }

  axi_fpga_addr[13] = ret;
}
