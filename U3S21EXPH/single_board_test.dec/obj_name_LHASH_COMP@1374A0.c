int __fastcall obj_name_LHASH_COMP(int a1, int a2)
{
  int result; // r0
  int v5; // r0

  result = *(_DWORD *)a1 - *(_DWORD *)a2;
  if ( !result )
  {
    if ( name_funcs_stack && sk_num(name_funcs_stack) > *(_DWORD *)a1 )
    {
      v5 = sk_value(name_funcs_stack, *(_DWORD *)a1);
      return (*(int (__fastcall **)(_DWORD, _DWORD))(v5 + 4))(*(_DWORD *)(a1 + 8), *(_DWORD *)(a2 + 8));
    }
    else
    {
      return sub_4B644(*(const char **)(a1 + 8), *(const char **)(a2 + 8));
    }
  }

  return result;
}
