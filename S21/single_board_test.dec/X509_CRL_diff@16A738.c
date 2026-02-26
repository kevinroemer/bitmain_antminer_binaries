int __fastcall X509_CRL_diff(int a1, int a2, int a3, int a4)
{
  int issuer; // r9
  int v9; // r0
  int v10; // r0
  int v11; // r4
  int v12; // r0
  int Update; // r0
  int v14; // r0
  int v15; // r9
  int v16; // r2
  bool v17; // cc
  int v18; // r1
  int v19; // r0
  int v20; // r5
  _DWORD *REVOKED; // r10
  unsigned int v22; // r1
  int v23; // r9
  int v24; // r3
  bool v26; // zf
  int v27; // [sp+Ch] [bp-8h] BYREF

  if ( *(_DWORD *)(a1 + 96) || *(_DWORD *)(a2 + 96) )
  {
    ERR_put_error(11, 105, 127, (int)"crypto/x509/x509_vfy.c", 1993);
    return 0;
  }

  else if ( *(_DWORD *)(a1 + 92) && *(_DWORD *)(a2 + 92) )
  {
    issuer = X509_CRL_get_issuer(a1);
    v9 = X509_CRL_get_issuer(a2);
    if ( X509_NAME_cmp(issuer, v9) )
    {
      ERR_put_error(11, 105, 129, (int)"crypto/x509/x509_vfy.c", 2003);
      return 0;
    }

    else if ( crl_extension_match(a1, a2) )
    {
      if ( crl_extension_match(a1, a2) )
      {
        if ( ASN1_INTEGER_cmp(*(_DWORD *)(a2 + 92), *(_DWORD *)(a1 + 92)) <= 0 )
        {
          ERR_put_error(11, 105, 132, (int)"crypto/x509/x509_vfy.c", 2017);
          return 0;
        }

        else if ( a3 && (X509_CRL_verify(a1, a3) <= 0 || X509_CRL_verify(a2, a3) <= 0) )
        {
          ERR_put_error(11, 105, 131, (int)"crypto/x509/x509_vfy.c", 2023);
          return 0;
        }
        else
        {
          v10 = X509_CRL_new();
          v11 = v10;
          if ( !v10 )
          {
            goto LABEL_xA8AA;
          }

          if ( !X509_CRL_set_version(v10, 1) )
          {
            goto LABEL_xA8AA;
          }

          v12 = X509_CRL_get_issuer(a2);
          if ( !X509_CRL_set_issuer_name(v11, v12) )
          {
            goto LABEL_xA8AA;
          }

          Update = X509_CRL_get0_lastUpdate(a2);
          if ( !X509_CRL_set1_lastUpdate(v11, Update) )
          {
            goto LABEL_xA8AA;
          }

          v14 = X509_CRL_get0_nextUpdate(a2);
          if ( !X509_CRL_set1_nextUpdate(v11, v14) )
          {
            goto LABEL_xA8AA;
          }

          v15 = 0;
          v16 = *(_DWORD *)(a1 + 92);
          if ( !X509_CRL_add1_ext_i2d(v11) )
          {
            goto LABEL_xA8AA;
          }

          while ( 1 )
          {
            v17 = v15 < X509_CRL_get_ext_count(a2);
            v18 = v15;
            v19 = a2;
            ++v15;
            if ( !v17 )
            {
              break;
            }

            X509_CRL_get_ext(a2);
            if ( !X509_CRL_add_ext(v11) )
            {
              goto LABEL_xA8AA;
            }
          }

          v20 = 0;
          REVOKED = (_DWORD *)X509_CRL_get_REVOKED(v19, v18);
          while ( 1 )
          {
            v17 = v20 < OPENSSL_sk_num((int)REVOKED);
            v22 = v20++;
            if ( !v17 )
            {
              break;
            }

            v23 = OPENSSL_sk_value(REVOKED, v22);
            if ( !X509_CRL_get0_by_serial(a1, &v27, v23) )
            {
              v24 = X509_REVOKED_dup(v23);
              v27 = v24;
              if ( !v24 )
              {
                goto LABEL_xA8AA;
              }

              if ( !X509_CRL_add0_revoked(v11, v24) )
              {
                X509_REVOKED_free(v27);
                goto LABEL_xA8AA;
              }
            }
          }

          v26 = a3 == 0;
          if ( a3 )
          {
            v26 = a4 == 0;
          }

          if ( v26 )
          {
            return v11;
          }
          else
          {
            if ( !X509_CRL_sign(v11, a3, a4) )
            {
LABEL_xA8AA:
              ERR_put_error(11, 105, 65, (int)"crypto/x509/x509_vfy.c", 2085);
              X509_CRL_free(v11);
              return 0;
            }

            return v11;
          }
        }
      }
      else
      {
        ERR_put_error(11, 105, 128, (int)"crypto/x509/x509_vfy.c", 2012);
        return 0;
      }
    }
    else
    {
      ERR_put_error(11, 105, 110, (int)"crypto/x509/x509_vfy.c", 2008);
      return 0;
    }
  }
  else
  {
    ERR_put_error(11, 105, 130, (int)"crypto/x509/x509_vfy.c", 1998);
    return 0;
  }
}
