int __fastcall X509_REQ_add1_attr_by_NID(int a1, unsigned int a2, int a3, char *a4, int a5)
{
  int result; // r0

  result = X509at_add1_attr_by_NID((void ***)(a1 + 24), a2, a3, a4, a5);
  if ( result )
  {
    *(_DWORD *)(a1 + 8) = 1;
    return 1;
  }

  return result;
}
