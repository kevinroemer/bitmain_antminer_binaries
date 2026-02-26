char ***__fastcall PKCS5_pbe2_set_scrypt(
        _DWORD *a1,
        int a2,
        int a3,
        int *a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7)
{
  unsigned int v11; // r8
  int v12; // r0
  int *v13; // r4
  char ***v14; // r9
  int v15; // r0
  size_t v16; // r0
  int *v17; // r0
  char ***v18; // r11
  int v19; // r6
  size_t **v20; // r0
  int v21; // r5
  size_t *v23; // r0
  int v24; // r0
  __int16 v25; // r2
  int src; // [sp+0h] [bp-44h]
  _BYTE dest[20]; // [sp+30h] [bp-14h] BYREF

  if ( !a1 )
  {
    v13 = nullptr;
    src = 52;
    v25 = 67;
    goto LABEL_x764;
  }

  if ( !EVP_PBE_scrypt(nullptr, 0, 0, 0, a5, a6, a7, 0, nullptr, 0) )
  {
    v13 = nullptr;
    src = 58;
    v25 = 227;

LABEL_x764:
    a4 = nullptr;
    v18 = nullptr;
    ERR_put_error(13, 231, v25, (int)"crypto/asn1/p5_scrypt.c", src);
    goto LABEL_x714;
  }

  v11 = EVP_CIPHER_type((int)a1);
  if ( !v11 )
  {
    v13 = nullptr;
    src = 65;
    v25 = 108;
    goto LABEL_x764;
  }

  v12 = PBE2PARAM_new();
  v13 = (int *)v12;
  if ( !v12 )
  {
    goto LABEL_x752;
  }

  v14 = *(char ****)(v12 + 4);
  *v14 = OBJ_nid2obj(v11);
  v15 = ASN1_TYPE_new();
  v14[1] = (char **)v15;
  if ( !v15 )
  {
    goto LABEL_x752;
  }

  if ( EVP_CIPHER_iv_length((int)a1) )
  {
    if ( a4 )
    {
      v16 = EVP_CIPHER_iv_length((int)a1);
      memcpy(dest, a4, v16);
    }
    else
    {
      v24 = EVP_CIPHER_iv_length((int)a1);
      if ( RAND_bytes((int)dest, v24) <= 0 )
      {
        v18 = nullptr;
        goto LABEL_x714;
      }
    }
  }

  v17 = (int *)EVP_CIPHER_CTX_new();
  a4 = v17;
  if ( !v17 )
  {
LABEL_x752:
    v18 = nullptr;
    goto LABEL_x700;
  }

  v18 = nullptr;
  if ( !EVP_CipherInit_ex(v17, a1, nullptr, 0, dest, 0) )
  {
    v18 = nullptr;
    goto LABEL_x714;
  }

  if ( EVP_CIPHER_param_to_asn1(a4, v14[1]) <= 0 )
  {
    ERR_put_error(13, 231, 114, (int)"crypto/asn1/p5_scrypt.c", 98);
    goto LABEL_x714;
  }

  EVP_CIPHER_CTX_free(a4);
  if ( v11 == 37 )
  {
    v19 = EVP_CIPHER_key_length((int)a1);
  }
  else
  {
    v19 = 0;
  }

  X509_ALGOR_free(*v13);
  v20 = (size_t **)SCRYPT_PARAMS_new();
  v21 = (int)v20;
  if ( !v20 )
  {
    goto LABEL_x6DA;
  }

  if ( !a3 )
  {
    a3 = 8;
  }

  if ( !ASN1_STRING_set(*v20, (char *)a2, a3) )
  {
    goto LABEL_x6DA;
  }

  if ( !a2 && RAND_bytes(*(_DWORD *)(*(_DWORD *)v21 + 8), a3) <= 0 )
  {
    goto LABEL_x6EE;
  }

  if ( ASN1_INTEGER_set_uint64(*(size_t **)(v21 + 4), a5)
    && ASN1_INTEGER_set_uint64(*(size_t **)(v21 + 8), a6)
    && ASN1_INTEGER_set_uint64(*(size_t **)(v21 + 12), a7)
    && (!v19
     || (v23 = (size_t *)ASN1_INTEGER_new(), (*(_DWORD *)(v21 + 16) = v23) != 0)
     && ASN1_INTEGER_set_int64(v23, (unsigned int)v19))
    && (a2 = X509_ALGOR_new()) != 0 )
  {
    *(_DWORD *)a2 = OBJ_nid2obj(973u);
    if ( ASN1_TYPE_pack_sequence((int)SCRYPT_PARAMS_it, v21, (int *)(a2 + 4)) )
    {
      SCRYPT_PARAMS_free(v21);
      *v13 = a2;
      v18 = (char ***)X509_ALGOR_new();
      if ( v18 )
      {
        *v18 = OBJ_nid2obj(161u);
        if ( ASN1_TYPE_pack_sequence((int)PBE2PARAM_it, (int)v13, (int *)v18 + 1) )
        {
          PBE2PARAM_free((int)v13);
          return v18;
        }

        goto LABEL_x700;
      }

      goto LABEL_x752;
    }
  }
  else
  {
LABEL_x6DA:
    a2 = 0;
  }

  ERR_put_error(13, 232, 65, (int)"crypto/asn1/p5_scrypt.c", 205);

LABEL_x6EE:
  SCRYPT_PARAMS_free(v21);
  X509_ALGOR_free(a2);
  v18 = nullptr;
  *v13 = 0;

LABEL_x700:
  a4 = nullptr;
  ERR_put_error(13, 231, 65, (int)"crypto/asn1/p5_scrypt.c", 138);

LABEL_x714:
  PBE2PARAM_free((int)v13);
  X509_ALGOR_free((int)v18);
  EVP_CIPHER_CTX_free(a4);
  return nullptr;
}
