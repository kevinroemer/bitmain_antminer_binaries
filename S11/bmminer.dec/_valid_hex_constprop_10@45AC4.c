int __fastcall valid_hex_constprop_10(const char *a1, int a2, int a3)
{
  signed int v4; // r0
  unsigned __int8 *v5; // r7
  unsigned __int8 *v6; // r0
  int v7; // t1
  int result; // r0
  char s[2052]; // [sp+10h] [bp-804h] BYREF

  if ( a1 )
  {
    v4 = strlen(a1);
    if ( v4 <= 0 )
    {
      return 1;
    }

    if ( hex2bin_tbl[*(unsigned __int8 *)a1] >= 0 )
    {
      v5 = (unsigned __int8 *)&a1[v4];
      v6 = (unsigned __int8 *)(a1 + 1);
      while ( v6 != v5 )
      {
        v7 = *v6++;
        if ( hex2bin_tbl[v7] < 0 )
        {
          goto LABEL_xB08;
        }
      }

      return 1;
    }

LABEL_xB08:
    if ( use_syslog || (result = (unsigned __int8)opt_log_output, opt_log_output) || opt_log_level > 2 )
    {
      snprintf(s, 2048u, "Invalid char 0x%x passed to valid_hex from", " in %s %s():%d");

LABEL_xB5C:
      applog(3, s, 0);
      return 0;
    }
  }

  else if ( use_syslog || (result = (unsigned __int8)opt_log_output, opt_log_output) || opt_log_level > 2 )
  {
    snprintf(s, 2048u, "Null string passed to valid_hex from", " in %s %s():%d", "util.c", a2, a3);
    goto LABEL_xB5C;
  }

  return result;
}
