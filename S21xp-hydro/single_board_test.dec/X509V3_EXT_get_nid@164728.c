int __fastcall X509V3_EXT_get_nid(int a1)
{
  int v1; // r0
  unsigned int v3; // r1
  _DWORD *v4; // [sp+Ch] [bp-3Ch] BYREF
  _DWORD v5[14]; // [sp+10h] [bp-38h] BYREF

  v4 = v5;
  if ( a1 < 0 )
  {
    return 0;
  }

  v5[0] = a1;
  v1 = OBJ_bsearch_((int)&v4, (int)&standard_exts, 42, 4, (int (__fastcall *)(int, int))ext_cmp_BSEARCH_CMP_FN);
  if ( !v1 )
  {
    if ( ext_list )
    {
      v3 = sk_find(ext_list, (int)v5);
      if ( v3 != -1 )
      {
        return sk_value((_DWORD *)ext_list, v3);
      }
    }

    return 0;
  }

  return *(_DWORD *)v1;
}
