int __fastcall EVP_add_cipher(_DWORD *a1)
{
  int v2; // r0
  int v4; // r0

  if ( !a1 )
  {
    return 0;
  }

  v2 = OBJ_nid2sn(*a1);
  if ( !OBJ_NAME_add(v2, 2, a1) )
  {
    return 0;
  }

  v4 = OBJ_nid2ln(*a1);
  return OBJ_NAME_add(v4, 2, a1);
}
