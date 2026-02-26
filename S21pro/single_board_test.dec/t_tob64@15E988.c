int __fastcall t_tob64(char *a1, void *a2, signed int a3)
{
  int v6; // r4
  int v7; // r8
  int v8; // r9
  int v9; // r8
  char *v10; // r1
  int v11; // r2
  int v12; // r5
  _BYTE src[4]; // [sp+Ch] [bp-Ch] BYREF
  int v15; // [sp+10h] [bp-8h] BYREF
  int v16; // [sp+14h] [bp-4h] BYREF

  v6 = EVP_ENCODE_CTX_new();
  v15 = 0;
  v7 = v6;
  v16 = 0;
  src[0] = 0;
  src[1] = 0;
  if ( !v6 )
  {
    return v7;
  }

  EVP_EncodeInit();
  evp_encode_ctx_set_flags(v6, 3);
  v8 = 3 - a3 % 3;
  if ( !(a3 % 3) || (v9 = EVP_EncodeUpdate(v6, (int)a1, (int)&v15, src, 3 - a3 % 3)) != 0 )
  {
    v9 = EVP_EncodeUpdate(v6, (int)&a1[v15], (int)&v16, a2, a3);
    if ( v9 )
    {
      v10 = &a1[v16 + v15];
      v15 += v16;
      EVP_EncodeFinal(v6, v10, &v16);
      v11 = v16 + v15;
      v15 += v16;
      if ( v8 != 3 )
      {
        v12 = v11 - v8;
        memmove(a1, &a1[v8], v11 - v8);
        a1[v12] = 0;
      }

      v7 = 1;
      EVP_ENCODE_CTX_free(v6);
      return v7;
    }
  }

  EVP_ENCODE_CTX_free(v6);
  return v9;
}
