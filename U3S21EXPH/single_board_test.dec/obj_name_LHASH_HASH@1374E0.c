int __fastcall obj_name_LHASH_HASH(_DWORD *a1)
{
  int v2; // r0
  int (__fastcall **v4)(_DWORD); // r0

  if ( name_funcs_stack && sk_num(name_funcs_stack) > *a1 )
  {
    v4 = (int (__fastcall **)(_DWORD))sk_value(name_funcs_stack, *a1);
    v2 = (*v4)(a1[2]);
  }
  else
  {
    v2 = lh_strhash(a1[2]);
  }

  return v2 ^ *a1;
}
