int __fastcall EC_GROUP_get_pentanomial_basis(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int v8; // r0
  int v9; // r3

  if ( !a1 )
  {
    return 0;
  }

  v8 = EC_GROUP_method_of((int)a1);
  if ( EC_METHOD_get_field_type(v8) != 407 || !a1[23] || !a1[24] || !a1[25] || (v9 = a1[26]) == 0 || a1[27] )
  {
    ERR_put_error(16, 193, 66, (int)"ec_asn1.c", 119);
    return 0;
  }

  if ( a2 )
  {
    *a2 = v9;
  }

  if ( a3 )
  {
    *a3 = a1[25];
  }

  if ( a4 )
  {
    *a4 = a1[24];
  }

  return 1;
}
