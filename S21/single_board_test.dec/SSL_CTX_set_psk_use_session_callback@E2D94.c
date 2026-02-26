int __fastcall SSL_CTX_set_psk_use_session_callback(int result, int a2)
{
  *(_DWORD *)(result + 444) = a2;
  return result;
}
