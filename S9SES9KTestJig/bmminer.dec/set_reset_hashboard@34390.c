void __cdecl set_reset_hashboard(int chainIndex, int resetBit)
{
  char tmp42[2048]; // [sp+8h] [bp+8h] BYREF
  unsigned int resetFlag; // [sp+C08h] [bp+C08h]
  unsigned int ret; // [sp+C0Ch] [bp+C0Ch]

  ret = axi_fpga_addr[13];
  resetFlag = 1 << chainIndex;
  if ( resetBit <= 0 )
  {
    ret &= ~resetFlag;
  }
  else
  {
    ret |= resetFlag;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "set_reset_hashboard = 0x%08x\n", ret);
    applog(5, tmp42, 0);
  }

  axi_fpga_addr[13] = ret;
}
