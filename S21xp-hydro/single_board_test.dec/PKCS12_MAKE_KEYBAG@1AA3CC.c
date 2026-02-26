char ***__fastcall PKCS12_MAKE_KEYBAG(char **a1)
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
    ERR_put_error(35, 112, 65, (int)"p12_add.c", 95);
  }

  return v2;
}
