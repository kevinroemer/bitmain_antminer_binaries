int __fastcall engine_table_doall(int result, int a2, int a3)
{
  _DWORD v3[3]; // [sp+0h] [bp-Ch] BYREF

  v3[0] = a2;
  v3[1] = a3;
  if ( result )
  {
    return lh_doall_arg(result, (int (__fastcall *)(_DWORD, int))int_cb_LHASH_DOALL_ARG, (int)v3);
  }

  return result;
}
