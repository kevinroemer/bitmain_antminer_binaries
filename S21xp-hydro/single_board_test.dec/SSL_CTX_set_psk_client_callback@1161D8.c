int __fastcall SSL_CTX_set_psk_client_callback(int result, int a2)
{
  *(_DWORD *)(result + 336) = a2;
  return result;
}
