int __fastcall EVP_CIPHER_do_all_sorted(int a1, int a2)
{
  _DWORD v5[2]; // [sp+0h] [bp-Ch] BYREF

  OPENSSL_init_crypto(4, 0, 0);
  v5[0] = a2;
  v5[1] = a1;
  return ((int (__fastcall *)(int, int (__fastcall *)(_DWORD *, _DWORD *), _DWORD *))OBJ_NAME_do_all_sorted)(
           2,
           do_all_cipher_fn,
           v5);
}
