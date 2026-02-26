int __fastcall SSL_set_psk_find_session_callback(int result, int a2)
{
  *(_DWORD *)(result + 1224) = a2;
  return result;
}
