int __fastcall ASN1_INTEGER_set(size_t *a1, int a2)
{
  return ASN1_INTEGER_set_int64(a1, a2);
}
