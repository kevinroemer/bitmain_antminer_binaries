char ***__fastcall PKCS5_pbe2_set_iv(
        unsigned int *a1,
        int a2,
        const void *a3,
        size_t a4,
        const void *a5,
        signed int a6)
{
  unsigned int v9; // r0
  unsigned int v10; // r9
  char **v11; // r7
  int v12; // r0
  char ****v13; // r4
  char ***v14; // r6
  int v15; // r0
  size_t v16; // r0
  char ***v17; // r7
  int v18; // r5
  char ***v19; // r0
  int v20; // r0
  char **v21; // r0
  char **v22; // r2
  int v24; // r0
  _BYTE v26[16]; // [sp+14h] [bp-A0h] BYREF
  int s[36]; // [sp+24h] [bp-90h] BYREF

  v9 = EVP_CIPHER_type(a1);
  v10 = v9;
  if ( !v9 )
  {
    v13 = nullptr;
    v17 = nullptr;
    ERR_put_error(13, 167, 108, (int)"p5_pbev2.c", 104);
    goto LABEL_xAA2;
  }

  v11 = OBJ_nid2obj(v9);
  v12 = ASN1_item_new((int)PBE2PARAM_it);
  v13 = (char ****)v12;
  if ( !v12 )
  {
    goto LABEL_xABA;
  }

  v14 = *(char ****)(v12 + 4);
  *v14 = v11;
  v15 = ASN1_TYPE_new();
  v14[1] = (char **)v15;
  if ( !v15 )
  {
    goto LABEL_xABA;
  }

  if ( EVP_CIPHER_iv_length((int)a1) )
  {
    if ( a5 )
    {
      v16 = EVP_CIPHER_iv_length((int)a1);
      sub_4B2D8(v26, a5, v16);
    }
    else
    {
      EVP_CIPHER_iv_length((int)a1);
      if ( RAND_pseudo_bytes((int)v26) < 0 )
      {
        v17 = nullptr;
        goto LABEL_xAA2;
      }
    }
  }

  v17 = nullptr;
  EVP_CIPHER_CTX_init(s);
  if ( !EVP_CipherInit_ex((char *)s, a1, nullptr, 0, v26, 0) )
  {
    v17 = nullptr;

LABEL_xAA2:
    ASN1_item_free(v13, (int)PBE2PARAM_it);
    X509_ALGOR_free(0);
    v24 = (int)v17;
    v17 = nullptr;
    X509_ALGOR_free(v24);
    return v17;
  }

  if ( EVP_CIPHER_param_to_asn1(s, (int)v14[1]) < 0 )
  {
    ERR_put_error(13, 167, 114, (int)"p5_pbev2.c", 133);
    EVP_CIPHER_CTX_cleanup(s);
    goto LABEL_xAA2;
  }

  if ( a6 == -1 && EVP_CIPHER_CTX_ctrl((int)s) <= 0 )
  {
    ERR_clear_error();
    a6 = 163;
  }

  EVP_CIPHER_CTX_cleanup(s);
  v18 = v10 == 37 ? EVP_CIPHER_key_length((int)a1) : -1;
  X509_ALGOR_free((int)*v13);
  v19 = PKCS5_pbkdf2_set(a2, a3, a4, a6, v18);
  *v13 = v19;
  if ( !v19 || (v17 = (char ***)X509_ALGOR_new()) == nullptr )
  {
LABEL_xABA:
    v17 = nullptr;

LABEL_xABC:
    ERR_put_error(13, 167, 65, (int)"p5_pbev2.c", 186);
    goto LABEL_xAA2;
  }

  v20 = ASN1_TYPE_new();
  v17[1] = (char **)v20;
  if ( !v20 )
  {
    goto LABEL_xABC;
  }

  v21 = OBJ_nid2obj(161u);
  v22 = v17[1];
  *v17 = v21;
  if ( !ASN1_item_pack(v13, PBE2PARAM_it, v22 + 1) )
  {
    goto LABEL_xABC;
  }

  *v17[1] = (char *)16;
  ASN1_item_free(v13, (int)PBE2PARAM_it);
  return v17;
}
