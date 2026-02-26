int __fastcall GENERAL_NAME_set0_othername(_DWORD *a1, int a2, int a3)
{
  int result; // r0
  _DWORD *v7; // r4

  result = OTHERNAME_new();
  v7 = (_DWORD *)result;
  if ( result )
  {
    ASN1_TYPE_free(*(_DWORD *)(result + 4));
    *v7 = a2;
    v7[1] = a3;
    GENERAL_NAME_set0_value(a1, 0, (int)v7);
    return 1;
  }

  return result;
}
