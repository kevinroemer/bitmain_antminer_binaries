int __fastcall X509V3_EXT_d2i(int *a1)
{
  char *v2; // r0
  int *v3; // r0
  int v4; // r0
  int *v5; // r2
  unsigned __int8 *v6; // r3
  unsigned int v8; // r1
  char *v9; // [sp+Ch] [bp-40h] BYREF
  _DWORD v10[15]; // [sp+10h] [bp-3Ch] BYREF

  v2 = OBJ_obj2nid(*a1);
  if ( !v2 )
  {
    return 0;
  }

  v9 = (char *)v10;
  if ( (int)v2 < 0 )
  {
    return 0;
  }

  v10[0] = v2;
  v3 = (int *)OBJ_bsearch_((int)&v9, (int)&standard_exts, 42, 4, (int (__fastcall *)(int, int))ext_cmp_BSEARCH_CMP_FN);
  if ( v3 )
  {
    v4 = *v3;
  }
  else
  {
    if ( !ext_list )
    {
      return 0;
    }

    v8 = sk_find(ext_list, (int)v10);
    if ( v8 == -1 )
    {
      return 0;
    }

    v4 = sk_value((_DWORD *)ext_list, v8);
  }

  if ( !v4 )
  {
    return 0;
  }

  v5 = (int *)a1[2];
  v9 = (char *)v5[2];
  v6 = *(unsigned __int8 **)(v4 + 8);
  if ( v6 )
  {
    return ASN1_item_d2i(nullptr, &v9, *v5, v6);
  }
  else
  {
    return (*(int (__fastcall **)(_DWORD, char **, int))(v4 + 20))(0, &v9, *v5);
  }
}
