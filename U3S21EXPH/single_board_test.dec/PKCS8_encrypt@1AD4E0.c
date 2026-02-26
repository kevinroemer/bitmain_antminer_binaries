int *__fastcall PKCS8_encrypt(
        unsigned int a1,
        unsigned int *a2,
        const char *a3,
        size_t a4,
        const void *a5,
        size_t a6,
        int a7,
        signed int *a8)
{
  int *v12; // r4
  char ***v13; // r5
  _DWORD *v14; // r0
  _DWORD *v15; // r0
  int v17; // r0

  v12 = (int *)X509_SIG_new();
  if ( !v12 )
  {
    ERR_put_error(35, 125, 65, (int)"p12_p8e.c", 73);
    goto LABEL_x58A;
  }

  if ( a1 == -1 )
  {
    v13 = PKCS5_pbe2_set(a2, a7, a5, a6);
  }

  else if ( EVP_PBE_find(1, a1, nullptr, nullptr, nullptr) )
  {
    v13 = PKCS5_pbe2_set_iv(a2, a7, a5, a6, nullptr, a1);
  }
  else
  {
    ERR_clear_error();
    v13 = (char ***)PKCS5_pbe_set(a1, a7, a5, a6);
  }

  if ( !v13 )
  {
    ERR_put_error(35, 125, 13, (int)"p12_p8e.c", 86);

LABEL_x58A:
    v17 = (int)v12;
    v12 = nullptr;
    X509_SIG_free(v17);
    return v12;
  }

  X509_ALGOR_free(*v12);
  v14 = (_DWORD *)v12[1];
  *v12 = (int)v13;
  ASN1_STRING_free(v14);
  v15 = PKCS12_item_i2d_encrypt((int *)v13, PKCS8_PRIV_KEY_INFO_it, a3, a4, a8, 1);
  v12[1] = (int)v15;
  if ( !v15 )
  {
    ERR_put_error(35, 125, 103, (int)"p12_p8e.c", 96);
    goto LABEL_x58A;
  }

  return v12;
}
