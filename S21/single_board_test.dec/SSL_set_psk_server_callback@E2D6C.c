int __fastcall SSL_set_psk_server_callback(int result, int a2)
{
  *(_DWORD *)(result + 1220) = a2;
  return result;
}
