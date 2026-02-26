int __fastcall EC_GROUP_get_basis_type(int a1)
{
  int v2; // r0
  int result; // r0
  int v4; // r0
  int v5; // r3

  v2 = EC_GROUP_method_of(a1);
  if ( EC_METHOD_get_field_type(v2) != 407 )
  {
    return 0;
  }

  result = *(_DWORD *)(a1 + 92);
  if ( result )
  {
    v4 = a1;
    v5 = 0;
    do
    {
      v4 += 4;
      ++v5;
    }
    while ( *(_DWORD *)(v4 + 92) );

    if ( v5 == 4 )
    {
      return 683;
    }
    else
    {
      result = 682;
      if ( v5 != 2 )
      {
        return 0;
      }
    }
  }

  return result;
}
