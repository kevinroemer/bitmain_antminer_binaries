int __fastcall ASN1_TYPE_cmp(int *a1, _DWORD *a2)
{
  bool v2; // zf
  int v3; // r2
  int v4; // r3

  v2 = a2 == nullptr;
  if ( a2 )
  {
    v2 = a1 == nullptr;
  }

  v3 = v2;
  if ( v2 )
  {
    return -1;
  }

  v4 = *a1;
  if ( *a1 != *a2 )
  {
    return -1;
  }

  switch ( v4 )
  {
    case 5:
      return v3;

    case 6:
      return OBJ_cmp(a1[1], a2[1], v3);

    case 1:
      return a1[1] - a2[1];
  }

  return ASN1_STRING_cmp(a1[1], a2[1], v3);
}
