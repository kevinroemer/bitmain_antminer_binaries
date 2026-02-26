int __fastcall X509V3_EXT_add_list(_DWORD *a1)
{
  int i; // r4
  int v2; // t1
  int result; // r0

  if ( *a1 == -1 )
  {
    return 1;
  }

  for ( i = (int)a1; ; i += 56 )
  {
    result = X509V3_EXT_add(i);
    if ( !result )
    {
      break;
    }

    v2 = *(_DWORD *)(i + 56);
    if ( v2 == -1 )
    {
      return 1;
    }
  }

  return result;
}
