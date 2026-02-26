unsigned int __fastcall software_set_address_onChain(unsigned __int8 a1)
{
  int v2; // r4
  unsigned int v3; // r5
  unsigned int result; // r0
  char v5[2048]; // [sp+0h] [bp-800h] BYREF

  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      snprintf(v5, 2048u, "--- %s\n", "software_set_address_onChain");
      applog(7, v5, 0);
    }
  }

  v2 = 0;
  *(_BYTE *)(dev + 21549) = 3;
  v3 = 0;
  chain_inactive(a1);
  cgsleep_ms(30);
  chain_inactive(a1);
  cgsleep_ms(30);
  chain_inactive(a1);
  cgsleep_ms(30);
  do
  {
    ++v3;
    set_address(a1, 0, v2);
    v2 = (unsigned __int8)(*(_BYTE *)(dev + 21549) + v2);
    cgsleep_ms(30);
    result = 256 / *(unsigned __int8 *)(dev + 21549);
  }
  while ( result > v3 );

  return result;
}
