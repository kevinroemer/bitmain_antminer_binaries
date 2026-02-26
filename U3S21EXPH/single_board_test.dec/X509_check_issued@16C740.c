int __fastcall X509_check_issued(_DWORD *a1, int a2)
{
  int subject_name; // r5
  int issuer_name; // r0
  int result; // r0
  _DWORD *v7; // r5
  int v8; // r1
  int serialNumber; // r0
  int v10; // r5
  int v11; // r0
  int v12; // r0
  _DWORD *v13; // r7
  int v14; // r5
  _DWORD *v15; // r0
  bool v16; // cc
  unsigned int v17; // r1

  subject_name = X509_get_subject_name((int)a1);
  issuer_name = X509_get_issuer_name(a2);
  if ( X509_NAME_cmp(subject_name, issuer_name) )
  {
    return 29;
  }

  if ( (a1[10] & 0x100) == 0 )
  {
    x509v3_cache_extensions_part_7((int)a1);
  }

  if ( (*(_DWORD *)(a2 + 40) & 0x100) == 0 )
  {
    x509v3_cache_extensions_part_7(a2);
  }

  v7 = *(_DWORD **)(a2 + 60);
  if ( v7 )
  {
    if ( *v7 )
    {
      v8 = a1[14];
      if ( v8 )
      {
        if ( ASN1_OCTET_STRING_cmp(*v7, v8) )
        {
          return 30;
        }
      }
    }

    if ( v7[2] )
    {
      serialNumber = X509_get_serialNumber((int)a1);
      if ( ASN1_INTEGER_cmp(serialNumber, v7[2]) )
      {
        return 31;
      }
    }

    v13 = (_DWORD *)v7[1];
    if ( v13 )
    {
      v14 = 0;
      while ( 1 )
      {
        v16 = v14 < sk_num((int)v13);
        v17 = v14++;
        if ( !v16 )
        {
          break;
        }

        v15 = (_DWORD *)sk_value(v13, v17);
        if ( *v15 == 4 )
        {
          v10 = v15[1];
          if ( v10 )
          {
            v11 = X509_get_issuer_name((int)a1);
            if ( X509_NAME_cmp(v10, v11) )
            {
              return 31;
            }
          }

          break;
        }
      }
    }
  }

  v12 = a1[10];
  if ( (*(_DWORD *)(a2 + 40) & 0x400) != 0 )
  {
    result = a1[10] & 2;
    if ( result )
    {
      if ( (a1[11] & 0x80) != 0 )
      {
        return 0;
      }
      else
      {
        return 39;
      }
    }
  }
  else
  {
    result = a1[10] & 2;
    if ( result )
    {
      if ( (a1[11] & 4) != 0 )
      {
        return 0;
      }
      else
      {
        return 32;
      }
    }
  }

  return result;
}
