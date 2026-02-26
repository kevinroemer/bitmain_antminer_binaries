int __fastcall CTLOG_STORE_get0_log_by_id(_DWORD *a1, const void *a2, size_t a3)
{
  int v6; // r4
  int v7; // r5
  bool v8; // cc
  int v9; // r1

  v6 = 0;
  do
  {
    v8 = v6 < OPENSSL_sk_num(*a1, a2, a3);
    v9 = v6++;
    if ( !v8 )
    {
      return 0;
    }

    v7 = OPENSSL_sk_value(*a1, v9);
  }
  while ( memcmp((const void *)(v7 + 4), a2, a3) );

  return v7;
}
