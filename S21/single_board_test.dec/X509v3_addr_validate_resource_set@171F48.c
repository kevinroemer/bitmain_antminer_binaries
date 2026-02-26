int __fastcall X509v3_addr_validate_resource_set(_DWORD *a1, int *a2, int a3)
{
  if ( !a2 )
  {
    return 1;
  }

  if ( !a1 )
  {
    return 0;
  }

  if ( OPENSSL_sk_num((int)a1) && (a3 || !X509v3_addr_inherits(a2)) && OPENSSL_sk_num((int)a1) > 0 )
  {
    return addr_validate_path_internal_part_4(0, a1, a2);
  }

  return 0;
}
