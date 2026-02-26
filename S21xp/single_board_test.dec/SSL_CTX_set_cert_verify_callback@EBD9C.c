int __fastcall SSL_CTX_set_cert_verify_callback(int result, int a2, int a3)
{
  *(_DWORD *)(result + 104) = a2;
  *(_DWORD *)(result + 108) = a3;
  return result;
}
