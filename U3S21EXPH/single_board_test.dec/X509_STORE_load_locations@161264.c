int __fastcall X509_STORE_load_locations(int a1, int a2, int a3)
{
  int v4; // r5
  int v6; // r0
  int v7; // r0
  int v9; // r0
  int v10; // r0
  bool v11; // zf
  int v12; // r4

  v4 = a1;
  if ( a2 )
  {
    v6 = X509_LOOKUP_file();
    v7 = X509_STORE_add_lookup(v4, v6);
    if ( !v7 )
    {
      return 0;
    }

    a1 = X509_LOOKUP_ctrl(v7, 1, a2, 1, 0);
    if ( a1 != 1 )
    {
      return 0;
    }
  }

  if ( a3 )
  {
    v9 = X509_LOOKUP_hash_dir(a1);
    v10 = X509_STORE_add_lookup(v4, v9);
    if ( !v10 || X509_LOOKUP_ctrl(v10, 2, a3, 1, 0) != 1 )
    {
      return 0;
    }
  }

  v11 = a3 == 0;
  if ( !a3 )
  {
    v11 = a2 == 0;
  }

  v12 = v11;
  return v12 ^ 1;
}
