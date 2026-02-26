int __fastcall SSL_set_psk_client_callback(int result, int a2)
{
  *(_DWORD *)(result + 1216) = a2;
  return result;
}
