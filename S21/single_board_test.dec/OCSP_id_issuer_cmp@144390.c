int __fastcall OCSP_id_issuer_cmp(int *a1, int *a2)
{
  int result; // r0

  result = OBJ_cmp(*a1, *a2);
  if ( !result )
  {
    result = ASN1_OCTET_STRING_cmp(a1 + 2, a2 + 2);
    if ( !result )
    {
      return ASN1_OCTET_STRING_cmp(a1 + 6, a2 + 6);
    }
  }

  return result;
}
