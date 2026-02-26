int __fastcall X509_STORE_set_default_paths(int a1)
{
  int v2; // r0
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0

  v2 = X509_LOOKUP_file();
  v3 = X509_STORE_add_lookup(a1, v2);
  if ( !v3 )
  {
    return 0;
  }

  v4 = X509_LOOKUP_ctrl(v3, 1, 0, 3, 0);
  v5 = X509_LOOKUP_hash_dir(v4);
  v6 = X509_STORE_add_lookup(a1, v5);
  if ( !v6 )
  {
    return 0;
  }

  X509_LOOKUP_ctrl(v6, 2, 0, 3, 0);
  ERR_clear_error();
  return 1;
}
