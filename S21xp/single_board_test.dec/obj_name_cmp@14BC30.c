int __fastcall obj_name_cmp(int a1, int a2)
{
  int v5; // r0

  if ( *(_DWORD *)a1 != *(_DWORD *)a2 )
  {
    return *(_DWORD *)a1 - *(_DWORD *)a2;
  }

  if ( !name_funcs_stack || *(_DWORD *)a1 >= OPENSSL_sk_num(name_funcs_stack, a2, *(_DWORD *)a2) )
  {
    return sub_163D8(*(const char **)(a1 + 8), *(const char **)(a2 + 8));
  }

  v5 = OPENSSL_sk_value(name_funcs_stack, *(_DWORD *)a1);
  return (*(int (__fastcall **)(_DWORD, _DWORD))(v5 + 4))(*(_DWORD *)(a1 + 8), *(_DWORD *)(a2 + 8));
}
