int __fastcall SSL_CTX_set_psk_find_session_callback(int result, int a2)
{
  *(_DWORD *)(result + 440) = a2;
  return result;
}
