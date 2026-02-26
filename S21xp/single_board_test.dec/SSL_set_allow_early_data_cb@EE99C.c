int __fastcall SSL_set_allow_early_data_cb(int result, int a2, int a3)
{
  *(_DWORD *)(result + 3968) = a2;
  *(_DWORD *)(result + 3972) = a3;
  return result;
}
