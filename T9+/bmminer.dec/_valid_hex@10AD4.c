// Alternative name is '_valid_hex.constprop.3'
bool __fastcall valid_hex(char *s, const char *file, const char *func, const int line)
{
  char *v4; // r5
  signed int v5; // r0
  int v6; // r3
  int v7; // t1
  _BOOL4 result; // r0
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  v4 = s;
  if ( s )
  {
    v5 = strlen(s);
    if ( v5 <= 0 )
    {
      return 1;
    }

    if ( hex2bin_tbl[(unsigned __int8)*v4] >= 0 )
    {
      v6 = 0;
      while ( v5 != ++v6 )
      {
        v7 = (unsigned __int8)*++v4;
        if ( hex2bin_tbl[v7] < 0 )
        {
          goto LABEL_xB1E;
        }
      }

      return 1;
    }

LABEL_xB1E:
    if ( use_syslog || (result = opt_log_output) || opt_log_level > 2 )
    {
      snprintf(tmp42, 2048u, "Invalid char 0x%x passed to valid_hex from", " in %s %s():%d");

LABEL_xB4C:
      applog(3, tmp42, 0);
      return 0;
    }
  }

  else if ( use_syslog || (result = opt_log_output) || opt_log_level > 2 )
  {
    snprintf(tmp42, 2048u, "Null string passed to valid_hex from", " in %s %s():%d", "util.c", file, func);
    goto LABEL_xB4C;
  }

  return result;
}
