bool __fastcall HMAC_Init_ex(int *a1, const void *a2, size_t a3, int a4, int a5)
{
  int v5; // r7
  size_t v8; // r4
  _DWORD *v9; // r6
  int v10; // r0
  _DWORD *v12; // r4
  char *v13; // r2
  int v14; // t1
  int v15; // r0
  char *v16; // r2
  int v17; // t1
  int v18; // r0
  _BYTE v19[128]; // [sp+0h] [bp-84h] BYREF
  char v20; // [sp+80h] [bp-4h] BYREF

  v5 = a4;
  v8 = a3;
  if ( a4 )
  {
    if ( *a1 != a4 && (a2 == nullptr) | (a3 >> 31) )
    {
      return 0;
    }

    *a1 = a4;
    v9 = a1 + 19;
    if ( !a2 )
    {
LABEL_x56C:
      v12 = v9;
      v13 = v19;
      do
      {
        v14 = v12[1];
        ++v12;
        *(_DWORD *)v13 = v14 ^ 0x36363636;
        v13 += 4;
      }
      while ( v13 != &v20 );

      if ( !EVP_DigestInit_ex(a1 + 7, v5, a5) )
      {
        return 0;
      }

      v15 = EVP_MD_block_size(v5);
      if ( !EVP_DigestUpdate(a1 + 7, v19, v15) )
      {
        return 0;
      }

      v16 = v19;
      do
      {
        v17 = v9[1];
        ++v9;
        *(_DWORD *)v16 = v17 ^ 0x5C5C5C5C;
        v16 += 4;
      }
      while ( v16 != &v20 );

      if ( !EVP_DigestInit_ex(a1 + 13, v5, a5) )
      {
        return 0;
      }

      v18 = EVP_MD_block_size(v5);
      if ( !EVP_DigestUpdate(a1 + 13, v19, v18) )
      {
        return 0;
      }

      return EVP_MD_CTX_copy_ex(a1 + 1) != 0;
    }

LABEL_x52A:
    v10 = EVP_MD_block_size(v5);
    if ( v10 > 128 )
    {
      OpenSSLDie("hmac.c", 116, "j <= (int)sizeof(ctx->key)");
    }

    if ( (int)v8 > v10 )
    {
      if ( !EVP_DigestInit_ex(a1 + 1, v5, a5) )
      {
        return 0;
      }

      if ( !EVP_DigestUpdate(a1 + 1, a2, v8) )
      {
        return 0;
      }

      v9 = a1 + 19;
      if ( !EVP_DigestFinal_ex(a1 + 1, a1 + 20, a1 + 19) )
      {
        return 0;
      }

      v8 = a1[19];
    }
    else
    {
      if ( v8 > 128 )
      {
        return 0;
      }

      sub_4B2D8(a1 + 20, a2, v8);
      a1[19] = v8;
      v9 = a1 + 19;
    }

    if ( v8 != 128 )
    {
      memset((char *)a1 + v8 + 80, 0, 128 - v8);
    }

    goto LABEL_x56C;
  }

  v5 = *a1;
  if ( !*a1 )
  {
    return 0;
  }

  if ( a2 )
  {
    goto LABEL_x52A;
  }

  return EVP_MD_CTX_copy_ex(a1 + 1) != 0;
}
