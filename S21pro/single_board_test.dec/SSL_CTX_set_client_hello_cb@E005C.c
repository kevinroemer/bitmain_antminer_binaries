int __fastcall SSL_CTX_set_client_hello_cb(int result, int a2, int a3)
{
  *(_DWORD *)(result + 296) = a2;
  *(_DWORD *)(result + 300) = a3;
  return result;
}
