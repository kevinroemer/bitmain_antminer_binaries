int __fastcall OCSP_check_validity(int a1, int a2, int a3, int a4)
{
  int v8; // r4
  time_t timer; // [sp+8h] [bp-Ch] BYREF
  int v11; // [sp+Ch] [bp-8h] BYREF

  time(&timer);
  if ( ASN1_GENERALIZEDTIME_check(a1) )
  {
    v11 = timer + a3;
    if ( X509_cmp_time(a1, &v11) > 0 )
    {
      v8 = 0;
      ERR_put_error(39, 115, 126, (int)"crypto/ocsp/ocsp_cl.c", 351);
    }
    else
    {
      v8 = 1;
    }

    if ( a4 >= 0 )
    {
      v11 = timer - a4;
      if ( X509_cmp_time(a1, &v11) < 0 )
      {
        v8 = 0;
        ERR_put_error(39, 115, 127, (int)"crypto/ocsp/ocsp_cl.c", 362);
      }
    }
  }
  else
  {
    v8 = 0;
    ERR_put_error(39, 115, 123, (int)"crypto/ocsp/ocsp_cl.c", 346);
  }

  if ( !a2 )
  {
    return v8;
  }

  if ( ASN1_GENERALIZEDTIME_check(a2) )
  {
    v11 = timer - a3;
    if ( X509_cmp_time(a2, &v11) < 0 )
    {
      v8 = 0;
      ERR_put_error(39, 115, 125, (int)"crypto/ocsp/ocsp_cl.c", 378);
    }

    if ( ASN1_STRING_cmp(a2, a1) >= 0 )
    {
      return v8;
    }
  }
  else
  {
    v8 = 0;
    ERR_put_error(39, 115, 122, (int)"crypto/ocsp/ocsp_cl.c", 373);
    if ( ASN1_STRING_cmp(a2, a1) >= 0 )
    {
      return v8;
    }
  }

  ERR_put_error(39, 115, 124, (int)"crypto/ocsp/ocsp_cl.c", 386);
  return 0;
}
