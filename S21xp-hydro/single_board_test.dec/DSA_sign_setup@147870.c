int __fastcall DSA_sign_setup(int a1)
{
  return (*(int (**)(void))(*(_DWORD *)(a1 + 60) + 8))();
}
