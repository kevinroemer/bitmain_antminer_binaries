int __fastcall crl_inf_cb(int a1, int a2)
{
  if ( !*(_DWORD *)a2 || !*(_DWORD *)(*(_DWORD *)a2 + 24) || a1 != 5 )
  {
    return 1;
  }

  OPENSSL_sk_set_cmp_func(*(_DWORD *)(*(_DWORD *)a2 + 24), (int)X509_REVOKED_cmp);
  return 1;
}
