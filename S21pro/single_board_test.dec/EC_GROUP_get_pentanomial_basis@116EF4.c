int __fastcall EC_GROUP_get_pentanomial_basis(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int v8; // r0
  int v9; // r3

  if ( !a1 )
  {
    return 0;
  }

  v8 = EC_GROUP_method_of(a1, a2);
  if ( EC_METHOD_get_field_type(v8) != 407 || !a1[11] || !a1[12] || !a1[13] || (v9 = a1[14]) == 0 || a1[15] )
  {
    ERR_put_error(16, 193, 66, "crypto/ec/ec_asn1.c", 74);
    return 0;
  }

  if ( a2 )
  {
    *a2 = v9;
  }

  if ( a3 )
  {
    *a3 = a1[13];
  }

  if ( a4 )
  {
    *a4 = a1[12];
  }

  return 1;
}
