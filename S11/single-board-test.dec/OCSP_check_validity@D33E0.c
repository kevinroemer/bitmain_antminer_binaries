int __fastcall OCSP_check_validity(int *a1, int *a2, int a3, int a4)
{
  int v8; // r6
  time_t timer; // [sp+8h] [bp-Ch] BYREF
  time_t v11; // [sp+Ch] [bp-8h] BYREF

  time(&timer);
  v8 = ASN1_GENERALIZEDTIME_check(a1);
  if ( v8 )
  {
    v11 = timer + a3;
    if ( X509_cmp_time(a1, &v11) > 0 )
    {
      v8 = 0;
      ERR_put_error(39, 115, 126, (int)"ocsp_cl.c", 343);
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
        ERR_put_error(39, 115, 127, (int)"ocsp_cl.c", 354);
      }
    }
  }
  else
  {
    ERR_put_error(39, 115, 123, (int)"ocsp_cl.c", 338);
  }

  if ( a2 )
  {
    if ( ASN1_GENERALIZEDTIME_check(a2) )
    {
      v11 = timer - a3;
      if ( X509_cmp_time(a2, &v11) < 0 )
      {
        v8 = 0;
        ERR_put_error(39, 115, 125, (int)"ocsp_cl.c", 370);
      }

      if ( ASN1_STRING_cmp((int)a2, (int)a1) >= 0 )
      {
        return v8;
      }
    }
    else
    {
      ERR_put_error(39, 115, 122, (int)"ocsp_cl.c", 365);
      v8 = 0;
      if ( ASN1_STRING_cmp((int)a2, (int)a1) >= 0 )
      {
        return v8;
      }
    }

    v8 = 0;
    ERR_put_error(39, 115, 124, (int)"ocsp_cl.c", 378);
  }

  return v8;
}
