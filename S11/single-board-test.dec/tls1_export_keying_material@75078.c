int __fastcall tls1_export_keying_material(
        int a1,
        _BYTE *a2,
        size_t a3,
        const void *a4,
        size_t a5,
        void *src,
        size_t n,
        int a8)
{
  void *v11; // r6
  size_t v12; // r9
  _BYTE *v13; // r0
  _BYTE *v14; // r4
  _DWORD *v15; // r3
  char *v16; // r2
  _DWORD *v17; // r1
  int v18; // t1
  int v19; // r12
  int v20; // lr
  int v21; // r0
  int v22; // r12
  int v23; // lr
  int v24; // r0
  _DWORD *v25; // r3
  int v26; // t1
  int v27; // r12
  int v28; // lr
  int v29; // r0
  int v30; // r12
  int v31; // lr
  int v32; // r0
  bool v33; // zf
  int v34; // r5
  char *algorithm2; // r0

  v11 = (void *)CRYPTO_malloc(a3, "t1_enc.c", 1202);
  if ( v11 )
  {
    if ( a8 )
    {
      v12 = a5 + 66 + n;
    }
    else
    {
      v12 = a5 + 64;
    }

    v13 = (_BYTE *)CRYPTO_malloc(v12, "t1_enc.c", 1216);
    v14 = v13;
    if ( v13 )
    {
      memcpy(v13, a4, a5);
      v15 = *(_DWORD **)(a1 + 88);
      v16 = &v14[a5];
      v17 = &v14[a5 + 32];
      v18 = v15[48];
      v15 += 48;
      v19 = v15[1];
      v20 = v15[2];
      v21 = v15[3];
      *(_DWORD *)&v14[a5] = v18;
      *((_DWORD *)v16 + 1) = v19;
      *((_DWORD *)v16 + 2) = v20;
      *((_DWORD *)v16 + 3) = v21;
      v22 = v15[5];
      v23 = v15[6];
      v24 = v15[7];
      *((_DWORD *)v16 + 4) = v15[4];
      *((_DWORD *)v16 + 5) = v22;
      *((_DWORD *)v16 + 6) = v23;
      *((_DWORD *)v16 + 7) = v24;
      v25 = *(_DWORD **)(a1 + 88);
      v26 = v25[40];
      v25 += 40;
      v27 = v25[1];
      v28 = v25[2];
      v29 = v25[3];
      *v17 = v26;
      v17[1] = v27;
      v17[2] = v28;
      v17[3] = v29;
      v30 = v25[5];
      v31 = v25[6];
      v32 = v25[7];
      v17[4] = v25[4];
      v17[5] = v30;
      v17[6] = v31;
      v17[7] = v32;
      if ( a8 )
      {
        v14[a5 + 64] = BYTE1(n);
        v16[65] = n;
        v33 = src == nullptr;
        if ( !src )
        {
          v33 = n == 0;
        }

        if ( !v33 )
        {
          memcpy(&v14[a5 + 66], src, n);
        }
      }

      if ( !memcmp(v14, "client finished", 15u)
        || !memcmp(v14, "server finished", 15u)
        || !memcmp(v14, "master secret", 13u)
        || !memcmp(v14, "key expansion", 13u) )
      {
        v34 = 0;
        ERR_put_error(20, 314, 367, "t1_enc.c", 1272);
      }
      else
      {
        algorithm2 = ssl_get_algorithm2(a1);
        v34 = tls1_PRF_constprop_0(
                (int)algorithm2,
                (int)v14,
                v12,
                0,
                0,
                0,
                0,
                0,
                0,
                *(_DWORD *)(a1 + 192) + 20,
                *(_DWORD *)(*(_DWORD *)(a1 + 192) + 16),
                a2,
                (unsigned int)v11,
                a3);
        OPENSSL_cleanse((int)v14, v12);
        OPENSSL_cleanse((int)v11, a3);
      }

      CRYPTO_free(v11);
      CRYPTO_free(v14);
    }
    else
    {
      ERR_put_error(20, 314, 65, "t1_enc.c", 1276);
      v34 = 0;
      CRYPTO_free(v11);
    }
  }
  else
  {
    v34 = 0;
    ERR_put_error(20, 314, 65, "t1_enc.c", 1276);
  }

  return v34;
}
