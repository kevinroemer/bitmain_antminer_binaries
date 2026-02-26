int __fastcall X509_REQ_delete_attr(int a1, int a2)
{
  int result; // r0

  result = X509at_delete_attr(*(int **)(a1 + 24), a2);
  if ( result )
  {
    *(_DWORD *)(a1 + 8) = 1;
  }

  return result;
}
