bool __fastcall ossl_statem_skip_early_data(_DWORD *a1)
{
  int v1; // r3

  if ( a1[363] == 1 )
  {
    v1 = a1[7];
    if ( !v1 )
    {
      return v1;
    }

    if ( a1[16] == 46 )
    {
      return a1[275] != 2;
    }
  }

  return 0;
}
