char **__fastcall PKCS12_SAFEBAG_create_pkcs8_encrypt(
        unsigned int a1,
        const char *a2,
        size_t a3,
        int a4,
        int a5,
        int a6,
        size_t *a7)
{
  char *v11; // r0
  int cipherbyname; // r1
  int v13; // r0
  char **result; // r0
  int v15; // r5

  v11 = OBJ_nid2sn(a1);
  cipherbyname = EVP_get_cipherbyname((int)v11);
  if ( cipherbyname )
  {
    v13 = -1;
  }
  else
  {
    v13 = a1;
  }

  result = (char **)PKCS8_encrypt(v13, cipherbyname, a2, a3, a4, a5, a6, a7);
  v15 = (int)result;
  if ( result )
  {
    result = (char **)PKCS12_SAFEBAG_create0_pkcs8(result);
    if ( !result )
    {
      X509_SIG_free(v15);
      return nullptr;
    }
  }

  return result;
}
