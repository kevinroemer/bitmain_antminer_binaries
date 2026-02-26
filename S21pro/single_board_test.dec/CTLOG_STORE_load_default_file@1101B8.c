int __fastcall CTLOG_STORE_load_default_file(int a1)
{
  int v2; // r1

  v2 = ossl_safe_getenv("CTLOG_FILE");
  if ( v2 )
  {
    return CTLOG_STORE_load_file(a1, v2);
  }
  else
  {
    return CTLOG_STORE_load_file(a1, (int)"/home/mylz4/lib/openssl/ssl/ct_log_list.cnf");
  }
}
