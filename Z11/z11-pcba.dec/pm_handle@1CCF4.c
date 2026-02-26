int __fastcall pm_handle(unsigned __int8 *a1, int a2, unsigned __int8 a3)
{
  int result; // r0
  char v5; // [sp+18h] [bp+8h]
  char s[1027]; // [sp+20h] [bp+10h] BYREF
  unsigned __int8 v8; // [sp+423h] [bp+413h]
  unsigned __int8 *v9; // [sp+424h] [bp+414h]

  v5 = a2;
  v9 = a1;
  dump_str(app_conf, 0, a1, a2);
  result = CRC5_v1(a1 + 2, (unsigned __int8)(8 * (v5 - 3) + 3));
  v8 = result;
  if ( (unsigned __int8)result == (v9[8] & 0x1F) )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "pmonitor[%02x] %02x %02x %02x %02x\n", v9[7], v9[3], v9[4], v9[5], v9[6]);
      return applog(2, s, 0);
    }
  }

  else if ( use_syslog || opt_log_output || opt_log_level >= 0 )
  {
    snprintf(s, 1024u, "%s chain%d CRC error crc = %02x\n", "pm_handle", a3, v8);
    return applog(0, s, 0);
  }

  return result;
}
