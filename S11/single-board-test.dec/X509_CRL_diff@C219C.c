int __fastcall X509_CRL_diff(int *a1, int *a2, int a3, int a4)
{
  int v8; // r6
  int v9; // r0
  int v10; // r0
  int v12; // r9
  int ext; // r0
  bool v14; // cc
  int v15; // r1
  int v16; // r3
  int v17; // r5
  _DWORD *v18; // r9
  unsigned int v19; // r1
  _DWORD *v20; // r10
  int v21; // r3
  int v22; // [sp+Ch] [bp-4h] BYREF

  if ( a1[10] || (v8 = a2[10]) != 0 )
  {
    v8 = 0;
    ERR_put_error(11, 105, 127, (int)"x509_vfy.c", 1982);
  }

  else if ( a1[9] && a2[9] )
  {
    if ( X509_NAME_cmp(*(_DWORD *)(*a1 + 8), *(_DWORD *)(*a2 + 8)) )
    {
      ERR_put_error(11, 105, 129, (int)"x509_vfy.c", 1992);
    }
    else
    {
      v8 = crl_extension_match((int)a1, (int)a2, 90);
      if ( v8 )
      {
        v8 = crl_extension_match((int)a1, (int)a2, 770);
        if ( v8 )
        {
          if ( ASN1_INTEGER_cmp(a2[9], a1[9]) <= 0 )
          {
            v8 = 0;
            ERR_put_error(11, 105, 132, (int)"x509_vfy.c", 2006);
          }

          else if ( a3 && (X509_CRL_verify(a1, a3) <= 0 || X509_CRL_verify(a2, a3) <= 0) )
          {
            ERR_put_error(11, 105, 131, (int)"x509_vfy.c", 2012);
            return 0;
          }
          else
          {
            v9 = X509_CRL_new();
            v8 = v9;
            if ( v9 )
            {
              if ( !X509_CRL_set_version(v9, 1) )
              {
                goto LABEL_x23E;
              }

              if ( !X509_CRL_set_issuer_name(v8, *(_DWORD *)(*a2 + 8)) )
              {
                goto LABEL_x23E;
              }

              if ( !X509_CRL_set_lastUpdate(v8, *(_DWORD *)(*a2 + 12)) )
              {
                goto LABEL_x23E;
              }

              if ( !X509_CRL_set_nextUpdate(v8, *(_DWORD *)(*a2 + 16)) )
              {
                goto LABEL_x23E;
              }

              v12 = 0;
              if ( !X509_CRL_add1_ext_i2d(v8, 140, a1[9], 1, 0) )
              {
                goto LABEL_x23E;
              }

              while ( 1 )
              {
                v14 = v12 < X509_CRL_get_ext_count(a2);
                v15 = v12++;
                if ( !v14 )
                {
                  break;
                }

                ext = X509_CRL_get_ext(a2, v15);
                if ( !X509_CRL_add_ext(v8, ext, -1) )
                {
                  goto LABEL_x23E;
                }
              }

              v16 = *a2;
              v17 = 0;
              v18 = *(_DWORD **)(v16 + 20);
              while ( 1 )
              {
                v14 = v17 < sk_num((int)v18);
                v19 = v17++;
                if ( !v14 )
                {
                  break;
                }

                v20 = (_DWORD *)sk_value(v18, v19);
                if ( !X509_CRL_get0_by_serial(a1, &v22, *v20) )
                {
                  v21 = X509_REVOKED_dup(v20);
                  v22 = v21;
                  if ( !v21 )
                  {
                    goto LABEL_x23E;
                  }

                  if ( !X509_CRL_add0_revoked(v8, v21) )
                  {
                    X509_REVOKED_free(v22);
                    goto LABEL_x23E;
                  }
                }
              }

              if ( a4 && a3 && !X509_CRL_sign(v8, a3, a4) )
              {
LABEL_x23E:
                ERR_put_error(11, 105, 65, (int)"x509_vfy.c", 2074);
                v10 = v8;
                v8 = 0;
                X509_CRL_free(v10);
              }
            }
            else
            {
              ERR_put_error(11, 105, 65, (int)"x509_vfy.c", 2074);
            }
          }
        }
        else
        {
          ERR_put_error(11, 105, 128, (int)"x509_vfy.c", 2001);
        }
      }
      else
      {
        ERR_put_error(11, 105, 110, (int)"x509_vfy.c", 1997);
      }
    }
  }
  else
  {
    ERR_put_error(11, 105, 130, (int)"x509_vfy.c", 1987);
    return 0;
  }

  return v8;
}
