char ***__fastcall PKCS12_MAKE_SHKEYBAG(unsigned int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  char ***v11; // r4
  char *v12; // r0
  int cipherbyname; // r1
  int v14; // r0
  int v15; // r0

  v11 = (char ***)PKCS12_SAFEBAG_new();
  if ( v11 )
  {
    *v11 = OBJ_nid2obj(151u);
    v12 = OBJ_nid2sn(a1);
    cipherbyname = EVP_get_cipherbyname((int)v12);
    if ( cipherbyname )
    {
      v14 = -1;
    }
    else
    {
      v14 = a1;
    }

    v15 = PKCS8_encrypt(v14, cipherbyname, a2, a3, a4, a5, a6, a7);
    v11[1] = (char **)v15;
    if ( !v15 )
    {
      v11 = nullptr;
      ERR_put_error(35, 113, 65, (int)"p12_add.c", 129);
    }
  }
  else
  {
    ERR_put_error(35, 113, 65, (int)"p12_add.c", 115);
  }

  return v11;
}
