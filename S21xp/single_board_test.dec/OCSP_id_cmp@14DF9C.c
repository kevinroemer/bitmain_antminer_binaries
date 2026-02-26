int __fastcall OCSP_id_cmp(int *a1, int *a2)
{
  int result; // r0

  result = OCSP_id_issuer_cmp(a1, a2);
  if ( !result )
  {
    return ASN1_INTEGER_cmp(a1 + 10, a2 + 10);
  }

  return result;
}
