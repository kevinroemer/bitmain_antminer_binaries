void __cdecl set_dhash_acc_control(unsigned int value)
{
  char tmp42[2048]; // [sp+14h] [bp+Ch] BYREF
  int a; // [sp+814h] [bp+80Ch]

  a = 10;
  axi_fpga_addr[64] = value;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: set DHASH_ACC_CONTROL is 0x%x\n", "set_dhash_acc_control", value);
    applog(7, tmp42, 0);
  }

  while ( a > 0 && (value | 0x80) != (get_dhash_acc_control() | 0x80) )
  {
    axi_fpga_addr[64] = value;
    --a;
    cgsleep_ms(2);
  }

  if ( !a && opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s set DHASH_ACC_CONTROL failed!", "set_dhash_acc_control");
    applog(7, tmp42, 0);
  }
}
