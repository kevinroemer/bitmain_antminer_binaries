int __fastcall EVP_add_digest(_DWORD *a1)
{
  int v2; // r5
  int result; // r0
  int v4; // r0
  int v5; // r3
  int v6; // r0
  int v7; // r0

  v2 = OBJ_nid2sn(*a1);
  if ( !OBJ_NAME_add(v2, 1, a1) )
  {
    return 0;
  }

  v4 = OBJ_nid2ln(*a1);
  result = OBJ_NAME_add(v4, 1, a1);
  if ( !result )
  {
    return 0;
  }

  v5 = a1[1];
  if ( v5 && v5 != *a1 )
  {
    v6 = OBJ_nid2sn(a1[1]);
    if ( OBJ_NAME_add(v6, 32769, v2) )
    {
      v7 = OBJ_nid2ln(a1[1]);
      return OBJ_NAME_add(v7, 32769, v2);
    }

    return 0;
  }

  return result;
}
