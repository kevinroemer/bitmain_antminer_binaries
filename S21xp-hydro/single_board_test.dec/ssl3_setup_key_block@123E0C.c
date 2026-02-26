int __fastcall ssl3_setup_key_block(int a1)
{
  int v1; // r3
  int result; // r0
  _DWORD *v4; // r3
  int v5; // r2
  int v6; // r0
  int v7; // r6
  int v8; // r6
  int v9; // r0
  int v10; // r3
  int v11; // r8
  int v12; // r0
  int v13; // r6
  int v14; // r4
  int v15; // r3
  unsigned int v16; // r11
  unsigned int v17; // r12
  unsigned __int8 v18; // r0
  bool v19; // cc
  unsigned int v20; // r3
  unsigned int v21; // r1
  int *v22; // r2
  int v23; // r0
  int v24; // r0
  int v25; // r0
  int v26; // r1
  int v27; // r2
  int v28; // r2
  void *dest; // [sp+8h] [bp-6Ch]
  int v30; // [sp+10h] [bp-64h] BYREF
  int v31; // [sp+14h] [bp-60h] BYREF
  int v32; // [sp+18h] [bp-5Ch] BYREF
  _BYTE v33[16]; // [sp+1Ch] [bp-58h] BYREF
  _BYTE v34[20]; // [sp+2Ch] [bp-48h] BYREF
  _BYTE s[24]; // [sp+40h] [bp-34h] BYREF
  _BYTE v36[28]; // [sp+58h] [bp-1Ch] BYREF

  v1 = *(_DWORD *)(a1 + 88);
  result = 1;
  if ( *(_DWORD *)(v1 + 884) )
  {
    return result;
  }

  if ( !ssl_cipher_get_evp(*(int **)(a1 + 192), &v30, &v31, nullptr, nullptr, &v32) )
  {
    ERR_put_error(20, 157, 138, "s3_enc.c", 417);
    return 0;
  }

  v4 = *(_DWORD **)(a1 + 88);
  v5 = v32;
  v6 = v31;
  v4[223] = v30;
  v4[227] = v5;
  v4[224] = v6;
  v7 = EVP_MD_size(v6);
  if ( v7 < 0 )
  {
    return 0;
  }

  v8 = EVP_CIPHER_key_length(v30) + v7;
  v9 = EVP_CIPHER_iv_length(v30);
  v10 = *(_DWORD *)(a1 + 88);
  v11 = 2 * (v8 + v9);
  v12 = *(_DWORD *)(v10 + 888);
  if ( v12 )
  {
    OPENSSL_cleanse(v12, *(_DWORD *)(v10 + 884));
    CRYPTO_free(*(void **)(*(_DWORD *)(a1 + 88) + 888));
    v10 = *(_DWORD *)(a1 + 88);
    *(_DWORD *)(v10 + 888) = 0;
  }

  v13 = 0;
  *(_DWORD *)(v10 + 884) = 0;
  v14 = CRYPTO_malloc(v11, "s3_enc.c", 438);
  if ( !v14 )
  {
    ERR_put_error(20, 157, 65, "s3_enc.c", 467);
    return 0;
  }

  v15 = *(_DWORD *)(a1 + 88);
  *(_DWORD *)(v15 + 884) = v11;
  *(_DWORD *)(v15 + 888) = v14;
  EVP_MD_CTX_init(s);
  EVP_MD_CTX_set_flags(s, 8);
  EVP_MD_CTX_init(v36);
  if ( v11 <= 0 )
  {
LABEL_x4040:
    OPENSSL_cleanse((int)v34, 20u);
    EVP_MD_CTX_cleanup(s);
    EVP_MD_CTX_cleanup(v36);
    result = 1;
    goto LABEL_x3FE8;
  }

  v16 = 1;
  do
  {
    v17 = v16 >> 2;
    v18 = v16 + 64;
    dest = (void *)(v14 + v13);
    v19 = v16 >> 2 != 0;
    if ( v16 >> 2 )
    {
      v19 = v16 > 3;
    }

    v20 = 4 * v17;
    if ( !v19 )
    {
      v20 = 0;
      do
      {
LABEL_x3F30:
        v33[v20++] = v18;
      }
      while ( v16 > v20 );

      goto LABEL_x3F3A;
    }

    v21 = 0;
    v22 = (int *)v33;
    do
    {
      ++v21;
      *v22++ = (unsigned __int8)(v16 + 64)
             | (unsigned __int16)((unsigned __int8)(v16 + 64) << 8)
             | ((unsigned __int8)(v16 + 64) << 16) & 0xFFFFFF
             | ((unsigned __int8)(v16 + 64) << 24);
    }
    while ( v17 > v21 );

    if ( v20 != v16 )
    {
      goto LABEL_x3F30;
    }

LABEL_x3F3A:
    v23 = EVP_sha1(v18);
    v13 += 16;
    EVP_DigestInit_ex(v36, v23, 0);
    EVP_DigestUpdate(v36, v33, v16);
    EVP_DigestUpdate(v36, *(_DWORD *)(a1 + 192) + 20, *(_DWORD *)(*(_DWORD *)(a1 + 192) + 16));
    EVP_DigestUpdate(v36, *(_DWORD *)(a1 + 88) + 160, 32);
    EVP_DigestUpdate(v36, *(_DWORD *)(a1 + 88) + 192, 32);
    v24 = EVP_DigestFinal_ex(v36, v34, 0);
    v25 = EVP_md5(v24);
    EVP_DigestInit_ex(s, v25, 0);
    EVP_DigestUpdate(s, *(_DWORD *)(a1 + 192) + 20, *(_DWORD *)(*(_DWORD *)(a1 + 192) + 16));
    EVP_DigestUpdate(s, v34, 20);
    if ( v11 >= v13 )
    {
      EVP_DigestFinal_ex(s, dest, 0);
    }
    else
    {
      EVP_DigestFinal_ex(s, v34, 0);
      memcpy(dest, v34, v11 + 16 - v13);
    }

    if ( v11 <= v13 )
    {
      goto LABEL_x4040;
    }

    ++v16;
  }
  while ( v13 != 256 );

  ERR_put_error(20, 238, 68, "s3_enc.c", 182);
  result = 0;

LABEL_x3FE8:
  if ( (*(_DWORD *)(a1 + 256) & 0x800) == 0 )
  {
    v26 = *(_DWORD *)(a1 + 88);
    v27 = *(_DWORD *)(*(_DWORD *)(a1 + 192) + 180);
    *(_DWORD *)(v26 + 224) = 1;
    if ( v27 )
    {
      v28 = *(_DWORD *)(v27 + 20);
      if ( v28 == 32 || v28 == 4 )
      {
        *(_DWORD *)(v26 + 224) = 0;
      }
    }
  }

  return result;
}
