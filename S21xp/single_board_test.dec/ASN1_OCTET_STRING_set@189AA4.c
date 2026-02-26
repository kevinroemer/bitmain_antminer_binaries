// attributes: thunk
int __fastcall ASN1_OCTET_STRING_set(size_t *a1, char *s, int n)
{
  return ASN1_STRING_set(a1, s, n);
}
