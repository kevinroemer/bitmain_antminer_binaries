int __fastcall X509_REQ_set0_signature(int a1, int a2)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 36);
  if ( result )
  {
    result = ASN1_BIT_STRING_free(result);
  }

  *(_DWORD *)(a1 + 36) = a2;
  return result;
}
