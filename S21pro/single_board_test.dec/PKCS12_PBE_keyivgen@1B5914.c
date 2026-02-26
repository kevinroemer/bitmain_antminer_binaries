int __fastcall PKCS12_PBE_keyivgen(int *a1, int a2, int a3, _DWORD *a4, _DWORD *a5, int a6, int a7)
{
  int v9; // r0
  int **v10; // r5
  int v11; // r0
  int v12; // r11
  int v13; // r9
  int v14; // r10
  int v15; // r0
  int v16; // r4
  int v18; // [sp+8h] [bp-6Ch]
  _BYTE src[16]; // [sp+20h] [bp-54h] BYREF
  _BYTE v21[68]; // [sp+30h] [bp-44h] BYREF

  if ( !a5 )
  {
    return 0;
  }

  v9 = ASN1_TYPE_unpack_sequence((int)&PBEPARAM_it, a4);
  v10 = (int **)v9;
  if ( !v9 )
  {
    v16 = 0;
    ERR_put_error(35, 120, 101, (int)"crypto/pkcs12/p12_crpt.c", 43);
    return v16;
  }

  v11 = *(_DWORD *)(v9 + 4);
  v12 = 1;
  if ( v11 )
  {
    v12 = ASN1_INTEGER_get(v11);
  }

  v13 = (*v10)[2];
  v14 = **v10;
  v15 = EVP_CIPHER_key_length((int)a5);
  if ( PKCS12_key_gen_utf8(a2, a3, v13, v14, 1, v12, v15, v21, a6) )
  {
    v18 = EVP_CIPHER_iv_length((int)a5);
    if ( PKCS12_key_gen_utf8(a2, a3, v13, v14, 2, v12, v18, src, a6) )
    {
      PBEPARAM_free(v10);
      v16 = EVP_CipherInit_ex(a1, a5, nullptr, (int)v21, src, a7);
      OPENSSL_cleanse(v21, 64u);
      OPENSSL_cleanse(src, 16u);
      return v16;
    }

    ERR_put_error(35, 120, 106, (int)"crypto/pkcs12/p12_crpt.c", 61);
  }
  else
  {
    ERR_put_error(35, 120, 107, (int)"crypto/pkcs12/p12_crpt.c", 55);
  }

  PBEPARAM_free(v10);
  return 0;
}
