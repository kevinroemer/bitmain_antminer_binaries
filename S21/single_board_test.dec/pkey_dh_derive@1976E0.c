int __fastcall pkey_dh_derive(_DWORD *a1, char *a2, int *a3)
{
  int v3; // r3
  int v4; // r6
  int v6; // r2
  int v7; // r4
  int v9; // r3
  int v10; // r10
  int v12; // r0
  void *v13; // r8
  char *v14; // r0
  char *v15; // r9
  int v16; // [sp+14h] [bp-4h]

  v3 = a1[2];
  v4 = a1[5];
  if ( v3 && (v6 = a1[3]) != 0 )
  {
    v7 = *(unsigned __int8 *)(v4 + 40);
    v9 = *(_DWORD *)(v3 + 24);
    v10 = *(_DWORD *)(*(_DWORD *)(v6 + 24) + 20);
    if ( v7 != 1 )
    {
      if ( v7 != 2 )
      {
        return 0;
      }

      v7 = *(_DWORD *)(v4 + 60);
      if ( !v7 )
      {
        return v7;
      }

      v12 = *(_DWORD *)(v4 + 44);
      if ( v12 )
      {
        if ( !a2 )
        {
          *a3 = v7;
          return 1;
        }

        if ( v7 == *a3 )
        {
          v16 = v9;
          v13 = (void *)DH_size(v9);
          v14 = (char *)CRYPTO_malloc(v13);
          v15 = v14;
          if ( v14
            && DH_compute_key_padded(v14, v10, v16) > 0
            && DH_KDF_X9_42(
                 a2,
                 *a3,
                 v15,
                 v13,
                 *(_DWORD *)(v4 + 44),
                 *(_DWORD *)(v4 + 52),
                 *(_DWORD *)(v4 + 56),
                 *(_DWORD *)(v4 + 48)) )
          {
            v7 = 1;
            *a3 = *(_DWORD *)(v4 + 60);
          }
          else
          {
            v7 = 0;
          }

          CRYPTO_clear_free(v15, (size_t)v13, (size_t)"crypto/dh/dh_pmeth.c");
          return v7;
        }

        return 0;
      }

      return v12;
    }

    if ( !a2 )
    {
      *a3 = DH_size(v9);
      return v7;
    }

    if ( *(_DWORD *)(v4 + 16) )
    {
      v12 = DH_compute_key_padded(a2, v10, v9);
    }
    else
    {
      v12 = DH_compute_key(a2, v10, v9);
    }

    if ( v12 < 0 )
    {
      return v12;
    }

    *a3 = v12;
    return 1;
  }
  else
  {
    ERR_put_error(5, 112, 108, (int)"crypto/dh/dh_pmeth.c", 428);
    return 0;
  }
}
