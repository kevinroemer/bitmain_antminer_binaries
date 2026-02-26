int __fastcall X509v3_get_ext_by_critical(_DWORD *a1, int a2, int a3)
{
  signed int v5; // r4
  int v6; // r5

  if ( !a1 )
  {
    return -1;
  }

  v5 = (a3 + 1) & ~((a3 + 1) >> 31);
  v6 = sk_num((int)a1);
  if ( v6 <= v5 )
  {
    return -1;
  }

  if ( a2 )
  {
    while ( *(int *)(sk_value(a1, v5) + 4) <= 0 )
    {
      if ( ++v5 == v6 )
      {
        return -1;
      }
    }
  }
  else
  {
    while ( *(int *)(sk_value(a1, v5) + 4) > 0 )
    {
      if ( ++v5 == v6 )
      {
        return -1;
      }
    }
  }

  return v5;
}
