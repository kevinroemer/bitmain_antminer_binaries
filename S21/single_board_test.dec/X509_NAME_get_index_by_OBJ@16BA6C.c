int __fastcall X509_NAME_get_index_by_OBJ(int *a1, int a2, int a3)
{
  _DWORD *v3; // r6
  signed int v4; // r4
  int v6; // r7
  int *v7; // r0

  if ( !a1 )
  {
    return -1;
  }

  v3 = (_DWORD *)*a1;
  if ( a3 < 0 )
  {
    v4 = 0;
  }
  else
  {
    v4 = a3 + 1;
  }

  v6 = OPENSSL_sk_num(*a1);
  if ( v4 >= v6 )
  {
    return -1;
  }

  while ( 1 )
  {
    v7 = (int *)OPENSSL_sk_value(v3, v4);
    if ( !OBJ_cmp(*v7, a2) )
    {
      break;
    }

    if ( ++v4 == v6 )
    {
      return -1;
    }
  }

  return v4;
}
