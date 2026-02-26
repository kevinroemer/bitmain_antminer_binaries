int __fastcall restart_stratum(int a1)
{
  if ( *(_BYTE *)(a1 + 641) )
  {
    suspend_stratum(a1);
  }

  if ( initiate_stratum((_DWORD *)a1) && (!*(_BYTE *)(a1 + 580) || subscribe_extranonce(a1)) && auth_stratum(a1) )
  {
    stratum_resumed(a1);
    return 1;
  }
  else
  {
    pool_died(a1);
    return 0;
  }
}
