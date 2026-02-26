unsigned int software_set_address()
{
  unsigned int result; // r0
  int v1; // r3
  int v2; // r4
  int v3; // r6
  unsigned int v4; // r10
  char v5[2048]; // [sp+0h] [bp-800h] BYREF

  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      snprintf(v5, 2048u, "--- %s\n", "software_set_address");
      result = applog(7, v5, 0);
    }
  }

  v1 = dev;
  v2 = 0;
  *(_BYTE *)(dev + 21549) = 3;
  while ( *(_DWORD *)(v1 + 4 * (v2 + 2)) != 1 || !*(_BYTE *)(v1 + v2 + 21484) )
  {
    if ( ++v2 == 16 )
    {
      return result;
    }

LABEL_x3D0:
    v1 = dev;
  }

  v3 = 0;
  v4 = 0;
  chain_inactive((unsigned __int8)v2);
  cgsleep_ms(30);
  chain_inactive((unsigned __int8)v2);
  cgsleep_ms(30);
  chain_inactive((unsigned __int8)v2);
  cgsleep_ms(30);
  do
  {
    ++v4;
    set_address((unsigned __int8)v2, 0, v3);
    v3 = (unsigned __int8)(*(_BYTE *)(dev + 21549) + v3);
    cgsleep_ms(30);
    result = 256 / *(unsigned __int8 *)(dev + 21549);
  }
  while ( result > v4 );

  if ( ++v2 != 16 )
  {
    goto LABEL_x3D0;
  }

  return result;
}
