// attributes: thunk
int __fastcall ASN1_BIT_STRING_set(size_t *a1, char *s, int n)
{
  return ASN1_STRING_set(a1, s, n);
}
