int __fastcall EVP_MD_do_all_sorted(int a1, int a2)
{
  int v4; // r3
  _DWORD v6[2]; // [sp+0h] [bp-Ch] BYREF

  OPENSSL_init_crypto(8, 0, 0);
  v6[0] = a2;
  v6[1] = a1;
  return ((int (__fastcall *)(int, int (__fastcall *)(_DWORD *, _DWORD *), _DWORD *, int))OBJ_NAME_do_all_sorted)(
           1,
           do_all_md_fn,
           v6,
           v4);
}
