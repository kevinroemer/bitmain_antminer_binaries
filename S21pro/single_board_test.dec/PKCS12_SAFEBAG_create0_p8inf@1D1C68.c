char ***__fastcall PKCS12_SAFEBAG_create0_p8inf(char **a1)
{
  char ***v2; // r4

  v2 = (char ***)PKCS12_SAFEBAG_new();
  if ( v2 )
  {
    *v2 = OBJ_nid2obj(150u);
    v2[1] = a1;
  }
  else
  {
    ERR_put_error(35, 112, 65, (int)"crypto/pkcs12/p12_sbag.c", 113);
  }

  return v2;
}
