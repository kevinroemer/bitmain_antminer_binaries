int __fastcall SSL_CTX_callback_ctrl(_DWORD *a1, int a2, int a3)
{
  if ( a2 != 15 )
  {
    return (*(int (__fastcall **)(_DWORD *))(*a1 + 112))(a1);
  }

  a1[46] = a3;
  return 1;
}
