int __fastcall SSL_CTX_set_next_protos_advertised_cb(int result, int a2, int a3)
{
  *(_DWORD *)(result + 420) = a2;
  *(_DWORD *)(result + 424) = a3;
  return result;
}
