int __fastcall make_cp_exchange_key(void **a1, int a2)
{
  int result; // r0
  _DWORD *v5; // r7
  int v6; // r0
  int v7; // r4
  _BYTE *v8; // r3
  char *v9; // r4
  char v10; // t1
  int v11; // r2
  int v12; // r3
  char v13; // [sp+0h] [bp-101h] BYREF
  _DWORD v14[32]; // [sp+1h] [bp-100h] BYREF
  _BYTE v15[128]; // [sp+81h] [bp-80h] BYREF

  result = (int)DH_new();
  v5 = (_DWORD *)result;
  if ( result )
  {
    memset(v14, 0, sizeof(v14));
    v5[3] = BN_dup(*(void ***)(*(_DWORD *)(a2 + 20) + 20));
    v5[2] = BN_dup(*(void ***)(*(_DWORD *)(a2 + 20) + 12));
    v5[6] = BN_dup(a1);
    v6 = EVP_PKEY_get0(a2);
    v7 = DH_compute_key((int)v15, *(_DWORD *)(v6 + 24), (int)v5);
    if ( v7 )
    {
      memset(v14, 0, sizeof(v14));
      if ( v7 > 0 )
      {
        v8 = &v15[v7];
        v9 = &v13;
        do
        {
          v10 = *--v8;
          *++v9 = v10;
        }
        while ( v8 != v15 );
      }

      DH_free(v5);
      init_gost_hash_ctx(v15, &GostR3411_94_CryptoProParamSet, v11, v12, v14[0], v14[1]);
      start_hash(v15);
      hash_block((int)v15, (int)v14, 128u);
      finish_hash(v15);
      done_gost_hash_ctx(v15);
      return 1;
    }
    else
    {
      DH_free(v5);
      return 0;
    }
  }

  return result;
}
