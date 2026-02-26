int __fastcall X509_REVOKED_cmp(int **a1, int **a2)
{
  return ASN1_STRING_cmp(**a1, **a2);
}
