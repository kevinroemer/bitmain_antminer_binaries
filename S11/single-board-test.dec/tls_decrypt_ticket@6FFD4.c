int __fastcall tls_decrypt_ticket(int a1, char *a2, int a3, const void *a4, size_t n, int *a6)
{
  int v10; // r7
  int result; // r0
  int (__fastcall *v12)(int, char *, char *, _BYTE *, _DWORD *, _DWORD); // r12
  int v13; // r0
  _BOOL4 v14; // r9
  int v15; // r0
  int v16; // r5
  int v17; // r0
  int v18; // r0
  int v19; // r0
  size_t v20; // r5
  int v21; // r0
  char *v22; // r6
  int v23; // r4
  int v24; // r0
  void *src; // [sp+8h] [bp-1ACh] BYREF
  int v26; // [sp+Ch] [bp-1A8h] BYREF
  int v27; // [sp+10h] [bp-1A4h] BYREF
  _BYTE v28[64]; // [sp+14h] [bp-1A0h] BYREF
  _BYTE s[140]; // [sp+54h] [bp-160h] BYREF
  _DWORD v30[53]; // [sp+E0h] [bp-D4h] BYREF

  v10 = *(_DWORD *)(a1 + 368);
  if ( a3 <= 47 )
  {
    return 2;
  }

  HMAC_CTX_init(v30);
  EVP_CIPHER_CTX_init(s);
  v12 = *(int (__fastcall **)(int, char *, char *, _BYTE *, _DWORD *, _DWORD))(v10 + 312);
  if ( !v12 )
  {
    if ( !memcmp(a2, (const void *)(v10 + 264), 16u) )
    {
      v17 = EVP_sha256(0);
      v14 = 0;
      v18 = HMAC_Init_ex(v30, v10 + 280, 16, v17, 0);
      v19 = EVP_aes_128_cbc(v18);
      EVP_DecryptInit_ex(s, v19, 0, v10 + 296, a2 + 16);
      goto LABEL_x7002E;
    }

    return 2;
  }

  v13 = v12(a1, a2, a2 + 16, s, v30, 0);
  if ( v13 < 0 )
  {
    return -1;
  }

  if ( !v13 )
  {
    return 2;
  }

  v14 = v13 == 2;

LABEL_x7002E:
  v15 = EVP_MD_size(v30[0]);
  v27 = v15;
  if ( v15 < 0 )
  {
    goto LABEL_x70166;
  }

  v16 = a3 - v15;
  HMAC_Update(v30, a2, v16);
  HMAC_Final(v30, v28, 0);
  HMAC_CTX_cleanup(v30);
  if ( CRYPTO_memcmp(v28, &a2[v16], v27) )
  {
    EVP_CIPHER_CTX_cleanup(s);
    return 2;
  }

  src = &a2[EVP_CIPHER_CTX_iv_length(s) + 16];
  v20 = -16 - EVP_CIPHER_CTX_iv_length(s) + v16;
  v21 = CRYPTO_malloc(v20, "t1_lib.c", 3415);
  v22 = (char *)v21;
  if ( !v21 )
  {
LABEL_x70166:
    EVP_CIPHER_CTX_cleanup(s);
    return -1;
  }

  EVP_DecryptUpdate((int)s, v21, (int)&v26, src, v20);
  if ( EVP_DecryptFinal(s, &v22[v26], &v27) <= 0 )
  {
    EVP_CIPHER_CTX_cleanup(s);
    CRYPTO_free(v22);
    return 2;
  }

  v26 += v27;
  EVP_CIPHER_CTX_cleanup(s);
  src = v22;
  v23 = d2i_SSL_SESSION(0, &src, v26);
  v24 = CRYPTO_free(v22);
  if ( v23 )
  {
    if ( n )
    {
      memcpy((void *)(v23 + 72), a4, n);
    }

    if ( v14 )
    {
      result = 4;
    }
    else
    {
      result = 3;
    }

    *(_DWORD *)(v23 + 68) = n;
    *a6 = v23;
  }
  else
  {
    ERR_clear_error(v24);
    return 2;
  }

  return result;
}
