int __fastcall PKCS5_PBE_keyivgen(int *a1, const char *a2, size_t a3, _DWORD *a4, _DWORD *a5, _DWORD *a6, int a7)
{
  int **v11; // r6
  size_t v12; // r8
  size_t v13; // r10
  int v14; // r0
  int v15; // r11
  int *v16; // r0
  int *v17; // r9
  int v18; // r0
  int v19; // r4
  int v20; // r6
  int v21; // r5
  int v22; // [sp+8h] [bp-9Ch]
  int v23; // [sp+Ch] [bp-98h]
  _BYTE src[16]; // [sp+10h] [bp-94h] BYREF
  _BYTE v25[64]; // [sp+20h] [bp-84h] BYREF
  _BYTE dest[68]; // [sp+60h] [bp-44h] BYREF

  if ( !a4 || *a4 != 16 || !a4[1] )
  {
    ERR_put_error(6, 117, 114, (int)"crypto/evp/p5_crpt.c", 41);
    return 0;
  }

  v11 = (int **)ASN1_TYPE_unpack_sequence((int)&PBEPARAM_it, a4);
  if ( !v11 )
  {
    ERR_put_error(6, 117, 114, (int)"crypto/evp/p5_crpt.c", 47);
    return 0;
  }

  v12 = EVP_CIPHER_iv_length((int)a5);
  if ( v12 > 16 )
  {
    ERR_put_error(6, 117, 194, (int)"crypto/evp/p5_crpt.c", 53);

LABEL_x5B0:
    PBEPARAM_free(v11);
    return 0;
  }

  v13 = EVP_CIPHER_key_length((int)a5);
  if ( v13 > 64 )
  {
    ERR_put_error(6, 117, 130, (int)"crypto/evp/p5_crpt.c", 59);
    goto LABEL_x5B0;
  }

  v14 = (int)v11[1];
  v15 = 1;
  if ( v14 )
  {
    v15 = ASN1_INTEGER_get(v14);
  }

  v22 = (*v11)[2];
  v23 = **v11;
  if ( a2 )
  {
    if ( a3 == -1 )
    {
      a3 = strlen(a2);
    }
  }
  else
  {
    a3 = 0;
  }

  v16 = (int *)EVP_MD_CTX_new();
  v17 = v16;
  if ( !v16 )
  {
    v19 = 0;
    ERR_put_error(6, 117, 65, (int)"crypto/evp/p5_crpt.c", 78);
    goto LABEL_x58A;
  }

  v18 = EVP_DigestInit_ex(v16, a6, nullptr);
  if ( !v18 || (v18 = EVP_DigestUpdate((int)v17, (int)a2, a3)) == 0 || (v18 = EVP_DigestUpdate((int)v17, v22, v23)) == 0 )
  {
    v19 = v18;

LABEL_x58A:
    PBEPARAM_free(v11);
    EVP_MD_CTX_free(v17);
    return v19;
  }

  PBEPARAM_free(v11);
  if ( !EVP_DigestFinal_ex(v17, (int)v25, nullptr) )
  {
LABEL_x5EE:
    v19 = 0;
    v11 = nullptr;
    goto LABEL_x58A;
  }

  v20 = EVP_MD_size((int)a6);
  if ( v20 >= 0 )
  {
    if ( v15 <= 1 )
    {
LABEL_x67E:
      memcpy(dest, v25, v13);
      memcpy(src, &v25[16 - v12], v12);
      if ( EVP_CipherInit_ex(a1, a5, nullptr, (int)dest, src, a7) )
      {
        OPENSSL_cleanse(v25, 64u);
        OPENSSL_cleanse(dest, 64u);
        OPENSSL_cleanse(src, 16u);
        v19 = 1;
        v11 = nullptr;
        goto LABEL_x58A;
      }
    }
    else
    {
      v21 = 1;
      while ( 1 )
      {
        ++v21;
        if ( !EVP_DigestInit_ex(v17, a6, nullptr)
          || !EVP_DigestUpdate((int)v17, (int)v25, v20)
          || !EVP_DigestFinal_ex(v17, (int)v25, nullptr) )
        {
          break;
        }

        if ( v15 == v21 )
        {
          goto LABEL_x67E;
        }
      }
    }

    goto LABEL_x5EE;
  }

  return 0;
}
