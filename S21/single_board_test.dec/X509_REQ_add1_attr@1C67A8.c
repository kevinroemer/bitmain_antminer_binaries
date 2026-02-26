void **__fastcall X509_REQ_add1_attr(int a1, int a2)
{
  void **result; // r0

  result = X509at_add1_attr((void ***)(a1 + 24), a2);
  if ( result )
  {
    *(_DWORD *)(a1 + 8) = 1;
    return (void **)1;
  }

  return result;
}
