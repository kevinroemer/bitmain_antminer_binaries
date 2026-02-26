int __fastcall RSA_public_encrypt(int a1, int a2, int a3, int a4)
{
  return (*(int (__fastcall **)(int))(*(_DWORD *)(a4 + 8) + 4))(a1);
}
