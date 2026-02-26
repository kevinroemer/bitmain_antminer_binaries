int __fastcall tls1_setup_key_block(int a1)
{
  int v1; // r2
  int v3; // r5
  int v4; // r4
  _DWORD *v6; // r3
  int v7; // r2
  int v8; // r6
  int v9; // r0
  int v10; // r0
  int v11; // r6
  size_t v12; // r6
  _BYTE *v13; // r8
  int v14; // r3
  void *v15; // r7
  char *algorithm2; // r0
  int v17; // r1
  int v18; // r2
  int v19; // r2
  int v20; // [sp+2Ch] [bp-14h] BYREF
  int v21; // [sp+30h] [bp-10h] BYREF
  _BYTE v22[4]; // [sp+34h] [bp-Ch] BYREF
  int v23; // [sp+38h] [bp-8h] BYREF
  int v24; // [sp+3Ch] [bp-4h] BYREF

  v1 = *(_DWORD *)(a1 + 88);
  v23 = 0;
  v3 = *(_DWORD *)(v1 + 884);
  v24 = 0;
  if ( !v3 )
  {
    if ( !ssl_cipher_get_evp(*(_DWORD *)(a1 + 192), &v20, &v21, &v23, &v24, v22) )
    {
      v4 = 0;
      ERR_put_error(20, 211, 138, "t1_enc.c", 642);
      return v4;
    }

    v6 = *(_DWORD **)(a1 + 88);
    v7 = v20;
    v8 = v21;
    v9 = v23;
    v6[226] = v24;
    v6[224] = v8;
    v6[225] = v9;
    v6[223] = v7;
    v10 = EVP_CIPHER_key_length(v7);
    v11 = v10 + v24;
    v12 = 2 * (v11 + EVP_CIPHER_iv_length(v20));
    ssl3_cleanup_key_block(a1);
    v13 = (_BYTE *)CRYPTO_malloc(v12, "t1_enc.c", 656);
    if ( v13 )
    {
      v14 = *(_DWORD *)(a1 + 88);
      *(_DWORD *)(v14 + 884) = v12;
      *(_DWORD *)(v14 + 888) = v13;
      v15 = (void *)CRYPTO_malloc(v12, "t1_enc.c", 664);
      if ( v15 )
      {
        algorithm2 = ssl_get_algorithm2(a1);
        if ( !tls1_PRF_constprop_0(
                (int)algorithm2,
                (int)"key expansion",
                13,
                *(_DWORD *)(a1 + 88) + 160,
                32,
                *(_DWORD *)(a1 + 88) + 192,
                32,
                0,
                0,
                *(_DWORD *)(a1 + 192) + 20,
                *(_DWORD *)(*(_DWORD *)(a1 + 192) + 16),
                v13,
                (unsigned int)v15,
                v12) )
        {
          v4 = 0;
          goto LABEL_x4818;
        }

        if ( (*(_DWORD *)(a1 + 256) & 0x800) == 0 && **(int **)(a1 + 8) <= 769 )
        {
          v17 = *(_DWORD *)(a1 + 88);
          v18 = *(_DWORD *)(*(_DWORD *)(a1 + 192) + 180);
          *(_DWORD *)(v17 + 224) = 1;
          if ( v18 )
          {
            v19 = *(_DWORD *)(v18 + 20);
            if ( v19 == 32 )
            {
              *(_DWORD *)(v17 + 224) = 0;
              v4 = 1;

LABEL_x4818:
              OPENSSL_cleanse((int)v15, v12);
              CRYPTO_free(v15);
              return v4;
            }

            if ( v19 == 4 )
            {
              v4 = 1;
              *(_DWORD *)(v17 + 224) = 0;
              goto LABEL_x4818;
            }
          }
        }

        v4 = 1;
        goto LABEL_x4818;
      }

      ERR_put_error(20, 211, 65, "t1_enc.c", 665);
      CRYPTO_free(v13);
    }
    else
    {
      ERR_put_error(20, 211, 65, "t1_enc.c", 657);
    }

    return 0;
  }

  return 1;
}
