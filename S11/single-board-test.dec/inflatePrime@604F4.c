int __fastcall inflatePrime(int a1, int a2, int a3)
{
  int v3; // r3
  int v4; // r4
  int v5; // r5

  if ( a1 )
  {
    v3 = *(_DWORD *)(a1 + 28);
    if ( v3 )
    {
      if ( a2 < 0 )
      {
        *(_DWORD *)(v3 + 56) = 0;
        *(_DWORD *)(v3 + 60) = 0;
        return 0;
      }

      if ( a2 <= 16 )
      {
        v4 = *(_DWORD *)(v3 + 60);
        if ( (unsigned int)(a2 + v4) <= 32 )
        {
          v5 = *(_DWORD *)(v3 + 56);
          *(_DWORD *)(v3 + 60) = a2 + v4;
          *(_DWORD *)(v3 + 56) = v5 + ((a3 & ((1 << a2) - 1)) << v4);
          return 0;
        }
      }
    }
  }

  return -2;
}
