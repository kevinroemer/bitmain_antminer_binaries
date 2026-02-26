int __fastcall SSL_CTX_set_default_ctlog_list_file(int a1)
{
  return CTLOG_STORE_load_default_file(*(_DWORD *)(a1 + 264));
}
