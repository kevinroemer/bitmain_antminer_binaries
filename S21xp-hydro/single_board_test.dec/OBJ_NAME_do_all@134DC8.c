int __fastcall OBJ_NAME_do_all(int a1, int a2, int a3)
{
  _DWORD v4[3]; // [sp+4h] [bp-Ch] BYREF

  v4[1] = a2;
  v4[0] = a1;
  v4[2] = a3;
  return lh_doall_arg(names_lh, do_all_fn_LHASH_DOALL_ARG, v4);
}
