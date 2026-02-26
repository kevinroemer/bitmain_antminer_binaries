int __fastcall GENERAL_NAME_set0_othername(_DWORD *a1, int a2, int a3)
{
  int result; // r0

  result = ASN1_item_new((int)OTHERNAME_it);
  if ( result )
  {
    *(_DWORD *)result = a2;
    *(_DWORD *)(result + 4) = a3;
    *a1 = 0;
    a1[1] = result;
    return 1;
  }

  return result;
}
