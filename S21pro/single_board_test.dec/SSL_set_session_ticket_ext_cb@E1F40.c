int __fastcall SSL_set_session_ticket_ext_cb(int result, int a2, int a3)
{
  if ( result )
  {
    *(_DWORD *)(result + 1412) = a2;
    *(_DWORD *)(result + 1416) = a3;
    return 1;
  }

  return result;
}
