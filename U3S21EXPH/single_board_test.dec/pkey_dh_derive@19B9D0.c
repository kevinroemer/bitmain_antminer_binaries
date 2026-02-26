int __fastcall pkey_dh_derive(_DWORD *a1, int a2, int *a3)
{
  int v3; // r3
  int v6; // r6
  int v7; // r4
  int v8; // r5
  int v9; // r3
  int v10; // r4
  int v11; // r4
  int v13; // r2
  int v14; // r0
  int v15; // r8
  char *v16; // r0
  unsigned __int8 *v17; // r5
  int v18; // [sp+14h] [bp-8h]

  v3 = a1[2];
  v6 = a1[5];
  if ( v3 && (v7 = a1[3]) != 0 )
  {
    v8 = *(unsigned __int8 *)(v6 + 32);
    v9 = *(_DWORD *)(v3 + 20);
    v10 = *(_DWORD *)(*(_DWORD *)(v7 + 20) + 20);
    if ( v8 == 1 )
    {
      if ( a2 )
      {
        v14 = DH_compute_key(a2, v10, v9);
        v11 = v14;
        if ( v14 >= 0 )
        {
          *a3 = v14;
          return 1;
        }
      }
      else
      {
        v11 = *(unsigned __int8 *)(v6 + 32);
        *a3 = DH_size(v9);
      }
    }

    else if ( v8 == 2 )
    {
      v13 = *(_DWORD *)(v6 + 52);
      if ( !v13 || !*(_DWORD *)(v6 + 36) )
      {
        return 0;
      }

      if ( !a2 )
      {
        *a3 = v13;
        return 1;
      }

      if ( v13 != *a3 )
      {
        return 0;
      }

      v18 = v9;
      v15 = DH_size(v9);
      v16 = CRYPTO_malloc(v15, (int)"dh_pmeth.c", 464);
      v17 = (unsigned __int8 *)v16;
      if ( v16 )
      {
        if ( DH_compute_key_padded(v16, v10, v18) > 0
          && DH_KDF_X9_42(
               a2,
               *a3,
               v17,
               v15,
               *(_DWORD *)(v6 + 36),
               *(_DWORD *)(v6 + 44),
               *(_DWORD *)(v6 + 48),
               *(_DWORD *)(v6 + 40)) )
        {
          v11 = 1;
          *a3 = *(_DWORD *)(v6 + 52);
        }
        else
        {
          v11 = 0;
        }

        OPENSSL_cleanse(v17, v15);
        CRYPTO_free(v17);
      }
      else
      {
        return 0;
      }
    }
    else
    {
      return 1;
    }
  }
  else
  {
    ERR_put_error(5, 112, 108, (int)"dh_pmeth.c", 436);
    return 0;
  }

  return v11;
}
