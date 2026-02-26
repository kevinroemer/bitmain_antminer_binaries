int __fastcall EVP_PKEY_meth_find(int a1)
{
  int v1; // r1
  int result; // r0
  _DWORD *v3; // [sp+8h] [bp-88h] BYREF
  _DWORD v4[33]; // [sp+Ch] [bp-84h] BYREF

  v4[0] = a1;
  v3 = v4;
  if ( app_pkey_methods )
  {
    v1 = OPENSSL_sk_find(app_pkey_methods, v4);
    if ( v1 >= 0 )
    {
      return OPENSSL_sk_value(app_pkey_methods, v1);
    }
  }

  result = OBJ_bsearch_(&v3, &standard_methods_0, 18, 4, pmeth_cmp_BSEARCH_CMP_FN);
  if ( result )
  {
    return *(_DWORD *)result;
  }

  return result;
}
