int __fastcall EC_GROUP_get_trinomial_basis(_DWORD *a1, _DWORD *a2)
{
  int v4; // r0
  int v5; // r3

  if ( !a1 )
  {
    return 0;
  }

  v4 = EC_GROUP_method_of((int)a1);
  if ( EC_METHOD_get_field_type(v4) != 407 || !a1[23] || (v5 = a1[24]) == 0 || a1[25] )
  {
    ERR_put_error(16, 194, 66, (int)"ec_asn1.c", 97);
    return 0;
  }

  if ( a2 )
  {
    *a2 = v5;
  }

  return 1;
}
