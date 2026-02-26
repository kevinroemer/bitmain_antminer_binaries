int __fastcall PKCS12_parse(int a1, const char *a2, int *a3, int *a4, int **a5)
{
  const char *v6; // r10
  int *v9; // r7
  int *v10; // r6
  signed int i; // r4
  int v12; // r11
  char *v13; // r0
  int *v14; // r5
  int v15; // r0
  int v16; // r3
  int *v17; // r0
  int *v18; // r4
  int *v19; // r0
  int result; // r0
  int *v21; // r0
  int *v22; // r4
  int *v23; // r0
  int *v24; // r0

  v6 = a2;
  if ( !a1 )
  {
    ERR_put_error(35, 118, 105, (int)"p12_kiss.c", 91);
    return 0;
  }

  if ( a3 )
  {
    *a3 = 0;
  }

  if ( a4 )
  {
    *a4 = 0;
  }

  if ( !a2 || !*a2 )
  {
    if ( PKCS12_verify_mac(a1, 0, 0) )
    {
      v6 = nullptr;
      goto LABEL_xB34;
    }

    v15 = PKCS12_verify_mac(a1, &ptr, 0);
    v16 = 115;
    if ( v15 )
    {
      v6 = &ptr;
      goto LABEL_xB34;
    }

LABEL_xD0A:
    v18 = (int *)v15;
    v9 = (int *)v15;
    ERR_put_error(35, 118, 113, (int)"p12_kiss.c", v16);
    goto LABEL_xC10;
  }

  v15 = PKCS12_verify_mac(a1, a2, -1);
  if ( !v15 )
  {
    v16 = 119;
    goto LABEL_xD0A;
  }

LABEL_xB34:
  v9 = sk_new_null();
  if ( !v9 )
  {
    ERR_put_error(35, 118, 65, (int)"p12_kiss.c", 127);
    return 0;
  }

  v10 = (int *)PKCS12_unpack_authsafes(a1);
  if ( !v10 )
  {
LABEL_xCE2:
    ERR_put_error(35, 118, 114, (int)"p12_kiss.c", 132);
    v18 = nullptr;

LABEL_xC10:
    if ( a3 )
    {
      if ( *a3 )
      {
        EVP_PKEY_free((_DWORD *)*a3);
      }
    }

LABEL_xC20:
    if ( a4 )
    {
      if ( *a4 )
      {
        X509_free(*a4);
      }
    }

    if ( v18 )
    {
      X509_free((int)v18);
    }

    result = (int)v9;
    if ( v9 )
    {
      sk_pop_free(v9, (void (__fastcall *)(int))X509_free);
      return 0;
    }

    return result;
  }

  for ( i = 0; i < sk_num((int)v10); ++i )
  {
    v12 = sk_value(v10, i);
    v13 = OBJ_obj2nid(*(_DWORD *)(v12 + 16));
    if ( v13 == (char *)21 )
    {
      v14 = (int *)PKCS12_unpack_p7data(v12);
    }
    else
    {
      if ( v13 != (char *)26 )
      {
        continue;
      }

      v14 = (int *)PKCS12_unpack_p7encdata(v12, v6, -1);
    }

    if ( !v14 )
    {
      goto LABEL_xCDA;
    }

    if ( !parse_bags_constprop_1(v14, (int)v6, a3, v9) )
    {
      sk_pop_free(v14, (void (__fastcall *)(int))PKCS12_SAFEBAG_free);

LABEL_xCDA:
      sk_pop_free(v10, (void (__fastcall *)(int))PKCS7_free);
      goto LABEL_xCE2;
    }

    sk_pop_free(v14, (void (__fastcall *)(int))PKCS12_SAFEBAG_free);
  }

  sk_pop_free(v10, (void (__fastcall *)(int))PKCS7_free);
  if ( a5 )
  {
    if ( a3 )
    {
      if ( a4 )
      {
        while ( 1 )
        {
          v17 = sk_pop(v9);
          v18 = v17;
          if ( !v17 )
          {
            break;
          }

          if ( *a3 && !*a4 && X509_check_private_key((int)v17, (_DWORD *)*a3) )
          {
            *a4 = (int)v18;
          }
          else
          {
            v19 = *a5;
            if ( !*a5 )
            {
              v19 = sk_new_null();
              *a5 = v19;
              if ( !v19 )
              {
                goto LABEL_xC10;
              }
            }

            if ( !sk_push(v19, (int)v18) )
            {
              goto LABEL_xC10;
            }
          }
        }
      }
      else
      {
        while ( 1 )
        {
          v18 = sk_pop(v9);
          if ( !v18 )
          {
            break;
          }

          v24 = *a5;
          if ( !*a5 )
          {
            v24 = sk_new_null();
            *a5 = v24;
            if ( !v24 )
            {
              goto LABEL_xC10;
            }
          }

          if ( !sk_push(v24, (int)v18) )
          {
            goto LABEL_xC10;
          }
        }
      }
    }
    else
    {
      while ( 1 )
      {
        v18 = sk_pop(v9);
        if ( !v18 )
        {
          break;
        }

        v23 = *a5;
        if ( !*a5 )
        {
          v23 = sk_new_null();
          *a5 = v23;
          if ( !v23 )
          {
            goto LABEL_xC20;
          }
        }

        if ( !sk_push(v23, (int)v18) )
        {
          goto LABEL_xC20;
        }
      }
    }
  }
  else
  {
    if ( !a4 )
    {
      goto LABEL_xC7A;
    }

LABEL_xC50:
    if ( a3 )
    {
      while ( 1 )
      {
        v21 = sk_pop(v9);
        v22 = v21;
        if ( !v21 )
        {
          break;
        }

        if ( !*a3 || *a4 || !X509_check_private_key((int)v21, (_DWORD *)*a3) )
        {
          goto LABEL_xC6E;
        }

        *a4 = (int)v22;
      }
    }
    else
    {
LABEL_xC7A:
      while ( 1 )
      {
        v22 = sk_pop(v9);
        if ( !v22 )
        {
          break;
        }

LABEL_xC6E:
        X509_free((int)v22);
        if ( a4 )
        {
          goto LABEL_xC50;
        }
      }
    }
  }

  sk_pop_free(v9, (void (__fastcall *)(int))X509_free);
  return 1;
}
