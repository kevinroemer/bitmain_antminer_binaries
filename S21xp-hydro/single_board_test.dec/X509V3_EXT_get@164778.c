int __fastcall X509V3_EXT_get(int *a1)
{
  char *v1; // r0
  int v3; // r0
  unsigned int v4; // r1
  _DWORD *v5; // [sp+Ch] [bp-3Ch] BYREF
  _DWORD v6[14]; // [sp+10h] [bp-38h] BYREF

  v1 = OBJ_obj2nid(*a1);
  if ( !v1 )
  {
    return 0;
  }

  v5 = v6;
  if ( (int)v1 < 0 )
  {
    return 0;
  }

  v6[0] = v1;
  v3 = OBJ_bsearch_((int)&v5, (int)&standard_exts, 42, 4, (int (__fastcall *)(int, int))ext_cmp_BSEARCH_CMP_FN);
  if ( !v3 )
  {
    if ( ext_list )
    {
      v4 = sk_find(ext_list, (int)v6);
      if ( v4 != -1 )
      {
        return sk_value((_DWORD *)ext_list, v4);
      }
    }

    return 0;
  }

  return *(_DWORD *)v3;
}
