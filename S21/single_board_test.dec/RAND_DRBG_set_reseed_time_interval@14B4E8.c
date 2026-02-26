int __fastcall RAND_DRBG_set_reseed_time_interval(int a1, int a2)
{
  if ( a2 > 1048576 )
  {
    return 0;
  }

  *(_DWORD *)(a1 + 76) = a2;
  return 1;
}
