bool __fastcall EVP_add_cipher(unsigned int *a1)
{
  char *v2; // r0
  char *v4; // r0

  if ( !a1 )
  {
    return 0;
  }

  OPENSSL_init();
  v2 = OBJ_nid2sn(*a1);
  if ( !OBJ_NAME_add((int)v2, 2, (int)a1) )
  {
    return 0;
  }

  check_defer(*a1);
  v4 = OBJ_nid2ln(*a1);
  return OBJ_NAME_add((int)v4, 2, (int)a1);
}
