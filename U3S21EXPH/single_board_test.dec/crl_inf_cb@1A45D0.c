int __fastcall crl_inf_cb(int a1, int a2)
{
  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)(*(_DWORD *)a2 + 20) )
    {
      if ( a1 == 5 )
      {
        sk_set_cmp_func(*(_DWORD *)(*(_DWORD *)a2 + 20), (int)X509_REVOKED_cmp);
      }
    }
  }

  return 1;
}
