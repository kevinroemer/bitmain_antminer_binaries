int __fastcall EVP_CIPHER_do_all(int a1, int a2)
{
  _DWORD v3[2]; // [sp+0h] [bp-Ch] BYREF

  v3[0] = a2;
  v3[1] = a1;
  return OBJ_NAME_do_all(2, (int)do_all_cipher_fn, (int)v3);
}
