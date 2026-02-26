int __fastcall OCSP_request_set1_name(int *a1, int a2)
{
  int result; // r0
  _DWORD *v5; // r4
  int v6; // r3
  void *v7; // r0

  result = GENERAL_NAME_new();
  v5 = (_DWORD *)result;
  if ( result )
  {
    if ( X509_NAME_set((_DWORD *)(result + 4), a2) )
    {
      v6 = *a1;
      *v5 = 4;
      v7 = *(void **)(v6 + 4);
      if ( v7 )
      {
        GENERAL_NAME_free(v7);
        v6 = *a1;
      }

      *(_DWORD *)(v6 + 4) = v5;
      return 1;
    }
    else
    {
      GENERAL_NAME_free(v5);
      return 0;
    }
  }

  return result;
}
