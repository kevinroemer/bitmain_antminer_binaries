int __fastcall X509_check_akid(int a1, int *a2)
{
  int v4; // r0
  int v5; // r1
  int serialNumber; // r0
  _DWORD *v8; // r5
  int v9; // r4
  _DWORD *v10; // r0
  bool v11; // cc
  unsigned int v12; // r1
  int v13; // r4
  int issuer_name; // r0

  if ( a2 )
  {
    v4 = *a2;
    if ( *a2 )
    {
      v5 = *(_DWORD *)(a1 + 56);
      if ( v5 )
      {
        if ( ASN1_OCTET_STRING_cmp(v4, v5) )
        {
          return 30;
        }
      }
    }

    if ( a2[2] )
    {
      serialNumber = X509_get_serialNumber(a1);
      if ( ASN1_INTEGER_cmp(serialNumber, a2[2]) )
      {
        return 31;
      }
    }

    v8 = (_DWORD *)a2[1];
    if ( v8 )
    {
      v9 = 0;
      while ( 1 )
      {
        v11 = v9 < sk_num((int)v8);
        v12 = v9++;
        if ( !v11 )
        {
          break;
        }

        v10 = (_DWORD *)sk_value(v8, v12);
        if ( *v10 == 4 )
        {
          v13 = v10[1];
          if ( !v13 )
          {
            return 0;
          }

          issuer_name = X509_get_issuer_name(a1);
          if ( X509_NAME_cmp(v13, issuer_name) )
          {
            return 31;
          }
          else
          {
            return 0;
          }
        }
      }
    }
  }

  return 0;
}
