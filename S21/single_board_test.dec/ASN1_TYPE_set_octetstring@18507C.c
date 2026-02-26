int __fastcall ASN1_TYPE_set_octetstring(_DWORD *a1, char *a2, int a3)
{
  int result; // r0
  int v7; // r5

  result = ASN1_OCTET_STRING_new();
  v7 = result;
  if ( result )
  {
    if ( ASN1_OCTET_STRING_set((size_t *)result, a2, a3) )
    {
      ASN1_TYPE_set(a1, 4, v7);
      return 1;
    }
    else
    {
      ASN1_OCTET_STRING_free(v7);
      return 0;
    }
  }

  return result;
}
