int __fastcall RSA_private_encrypt(int a1, int a2, int a3, int a4)
{
  return (*(int (**)(void))(*(_DWORD *)(a4 + 8) + 12))();
}
