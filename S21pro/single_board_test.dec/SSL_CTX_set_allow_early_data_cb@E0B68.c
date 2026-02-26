int __fastcall SSL_CTX_set_allow_early_data_cb(int result, int a2, int a3)
{
  *(_DWORD *)(result + 580) = a2;
  *(_DWORD *)(result + 584) = a3;
  return result;
}
