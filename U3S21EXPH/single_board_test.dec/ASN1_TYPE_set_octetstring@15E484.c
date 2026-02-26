int __fastcall ASN1_TYPE_set_octetstring(_DWORD *a1, const char *a2, int a3)
{
  int result; // r0
  _DWORD *v7; // r4

  result = (int)ASN1_STRING_type_new(4);
  v7 = (_DWORD *)result;
  if ( result )
  {
    if ( ASN1_STRING_set((signed int *)result, a2, a3) )
    {
      ASN1_TYPE_set(a1, 4, (int)v7);
      return 1;
    }
    else
    {
      ASN1_STRING_free(v7);
      return 0;
    }
  }

  return result;
}
