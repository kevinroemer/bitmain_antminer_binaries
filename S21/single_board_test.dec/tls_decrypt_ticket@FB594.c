int __fastcall tls_decrypt_ticket(_DWORD *a1, char *a2, unsigned int a3, const void *a4, size_t n, int *a6)
{
  unsigned int v8; // r5
  int *v10; // r3
  int v11; // r7
  unsigned int v12; // r10
  int v13; // r9
  int v14; // r8
  int v15; // r6
  int v16; // r3
  int (__fastcall *v17)(_DWORD *, int, char *, int, int, int); // r7
  int *v18; // r3
  int v19; // r3
  _BOOL4 v20; // r2
  int v22; // r2
  int v23; // r3
  _DWORD *v24; // r10
  int v25; // r0
  int v26; // r0
  int v27; // r8
  int v28; // r3
  int v29; // r0
  int v30; // r0
  int v31; // r8
  int v32; // r0
  int v33; // r0
  int v34; // r0
  int *v35; // r3
  int v36; // r3
  _BOOL4 v37; // r2
  int v38; // r0
  int v39; // r10
  int v40; // r0
  bool v41; // zf
  int v42; // r0
  int v43; // [sp+4h] [bp-60h]
  unsigned int v44; // [sp+8h] [bp-5Ch]
  int v45; // [sp+8h] [bp-5Ch]
  char *v46; // [sp+14h] [bp-50h] BYREF
  int v47; // [sp+18h] [bp-4Ch] BYREF
  int v48; // [sp+1Ch] [bp-48h] BYREF
  _BYTE v49[64]; // [sp+20h] [bp-44h] BYREF

  v8 = a3;
  if ( !a3 )
  {
    v12 = 0;
    v11 = 0;
    v13 = 0;
    v15 = 3;
    v14 = 0;
    v44 = -2;
    goto LABEL_xB5DA;
  }

  v10 = (int *)a1[1];
  if ( (*(_DWORD *)(v10[25] + 48) & 8) != 0 )
  {
    goto LABEL_80;
  }

  v22 = *v10;
  v23 = *v10 < 772;
  if ( v22 == 65536 )
  {
    v23 |= 1u;
  }

  if ( v23 )
  {
LABEL_80:
    if ( a1[355] )
    {
      goto LABEL_xB5B6;
    }
  }

  if ( v8 <= 31 )
  {
LABEL_xB5B6:
    v11 = 0;
    v12 = 1;
    v13 = 0;
    v14 = 0;
    v44 = -1;
    v15 = 4;
    goto LABEL_xB5DA;
  }

  v24 = (_DWORD *)a1[376];
  v13 = HMAC_CTX_new();
  if ( !v13 )
  {
    v11 = 0;
    v15 = 0;
    goto LABEL_xB6AE;
  }

  v25 = EVP_CIPHER_CTX_new();
  v11 = v25;
  if ( !v25 )
  {
    v15 = 0;
    goto LABEL_xB6AE;
  }

  v14 = v24[83];
  if ( v14 )
  {
    v26 = ((int (__fastcall *)(_DWORD *, char *, char *, int, int, _DWORD))v14)(a1, a2, a2 + 16, v25, v13, 0);
    if ( v26 < 0 )
    {
LABEL_xB6AC:
      v15 = 1;

LABEL_xB6AE:
      v14 = 0;
      EVP_CIPHER_CTX_free(v11);
      HMAC_CTX_free(v13);
      goto LABEL_xB5F2;
    }

    if ( !v26 )
    {
      v14 = 0;
      v12 = 1;
      v44 = -1;
      v15 = 4;
      goto LABEL_xB5DA;
    }

    v45 = v26 == 2;
  }
  else
  {
    v45 = memcmp(a2, v24 + 78, 16u);
    if ( v45 )
    {
      v12 = 1;
      v44 = -1;
      v15 = 4;
      goto LABEL_xB5DA;
    }

    v31 = v24[82];
    v32 = EVP_sha256(0);
    v33 = HMAC_Init_ex(v13, v31, 32, v32, 0);
    if ( v33 <= 0 )
    {
      goto LABEL_xB6AC;
    }

    v34 = EVP_aes_256_cbc(v33);
    if ( EVP_DecryptInit_ex(v11, v34, 0, v24[82] + 32, a2 + 16) <= 0 )
    {
      goto LABEL_xB6AC;
    }

    v35 = (int *)a1[1];
    if ( (*(_DWORD *)(v35[25] + 48) & 8) == 0 )
    {
      v36 = *v35;
      v37 = v36 >= 772;
      if ( v36 == 65536 )
      {
        v37 = 0;
      }

      v45 = v37;
    }
  }

  v27 = HMAC_size(v13);
  if ( !v27 )
  {
    goto LABEL_xB6AC;
  }

  if ( v8 <= EVP_CIPHER_CTX_iv_length(v11) + v27 + 16 )
  {
    goto LABEL_xB7D6;
  }

  v8 -= v27;
  if ( HMAC_Update(v13, a2, v8) <= 0 || HMAC_Final(v13, v49, 0) <= 0 )
  {
    goto LABEL_xB6AC;
  }

  v14 = CRYPTO_memcmp(v49, &a2[v8], v27);
  if ( v14 )
  {
LABEL_xB7D6:
    v12 = 1;
    v44 = -1;
    v15 = 4;
    v14 = 0;
  }
  else
  {
    v46 = &a2[EVP_CIPHER_CTX_iv_length(v11) + 16];
    v8 -= EVP_CIPHER_CTX_iv_length(v11) + 16;
    v38 = CRYPTO_malloc(v8, "ssl/t1_lib.c", 1473);
    v39 = v38;
    if ( !v38 || EVP_DecryptUpdate(v11, v38, &v47, v46, v8) <= 0 )
    {
      v15 = 1;
      CRYPTO_free(v39, "ssl/t1_lib.c", 1476);
      goto LABEL_xB6AE;
    }

    if ( EVP_DecryptFinal(v11, v47 + v39, &v48) <= 0 )
    {
      v42 = v39;
      v12 = 1;
      CRYPTO_free(v42, "ssl/t1_lib.c", 1481);
      v15 = 4;
      v44 = -1;
    }
    else
    {
      v46 = (char *)v39;
      v47 += v48;
      v14 = d2i_SSL_SESSION(0, &v46, v47);
      v47 -= (int)&v46[-v39];
      v40 = CRYPTO_free(v39, "ssl/t1_lib.c", 1490);
      if ( v14 )
      {
        if ( v47 )
        {
          v12 = 1;
          SSL_SESSION_free(v14);
          v15 = 4;
          v44 = -1;
          v14 = 0;
        }
        else
        {
          if ( n )
          {
            memcpy((void *)(v14 + 332), a4, n);
            *(_DWORD *)(v14 + 328) = n;
          }

          v41 = v45 == 0;
          if ( v45 )
          {
            v12 = 3;
          }
          else
          {
            v12 = 2;
          }

          v44 = v45 != 0;
          if ( v41 )
          {
            v15 = 5;
          }
          else
          {
            v15 = 6;
          }
        }
      }
      else
      {
        ERR_clear_error(v40);
        v12 = 1;
        v44 = -1;
        v15 = 4;
      }
    }
  }

LABEL_xB5DA:
  EVP_CIPHER_CTX_free(v11);
  HMAC_CTX_free(v13);
  v16 = a1[376];
  v17 = *(int (__fastcall **)(_DWORD *, int, char *, int, int, int))(v16 + 568);
  if ( v17 )
  {
    v43 = *(_DWORD *)(v16 + 572);
    v28 = v8;
    if ( v8 >= 16 )
    {
      v28 = 16;
    }

    v29 = v17(a1, v14, a2, v28, v15, v43);
    switch ( v29 )
    {
      case 1:
        v15 = 2;
        SSL_SESSION_free(v14);
        v14 = 0;
        goto LABEL_xB6EE;

      case 2:
        v30 = v14;
        if ( v12 >= 2 )
        {
          v15 = 4;
        }

        v14 = 0;
        SSL_SESSION_free(v30);
        goto LABEL_xB5F2;

      case 3:
      case 4:
        if ( v44 > 1 )
        {
          goto LABEL_xB6EC;
        }

        if ( v29 != 3 )
        {
          v15 = 6;
          if ( a1[355] )
          {
            goto LABEL_xB5F8;
          }

          goto LABEL_xB624;
        }

        v15 = 5;

LABEL_xB6EE:
        if ( a1[355] )
        {
          goto LABEL_xB5F8;
        }

        break;

      default:
LABEL_xB6EC:
        v15 = 1;
        goto LABEL_xB6EE;
    }

    goto LABEL_xB62A;
  }

LABEL_xB5F2:
  if ( a1[355] )
  {
LABEL_xB5F8:
    v18 = (int *)a1[1];
    if ( (*(_DWORD *)(v18[25] + 48) & 8) != 0 )
    {
      goto LABEL_xB62A;
    }

    v19 = *v18;
    v20 = v19 >= 772;
    if ( v19 == 65536 )
    {
      v20 = 0;
    }

    if ( !v20 )
    {
      goto LABEL_xB62A;
    }
  }

  if ( v15 >= 3 && (v15 <= 4 || v15 == 6) )
  {
LABEL_xB624:
    a1[343] = 1;
  }

LABEL_xB62A:
  *a6 = v14;
  return v15;
}
