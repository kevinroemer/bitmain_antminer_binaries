int __fastcall X509_OBJECT_retrieve_match(_DWORD *a1, int *a2)
{
  unsigned int v4; // r1
  signed int i; // r4
  _DWORD *v6; // r0
  _DWORD *v7; // r5
  int v8; // r3
  int v9; // r0

  v4 = sk_find((int)a1, (int)a2);
  if ( v4 == -1 )
  {
    return 0;
  }
  else
  {
    if ( (unsigned int)(*a2 - 1) <= 1 )
    {
      for ( i = v4; ; ++i )
      {
        if ( i >= sk_num((int)a1) )
        {
          return 0;
        }

        v6 = (_DWORD *)sk_value(a1, i);
        v7 = v6;
        v8 = *v6;
        if ( *v6 != *a2 )
        {
          return 0;
        }

        if ( v8 == 1 )
        {
          v9 = X509_subject_name_cmp(v6[1], a2[1]);
        }
        else
        {
          if ( v8 != 2 )
          {
            goto LABEL_x3FB6;
          }

          v9 = X509_CRL_cmp(v6[1], a2[1]);
        }

        if ( v9 )
        {
          return 0;
        }

        v8 = *a2;
        if ( *a2 == 1 )
        {
          if ( !X509_cmp((int *)v7[1], (int *)a2[1]) )
          {
            return (int)v7;
          }

          continue;
        }

LABEL_x3FB6:
        if ( v8 != 2 || !X509_CRL_match(v7[1], a2[1]) )
        {
          return (int)v7;
        }
      }
    }

    return sk_value(a1, v4);
  }
}
