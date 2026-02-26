int __fastcall ASN1_mbstring_copy(int *a1, char *a2, int a3, int a4, unsigned int a5)
{
  return ASN1_mbstring_ncopy(a1, a2, a3, a4, a5, 0, 0);
}
