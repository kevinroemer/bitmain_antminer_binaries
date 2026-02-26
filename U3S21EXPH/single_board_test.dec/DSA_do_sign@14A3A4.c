int __fastcall DSA_do_sign(int a1, int a2, int a3)
{
  return (*(int (**)(void))(*(_DWORD *)(a3 + 60) + 4))();
}
