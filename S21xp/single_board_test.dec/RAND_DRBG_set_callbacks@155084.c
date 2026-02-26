int __fastcall RAND_DRBG_set_callbacks(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  if ( a1[23] )
  {
    return 0;
  }

  a1[63] = a4;
  a1[61] = a2;
  a1[62] = a3;
  a1[64] = a5;
  return 1;
}
