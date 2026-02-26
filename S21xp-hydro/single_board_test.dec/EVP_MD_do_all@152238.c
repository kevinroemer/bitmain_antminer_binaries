int __fastcall EVP_MD_do_all(int a1, int a2)
{
  _DWORD v3[2]; // [sp+0h] [bp-Ch] BYREF

  v3[0] = a2;
  v3[1] = a1;
  return OBJ_NAME_do_all(1, (int)do_all_md_fn, (int)v3);
}
