int __fastcall ssl_cert_set_cert_cb(int result, int a2, int a3)
{
  *(_DWORD *)(result + 224) = a2;
  *(_DWORD *)(result + 228) = a3;
  return result;
}
