int __fastcall DH_generate_key(int a1)
{
  return (*(int (**)(void))(*(_DWORD *)(a1 + 64) + 4))();
}
