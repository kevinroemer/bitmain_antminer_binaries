_DWORD *__fastcall ASN1_UTCTIME_set(size_t *a1, int a2)
{
  return ASN1_UTCTIME_adj(a1, a2, 0);
}
