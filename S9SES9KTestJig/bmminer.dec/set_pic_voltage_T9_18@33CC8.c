void __cdecl set_pic_voltage_T9_18(unsigned __int8 chain)
{
  int VolValueFromPICvoltage; // r4
  int v2; // r0
  char tmp42[2048]; // [sp+14h] [bp+Ch] BYREF
  unsigned __int8 vol_pic; // [sp+C17h] [bp+C0Fh]

  vol_pic = getHighestVoltagePIC(chain);
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    VolValueFromPICvoltage = getVolValueFromPICvoltage(chain_voltage_pic[chain]);
    v2 = getVolValueFromPICvoltage(vol_pic);
    snprintf(tmp42, 2048u, "set voltage=%d on chain[%d], the real voltage=%d\n", VolValueFromPICvoltage, chain, v2);
    applog(5, tmp42, 0);
  }

  set_voltage_T9_18_into_PIC(chain, vol_pic);
}
