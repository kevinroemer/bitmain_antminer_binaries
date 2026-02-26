bool __fastcall EVP_add_digest(unsigned int *a1)
{
  char *v2; // r5
  _BOOL4 result; // r0
  char *v4; // r0
  unsigned int v5; // r3
  char *v6; // r0
  char *v7; // r0

  OPENSSL_init();
  v2 = OBJ_nid2sn(*a1);
  if ( !OBJ_NAME_add((int)v2, 1, (int)a1) )
  {
    return 0;
  }

  check_defer(*a1);
  v4 = OBJ_nid2ln(*a1);
  result = OBJ_NAME_add((int)v4, 1, (int)a1);
  if ( !result )
  {
    return 0;
  }

  v5 = a1[1];
  if ( v5 && v5 != *a1 )
  {
    v6 = OBJ_nid2sn(a1[1]);
    if ( OBJ_NAME_add((int)v6, 32769, (int)v2) )
    {
      check_defer(a1[1]);
      v7 = OBJ_nid2ln(a1[1]);
      return OBJ_NAME_add((int)v7, 32769, (int)v2);
    }

    return 0;
  }

  return result;
}
