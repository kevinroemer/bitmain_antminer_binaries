int __fastcall SSL_set_psk_use_session_callback(int result, int a2)
{
  *(_DWORD *)(result + 1228) = a2;
  return result;
}
