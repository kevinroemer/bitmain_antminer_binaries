int __fastcall X509_REQ_get_extensions(int *a1)
{
  int v2; // r3
  int *v3; // r5
  int v4; // t1
  int attr; // r0
  int v6; // r5
  int v7; // r4
  _DWORD *v8; // r0
  int *v9; // r2
  char *v10; // r4
  int v11; // r2
  char *v13; // [sp+4h] [bp-8h] BYREF

  if ( !a1 )
  {
    return 0;
  }

  v2 = *a1;
  if ( !*a1 || !ext_nids || !*ext_nids )
  {
    return 0;
  }

  v3 = ext_nids;
  while ( X509at_get_attr_by_NID(*(_DWORD *)(v2 + 24)) == -1 )
  {
    v4 = v3[1];
    ++v3;
    if ( !v4 )
    {
      return 0;
    }

    v2 = *a1;
  }

  attr = X509at_get_attr(*(_DWORD *)(*a1 + 24));
  v6 = *(_DWORD *)(attr + 4);
  v7 = attr;
  v8 = *(_DWORD **)(attr + 8);
  if ( !v6 )
  {
    if ( !sk_num((int)v8) )
    {
      return 0;
    }

    v8 = (_DWORD *)sk_value(*(_DWORD **)(v7 + 8), 0);
  }

  if ( !v8 || *v8 != 16 )
  {
    return 0;
  }

  v9 = (int *)v8[1];
  v10 = (char *)v9[2];
  v11 = *v9;
  v13 = v10;
  return ASN1_item_d2i(nullptr, &v13, v11, X509_EXTENSIONS_it);
}
