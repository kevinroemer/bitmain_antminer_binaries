int __fastcall OPENSSL_INIT_set_config_file_flags(int result, int a2)
{
  *(_DWORD *)(result + 8) = a2;
  return result;
}
