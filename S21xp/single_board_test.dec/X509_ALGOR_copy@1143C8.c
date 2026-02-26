bool __fastcall X509_ALGOR_copy(int *a1, int *a2, int a3, int a4)
{
  bool v4; // zf
  int v6; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  _DWORD *v11; // r0

  v4 = a1 == nullptr;
  if ( a1 )
  {
    v4 = a2 == nullptr;
  }

  if ( v4 )
  {
    return 0;
  }

  v6 = *a1;
  if ( v6 )
  {
    ASN1_OBJECT_free(v6, a2, a3, a4);
  }

  v8 = a1[1];
  *a1 = 0;
  if ( v8 )
  {
    ASN1_TYPE_free(v8);
  }

  v9 = *a2;
  a1[1] = 0;
  if ( !v9 || (v10 = OBJ_dup(v9), (*a1 = v10) != 0) )
  {
    if ( !a2[1] )
    {
      return 1;
    }

    v11 = (_DWORD *)ASN1_TYPE_new();
    a1[1] = (int)v11;
    if ( v11 )
    {
      return ASN1_TYPE_set1(v11, *(_DWORD *)a2[1], *(_DWORD *)(a2[1] + 4)) != 0;
    }
  }

  return 0;
}
