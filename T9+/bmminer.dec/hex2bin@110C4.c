bool __fastcall hex2bin(unsigned __int8 *p, const char *hexstr, size_t len)
{
  int v3; // r3
  int v4; // r4
  const char *v5; // r1
  int v6; // r4
  int v7; // r3
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  if ( !*hexstr )
  {
    return len == 0;
  }

  if ( len )
  {
    if ( hexstr[1] )
    {
      v3 = hex2bin_tbl[*(unsigned __int8 *)hexstr];
      v4 = hex2bin_tbl[*((unsigned __int8 *)hexstr + 1)];
      if ( (v4 | v3) >= 0 )
      {
        v5 = hexstr + 4;
        do
        {
          --len;
          *p++ = v4 | (16 * v3);
          v7 = *((unsigned __int8 *)v5 - 2);
          if ( !*(v5 - 2) )
          {
            return len == 0;
          }

          if ( !len )
          {
            return 0;
          }

          v6 = *((unsigned __int8 *)v5 - 1);
          v5 += 2;
          if ( !v6 )
          {
            goto LABEL_x124;
          }

          v3 = hex2bin_tbl[v7];
          v4 = hex2bin_tbl[v6];
        }
        while ( (v4 | v3) >= 0 );
      }

      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        strcpy(tmp42, "hex2bin scan failed");
        applog(3, tmp42, 0);
        return 0;
      }
    }
    else
    {
LABEL_x124:
      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        strcpy(tmp42, "hex2bin str truncated");
        applog(3, tmp42, 0);
      }
    }
  }

  return 0;
}
