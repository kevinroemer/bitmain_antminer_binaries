int __fastcall BN_set_bit(int a1, int a2)
{
  int v3; // r6
  int v4; // r5
  char v5; // r8
  int v6; // r3
  int v7; // r9
  int v8; // r2
  _DWORD *v9; // r1
  _BOOL4 v10; // r3
  _DWORD *v11; // r3
  char *v12; // r6
  bool v13; // cc
  _BYTE *v15; // r4

  if ( a2 >= 0 )
  {
    v3 = *(_DWORD *)(a1 + 4);
    v4 = a2 >> 5;
    v5 = a2 & 0x1F;
    if ( a2 >> 5 < v3 )
    {
      v9 = *(_DWORD **)a1;
      goto LABEL_x630;
    }

    v6 = *(_DWORD *)(a1 + 8);
    v7 = v4 + 1;
    if ( v4 < v6 || v6 >= v7 )
    {
      goto LABEL_x5D8;
    }

    v15 = bn_expand_internal(a1, v4 + 1);
    if ( v15 )
    {
      if ( *(_DWORD *)a1 )
      {
        CRYPTO_free(*(void **)a1);
      }

      v3 = *(_DWORD *)(a1 + 4);
      *(_DWORD *)a1 = v15;
      *(_DWORD *)(a1 + 8) = v7;
      if ( v4 < v3 )
      {
        v9 = v15;

LABEL_x628:
        *(_DWORD *)(a1 + 4) = v7;

LABEL_x630:
        v9[v4] |= 1 << v5;
        return 1;
      }

LABEL_x5D8:
      v8 = v3 + 1;
      v9 = *(_DWORD **)a1;
      v10 = v3 + 1 < v4 - 6;
      if ( v4 < v3 )
      {
        v10 = 0;
      }

      if ( v10 )
      {
        v11 = &v9[v3];
        do
        {
          v3 += 8;
          __pld(v11 + 34);
          v8 = v3 + 1;
          *v11 = 0;
          v11[1] = 0;
          v11[2] = 0;
          v11[3] = 0;
          v11[4] = 0;
          v11[5] = 0;
          v11[6] = 0;
          v11[7] = 0;
          v11 += 8;
        }
        while ( v4 - 6 > v3 + 1 );
      }

      v12 = (char *)&v9[v3 - 1];
      do
      {
        v13 = v4 < v8;
        *((_DWORD *)v12 + 1) = 0;
        v12 += 4;
        ++v8;
      }
      while ( !v13 );

      goto LABEL_x628;
    }
  }

  return 0;
}
