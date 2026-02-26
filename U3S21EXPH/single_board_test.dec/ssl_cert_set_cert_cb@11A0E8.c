int __fastcall ssl_cert_set_cert_cb(int result, int a2, int a3)
{
  *(_DWORD *)(result + 324) = a2;
  *(_DWORD *)(result + 328) = a3;
  return result;
}
