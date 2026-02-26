int __fastcall ssl_get_security_level_bits(int a1, int a2, int *a3)
{
  int security_level; // r0
  int v5; // r0

  if ( a2 )
  {
    security_level = SSL_CTX_get_security_level(a2);
  }
  else
  {
    security_level = SSL_get_security_level(a1);
  }

  v5 = security_level & ~(security_level >> 31);
  if ( v5 >= 5 )
  {
    v5 = 5;
  }

  if ( a3 )
  {
    *a3 = v5;
  }

  return minbits_table_29000[v5];
}
