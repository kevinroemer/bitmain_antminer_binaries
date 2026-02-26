int __fastcall tls_parse_certificate_authorities(int a1, int a2)
{
  int result; // r0

  result = parse_ca_names();
  if ( result )
  {
    result = 1;
    if ( *(_DWORD *)(a2 + 4) )
    {
      ossl_statem_fatal(a1, 50, 566, 110, "ssl/statem/extensions.c", 1271);
      return 0;
    }
  }

  return result;
}
