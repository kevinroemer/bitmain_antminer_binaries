int __fastcall pkey_ec_copy(int a1, int a2)
{
  _BYTE *v4; // r0
  _BYTE *v5; // r4
  int v6; // r5
  int *v7; // r0
  int *v8; // r0
  void **v9; // r0
  int v10; // r2
  int v11; // r3
  const void *v12; // r0
  void *v13; // r0

  v4 = CRYPTO_malloc(32, (int)"ec_pmeth.c", 94);
  v5 = v4;
  if ( v4 )
  {
    v4[12] = -1;
    v4[13] = 1;
    *(_DWORD *)v4 = 0;
    *((_DWORD *)v4 + 1) = 0;
    *((_DWORD *)v4 + 2) = 0;
    *((_DWORD *)v4 + 4) = 0;
    *((_DWORD *)v4 + 7) = 0;
    *((_DWORD *)v4 + 5) = 0;
    *((_DWORD *)v4 + 6) = 0;
    *(_DWORD *)(a1 + 20) = v4;
    v6 = *(_DWORD *)(a2 + 20);
    if ( !*(_DWORD *)v6 || (v7 = EC_GROUP_dup(*(int **)v6), (*(_DWORD *)v5 = v7) != 0) )
    {
      v8 = *(int **)(v6 + 8);
      *((_DWORD *)v5 + 1) = *(_DWORD *)(v6 + 4);
      if ( !v8 || (v9 = EC_KEY_dup(v8), (*((_DWORD *)v5 + 2) = v9) != 0) )
      {
        v10 = *(_DWORD *)(v6 + 16);
        v11 = *(_DWORD *)(v6 + 28);
        v12 = *(const void **)(v6 + 20);
        v5[13] = *(_BYTE *)(v6 + 13);
        *((_DWORD *)v5 + 4) = v10;
        *((_DWORD *)v5 + 7) = v11;
        if ( !v12 )
        {
          *((_DWORD *)v5 + 5) = 0;
          goto LABEL_x994;
        }

        v13 = BUF_memdup(v12, *(_DWORD *)(v6 + 24));
        *((_DWORD *)v5 + 5) = v13;
        if ( v13 )
        {
LABEL_x994:
          *((_DWORD *)v5 + 6) = *(_DWORD *)(v6 + 24);
          return 1;
        }
      }
    }
  }

  return 0;
}
