void __fastcall EVP_CIPHER_do_all_sorted(int a1, int a2)
{
  _DWORD v2[2]; // [sp+0h] [bp-Ch] BYREF

  v2[0] = a2;
  v2[1] = a1;
  OBJ_NAME_do_all_sorted(
    2,
    (void (__fastcall *)(int, int))do_all_cipher_fn,
    (int)v2,
    (unsigned __int16)do_all_cipher_fn);
}
