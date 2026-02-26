int __fastcall SSL_callback_ctrl(int a1, int a2, int a3)
{
  if ( a2 != 15 )
  {
    return (*(int (**)(void))(*(_DWORD *)(a1 + 8) + 108))();
  }

  *(_DWORD *)(a1 + 100) = a3;
  return 1;
}
