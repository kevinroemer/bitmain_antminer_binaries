int __fastcall X509_VERIFY_PARAM_set1_policies(int a1, _DWORD *a2)
{
  int *v4; // r0
  _DWORD *v5; // r0
  int v6; // r4
  const char **v7; // r0
  void **v8; // r5
  bool v9; // cc
  unsigned int v10; // r1

  if ( !a1 )
  {
    return 0;
  }

  v4 = *(int **)(a1 + 28);
  if ( v4 )
  {
    sk_pop_free(v4, (void (__fastcall *)(int))ASN1_OBJECT_free);
  }

  if ( !a2 )
  {
    *(_DWORD *)(a1 + 28) = 0;
    return 1;
  }

  v5 = sk_new_null();
  *(_DWORD *)(a1 + 28) = v5;
  if ( !v5 )
  {
    return 0;
  }

  v6 = 0;
  do
  {
    v9 = v6 < sk_num((int)a2);
    v10 = v6++;
    if ( !v9 )
    {
      *(_DWORD *)(a1 + 12) |= 128u;
      return 1;
    }

    v7 = (const char **)sk_value(a2, v10);
    v8 = (void **)OBJ_dup(v7);
    if ( !v8 )
    {
      return 0;
    }
  }
  while ( sk_push(*(int **)(a1 + 28), (int)v8) );

  ASN1_OBJECT_free(v8);
  return 0;
}
