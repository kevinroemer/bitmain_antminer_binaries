char ***__fastcall PKCS5_pbe2_set_iv(_DWORD *a1, int a2, const void *a3, int a4, void *src, int a6)
{
  unsigned int v8; // r6
  int v9; // r0
  int *v10; // r4
  char ***v11; // r9
  int v12; // r0
  size_t v13; // r0
  int *v14; // r0
  int *v15; // r5
  char ***v16; // r8
  int v17; // r5
  char ***v18; // r0
  int v20; // r0
  _BYTE dest[20]; // [sp+10h] [bp-14h] BYREF

  v8 = EVP_CIPHER_type((int)a1);
  if ( !v8 )
  {
    v10 = nullptr;
    v15 = nullptr;
    v16 = nullptr;
    ERR_put_error(13, 167, 108, (int)"crypto/asn1/p5_pbev2.c", 53);
    goto LABEL_x4FE2;
  }

  v9 = PBE2PARAM_new();
  v10 = (int *)v9;
  if ( !v9 )
  {
    goto LABEL_x4FCA;
  }

  v11 = *(char ****)(v9 + 4);
  *v11 = OBJ_nid2obj(v8);
  v12 = ASN1_TYPE_new();
  v11[1] = (char **)v12;
  if ( !v12 )
  {
    goto LABEL_x4FCA;
  }

  if ( EVP_CIPHER_iv_length((int)a1) )
  {
    if ( src )
    {
      v13 = EVP_CIPHER_iv_length((int)a1);
      memcpy(dest, src, v13);
    }
    else
    {
      v20 = EVP_CIPHER_iv_length((int)a1);
      if ( RAND_bytes((int)dest, v20) <= 0 )
      {
        v15 = nullptr;
        v16 = nullptr;
        goto LABEL_x4FE2;
      }
    }
  }

  v14 = (int *)EVP_CIPHER_CTX_new();
  v15 = v14;
  if ( !v14 )
  {
    goto LABEL_x4FCA;
  }

  v16 = nullptr;
  if ( !EVP_CipherInit_ex(v14, a1, nullptr, 0, dest, 0) )
  {
    v16 = nullptr;
    goto LABEL_x4FE2;
  }

  if ( EVP_CIPHER_param_to_asn1(v15, v11[1]) <= 0 )
  {
    ERR_put_error(13, 167, 114, (int)"crypto/asn1/p5_pbev2.c", 82);
    goto LABEL_x4FE2;
  }

  if ( a6 == -1 && EVP_CIPHER_CTX_ctrl((int)v15) <= 0 )
  {
    ERR_clear_error();
    a6 = 799;
  }

  EVP_CIPHER_CTX_free(v15);
  v17 = v8 == 37 ? EVP_CIPHER_key_length((int)a1) : -1;
  X509_ALGOR_free(*v10);
  v18 = PKCS5_pbkdf2_set(a2, a3, a4, a6, v17);
  *v10 = (int)v18;
  if ( !v18 )
  {
    goto LABEL_x4FCA;
  }

  v16 = (char ***)X509_ALGOR_new();
  if ( v16 )
  {
    *v16 = OBJ_nid2obj(161u);
    if ( ASN1_TYPE_pack_sequence((int)PBE2PARAM_it, (int)v10, (int *)v16 + 1) )
    {
      PBE2PARAM_free((int)v10);
      return v16;
    }
  }
  else
  {
LABEL_x4FCA:
    v16 = nullptr;
  }

  v15 = nullptr;
  ERR_put_error(13, 167, 65, (int)"crypto/asn1/p5_pbev2.c", 132);

LABEL_x4FE2:
  EVP_CIPHER_CTX_free(v15);
  PBE2PARAM_free((int)v10);
  X509_ALGOR_free((int)v16);
  return nullptr;
}
