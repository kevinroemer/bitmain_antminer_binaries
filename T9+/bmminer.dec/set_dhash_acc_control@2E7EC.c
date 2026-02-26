void __fastcall set_dhash_acc_control(unsigned int value)
{
  _BOOL4 v2; // r2
  int v3; // r4
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  v2 = opt_debug;
  axi_fpga_addr[64] = value;
  if ( v2 && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: set DHASH_ACC_CONTROL is 0x%x\n", "set_dhash_acc_control", value);
    applog(7, tmp42, 0);
  }

  v3 = 10;
  while ( (value | 0x80) != (get_dhash_acc_control() | 0x80) )
  {
    axi_fpga_addr[64] = value;
    cgsleep_ms(2);
    if ( !--v3 )
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "%s set DHASH_ACC_CONTROL failed!", "set_dhash_acc_control");
        applog(7, tmp42, 0);
      }

      return;
    }
  }
}
