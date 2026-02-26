int __fastcall X509_REQ_add1_attr_by_OBJ(int a1, char **a2, int a3, char *a4, int a5)
{
  int result; // r0

  result = X509at_add1_attr_by_OBJ((void ***)(a1 + 24), a2, a3, a4, a5);
  if ( result )
  {
    *(_DWORD *)(a1 + 8) = 1;
    return 1;
  }

  return result;
}
