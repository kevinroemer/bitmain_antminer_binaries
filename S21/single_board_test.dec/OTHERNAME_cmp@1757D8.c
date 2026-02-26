int __fastcall OTHERNAME_cmp(int a1, int a2)
{
  bool v2; // zf
  int result; // r0

  v2 = a2 == 0;
  if ( a2 )
  {
    v2 = a1 == 0;
  }

  if ( v2 )
  {
    return -1;
  }

  result = OBJ_cmp(*(_DWORD *)a1, *(_DWORD *)a2);
  if ( !result )
  {
    return ASN1_TYPE_cmp(*(int **)(a1 + 4), *(_DWORD **)(a2 + 4));
  }

  return result;
}
