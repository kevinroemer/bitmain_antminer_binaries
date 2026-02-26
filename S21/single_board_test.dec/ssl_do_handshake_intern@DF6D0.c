int __fastcall ssl_do_handshake_intern(int a1)
{
  return (*(int (**)(void))(*(_DWORD *)a1 + 24))();
}
