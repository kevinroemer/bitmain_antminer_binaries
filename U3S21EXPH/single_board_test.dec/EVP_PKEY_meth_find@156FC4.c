int __fastcall EVP_PKEY_meth_find(int a1)
{
  signed int v1; // r1
  int result; // r0
  _DWORD *v3; // [sp+8h] [bp-70h] BYREF
  _DWORD v4[27]; // [sp+Ch] [bp-6Ch] BYREF

  v4[0] = a1;
  v3 = v4;
  if ( app_pkey_methods )
  {
    v1 = sk_find(app_pkey_methods, (int)v4);
    if ( v1 >= 0 )
    {
      return sk_value((_DWORD *)app_pkey_methods, v1);
    }
  }

  result = OBJ_bsearch_((int)&v3, (int)&standard_methods, 7, 4, (int (__fastcall *)(int, int))pmeth_cmp_BSEARCH_CMP_FN);
  if ( result )
  {
    return *(_DWORD *)result;
  }

  return result;
}
