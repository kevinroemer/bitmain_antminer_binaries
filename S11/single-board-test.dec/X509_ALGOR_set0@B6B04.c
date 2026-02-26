int __fastcall X509_ALGOR_set0(int a1, int a2, int a3, int a4)
{
  _DWORD *v8; // r0
  int v10; // r0

  if ( !a1 )
  {
    return 0;
  }

  if ( a3 != -1 && !*(_DWORD *)(a1 + 4) )
  {
    v10 = ASN1_TYPE_new();
    *(_DWORD *)(a1 + 4) = v10;
    if ( !v10 )
    {
      return 0;
    }
  }

  if ( *(_DWORD *)a1 )
  {
    ASN1_OBJECT_free(*(void ***)a1);
  }

  *(_DWORD *)a1 = a2;
  if ( !a3 )
  {
    return 1;
  }

  v8 = *(_DWORD **)(a1 + 4);
  if ( a3 != -1 )
  {
    ASN1_TYPE_set(v8, a3, a4);
    return 1;
  }

  if ( !v8 )
  {
    return 1;
  }

  ASN1_TYPE_free(v8);
  *(_DWORD *)(a1 + 4) = 0;
  return 1;
}
