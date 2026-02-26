int __fastcall trans_cb(int a1, int a2, int a3)
{
  int arg; // r0
  _DWORD *v6; // r3
  int (*v7)(void); // r2

  arg = BN_GENCB_get_arg(a3);
  v6 = *(_DWORD **)(arg + 32);
  v7 = *(int (**)(void))(arg + 28);
  *v6 = a1;
  v6[1] = a2;
  return v7();
}
