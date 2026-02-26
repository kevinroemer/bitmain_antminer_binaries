int __fastcall X509v3_get_ext_by_critical(_DWORD *a1, int a2, int a3)
{
  signed int v3; // r4
  int v6; // r6

  if ( !a1 )
  {
    return -1;
  }

  v3 = (a3 + 1) & ~((a3 + 1) >> 31);
  v6 = OPENSSL_sk_num((int)a1);
  if ( v6 <= v3 )
  {
    return -1;
  }

  if ( a2 )
  {
    while ( *(int *)(OPENSSL_sk_value(a1, v3) + 4) <= 0 )
    {
      if ( v6 == ++v3 )
      {
        return -1;
      }
    }
  }
  else
  {
    while ( *(int *)(OPENSSL_sk_value(a1, v3) + 4) > 0 )
    {
      if ( v6 == ++v3 )
      {
        return -1;
      }
    }
  }

  return v3;
}
