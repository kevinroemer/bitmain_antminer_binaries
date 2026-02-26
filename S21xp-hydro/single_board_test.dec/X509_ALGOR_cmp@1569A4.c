int __fastcall X509_ALGOR_cmp(int a1, int *a2)
{
  int result; // r0
  _DWORD *v5; // r1

  result = OBJ_cmp(*(_DWORD *)a1, *a2);
  if ( !result )
  {
    v5 = (_DWORD *)a2[1];
    if ( *(_DWORD *)(a1 + 4) || v5 )
    {
      return ASN1_TYPE_cmp(*(int **)(a1 + 4), v5);
    }
  }

  return result;
}
