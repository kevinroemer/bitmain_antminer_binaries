int __fastcall OBJ_NAME_do_all(int a1, int a2, int a3)
{
  _DWORD v4[4]; // [sp+4h] [bp-10h] BYREF

  v4[1] = a2;
  v4[0] = a1;
  v4[2] = a3;
  return OPENSSL_LH_doall_arg(names_lh, (int (__fastcall *)(_DWORD, int))do_all_fn, (int)v4);
}
