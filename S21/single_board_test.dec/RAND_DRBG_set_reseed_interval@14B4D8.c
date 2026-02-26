int __fastcall RAND_DRBG_set_reseed_interval(int a1, unsigned int a2)
{
  if ( a2 > 16777216 )
  {
    return 0;
  }

  *(_DWORD *)(a1 + 68) = a2;
  return 1;
}
