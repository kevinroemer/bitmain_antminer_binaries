int __fastcall PKCS12_PBE_keyivgen(char *a1, int a2, int a3, _DWORD *a4, _DWORD *a5, int a6, int a7)
{
  int v10; // r4
  int *v12; // r3
  int v13; // r2
  int v14; // r0
  int **v15; // r11
  int v16; // r0
  int v17; // r10
  int v18; // r4
  int v19; // r0
  int v20; // r0
  int v21; // [sp+1Ch] [bp-60h]
  char *v22; // [sp+24h] [bp-58h] BYREF
  unsigned __int8 v23[16]; // [sp+28h] [bp-54h] BYREF
  unsigned __int8 v24[64]; // [sp+38h] [bp-44h] BYREF

  if ( a4 && *a4 == 16 && (v12 = (int *)a4[1]) != nullptr )
  {
    v13 = *v12;
    v22 = (char *)v12[2];
    v14 = d2i_PBEPARAM(nullptr, &v22, v13);
    v15 = (int **)v14;
    if ( v14 )
    {
      v16 = *(_DWORD *)(v14 + 4);
      if ( v16 )
      {
        v21 = ASN1_INTEGER_get(v16);
      }
      else
      {
        v21 = 1;
      }

      v17 = (*v15)[2];
      v18 = **v15;
      v19 = EVP_CIPHER_key_length((int)a5);
      if ( PKCS12_key_gen_asc(a2, a3, v17, v18, 1, v21, v19, v24, a6) )
      {
        v20 = EVP_CIPHER_iv_length((int)a5);
        v10 = PKCS12_key_gen_asc(a2, a3, v17, v18, 2, v21, v20, v23, a6);
        if ( v10 )
        {
          PBEPARAM_free(v15);
          v10 = EVP_CipherInit_ex(a1, a5, nullptr, (int)v24, v23, a7);
          OPENSSL_cleanse(v24, 64u);
          OPENSSL_cleanse(v23, 16u);
        }
        else
        {
          ERR_put_error(35, 120, 106, (int)"p12_crpt.c", 107);
          PBEPARAM_free(v15);
        }
      }
      else
      {
        ERR_put_error(35, 120, 107, (int)"p12_crpt.c", 101);
        v10 = 0;
        PBEPARAM_free(v15);
      }
    }
    else
    {
      v10 = 0;
      ERR_put_error(35, 120, 101, (int)"p12_crpt.c", 89);
    }
  }
  else
  {
    v10 = 0;
    ERR_put_error(35, 120, 101, (int)"p12_crpt.c", 83);
  }

  return v10;
}
