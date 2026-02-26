int __fastcall BN_mod_add_quick(_DWORD **a1, _DWORD *a2, _DWORD *a3, _DWORD **a4)
{
  int v5; // r4

  v5 = bn_mod_add_fixed_top(a1, a2, a3, a4);
  if ( v5 )
  {
    bn_correct_top(a1);
  }

  return v5;
}
