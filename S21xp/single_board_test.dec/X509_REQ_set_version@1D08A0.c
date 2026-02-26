int __fastcall X509_REQ_set_version(int result, int a2)
{
  int v2; // r3
  size_t *v3; // r0

  v2 = result;
  if ( result )
  {
    v3 = *(size_t **)(result + 12);
    *(_DWORD *)(v2 + 8) = 1;
    return ASN1_INTEGER_set(v3, a2);
  }

  return result;
}
