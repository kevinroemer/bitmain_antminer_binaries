unsigned int __fastcall obj_name_hash(_DWORD *a1, int a2, int a3)
{
  __int64 v5; // r0

  if ( !name_funcs_stack || *a1 >= OPENSSL_sk_num(name_funcs_stack, a2, a3) )
  {
    return openssl_lh_strcasehash(a1[2]) ^ *a1;
  }

  v5 = OPENSSL_sk_value(name_funcs_stack, *a1);
  return (*(int (__fastcall **)(_DWORD, _DWORD))v5)(a1[2], HIDWORD(v5)) ^ *a1;
}
