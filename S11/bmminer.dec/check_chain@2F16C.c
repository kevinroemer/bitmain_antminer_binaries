int check_chain()
{
  int result; // r0
  int v1; // r1
  int v2; // r2
  int v3; // r2
  int v4; // r1
  _BYTE *v5; // r5
  int v6; // r4
  int v7; // r3
  bool v8; // zf
  int v9; // r3
  const char *v10; // r3

  *(_BYTE *)(dev + 21501) = 0;
  result = get_hash_on_plug();
  if ( result < 0 )
  {
    if ( opt_debug )
    {
      v10 = (const char *)(unsigned __int8)use_syslog;
      if ( use_syslog )
      {
        return check_chain_part_9(result, v1, v2, v10);
      }

      v10 = (const char *)(unsigned __int8)opt_log_output;
      if ( opt_log_output )
      {
        return check_chain_part_9(result, v1, v2, v10);
      }

      v10 = (const char *)opt_log_level;
      if ( opt_log_level > 6 )
      {
        return check_chain_part_9(result, v1, v2, v10);
      }
    }
  }
  else
  {
    v3 = 0;
    v4 = dev + 8;
    v5 = (_BYTE *)(dev + 21501);
    v6 = dev + 8;
    do
    {
      v7 = result >> v3++;
      v4 += 4;
      v9 = v7 & 1;
      v8 = v9 == 0;
      v6 += 4;
      if ( v9 )
      {
        *(_DWORD *)(v4 - 4) = 1;
        LOBYTE(v9) = *v5;
      }
      else
      {
        *(_DWORD *)(v6 - 4) = 0;
      }

      if ( !v8 )
      {
        *v5 = v9 + 1;
      }
    }
    while ( v3 != 16 );
  }

  return result;
}
