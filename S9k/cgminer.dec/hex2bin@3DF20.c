bool __cdecl hex2bin(unsigned __int8 *p, const char *hexstr, size_t len)
{
  unsigned __int8 *v4; // r3
  unsigned __int8 *v5; // r3
  char tmp42[2048]; // [sp+14h] [bp+14h] BYREF
  int nibble2; // [sp+814h] [bp+814h]
  int nibble1; // [sp+818h] [bp+818h]
  unsigned __int8 idx; // [sp+81Eh] [bp+81Eh]
  bool ret; // [sp+81Fh] [bp+81Fh]

  ret = 0;
  while ( 1 )
  {
    if ( !*hexstr || !len )
    {
      if ( !len && !*hexstr )
      {
        return 1;
      }

      return ret;
    }

    if ( !hexstr[1] )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        strcpy(tmp42, "hex2bin str truncated");
        applog(3, tmp42, 0);
      }

      return ret;
    }

    idx = *hexstr;
    nibble1 = hex2bin_tbl[idx];
    v4 = (unsigned __int8 *)(hexstr + 1);
    hexstr += 2;
    idx = *v4;
    nibble2 = hex2bin_tbl[idx];
    if ( nibble1 < 0 || nibble2 < 0 )
    {
      break;
    }

    v5 = p++;
    *v5 = nibble2 | (16 * nibble1);
    --len;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    strcpy(tmp42, "hex2bin scan failed");
    applog(3, tmp42, 0);
  }

  return ret;
}
