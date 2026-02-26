int __fastcall X509v3_addr_validate_path(_DWORD *a1)
{
  int v2; // r0
  _DWORD *v3; // r5

  v2 = a1[20];
  if ( v2 )
  {
    if ( OPENSSL_sk_num(v2) )
    {
      if ( a1[7] )
      {
        v3 = (_DWORD *)a1[20];
        if ( v3 )
        {
          if ( OPENSSL_sk_num(a1[20]) > 0 && a1[7] )
          {
            return addr_validate_path_internal_part_4((int)a1, v3, nullptr);
          }
        }
      }
    }
  }

  a1[24] = 1;
  return 0;
}
