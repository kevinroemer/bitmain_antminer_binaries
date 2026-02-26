int __fastcall SSL_CTX_set_psk_server_callback(int result, int a2)
{
  *(_DWORD *)(result + 436) = a2;
  return result;
}
