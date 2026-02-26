int __fastcall SSL_set_session_ticket_ext_cb(int result, int a2, int a3)
{
  if ( result )
  {
    *(_DWORD *)(result + 352) = a2;
    *(_DWORD *)(result + 356) = a3;
    return 1;
  }

  return result;
}
