int __fastcall ssl3_send_client_certificate(_DWORD *a1)
{
  int v1; // r3
  int v2; // r1
  int v5; // r2
  int (*v6)(void); // r3
  int v7; // r1
  int v8; // r0
  int v9; // r5
  int v10; // r3
  int *v11; // r3
  bool v12; // zf
  int v13; // r3
  int v14; // r5
  int client_CA_list; // r0
  int v16; // r5
  int v17; // [sp+10h] [bp-Ch] BYREF
  _DWORD v18[2]; // [sp+14h] [bp-8h] BYREF

  v1 = a1[13];
  v2 = 4464;
  v17 = 0;
  v18[0] = 0;
  switch ( v1 )
  {
    case 4464:
      v5 = a1[38];
      v6 = *(int (**)(void))(v5 + 324);
      if ( v6 )
      {
        v7 = *(_DWORD *)(v5 + 328);
        v8 = v6();
        v9 = v8;
        if ( v8 < 0 )
        {
          goto LABEL_x9B8;
        }

        if ( !v8 )
        {
LABEL_x8C8:
          ssl3_send_alert(a1, 2, 80);
          a1[13] = 5;
          return v9;
        }

        a1[6] = 1;
      }

      if ( ssl3_check_client_certificate(a1) )
      {
LABEL_x892:
        v10 = a1[22];

LABEL_x894:
        v11 = *(int **)(v10 + 856);
        a1[13] = 4467;
        v12 = v11 == (int *)2;
        if ( v11 == (int *)2 )
        {
          v2 = 0;
        }
        else
        {
          v11 = (int *)a1[38];
        }

        if ( !v12 )
        {
          v2 = *v11;
        }

        v9 = ssl3_output_cert_chain(a1, v2);
        if ( v9 )
        {
          return (*(int (__fastcall **)(_DWORD *))(*(_DWORD *)(a1[2] + 100) + 68))(a1);
        }

        ERR_put_error(20, 151, 68, "s3_clnt.c", 3421);
        goto LABEL_x8C8;
      }

      a1[13] = 4465;
      break;

    case 4465:
      break;

    case 4466:
      goto LABEL_x892;

    default:
      return (*(int (__fastcall **)(_DWORD *))(*(_DWORD *)(a1[2] + 100) + 68))(a1);
  }

  v13 = a1[57];
  v14 = *(_DWORD *)(v13 + 252);
  if ( v14 )
  {
    client_CA_list = SSL_get_client_CA_list(a1);
    v16 = ENGINE_load_ssl_client_cert(v14, a1, client_CA_list, &v17, v18, 0, 0, 0);
    if ( v16 )
    {
      goto LABEL_x920;
    }

    v13 = a1[57];
  }

  v16 = *(_DWORD *)(v13 + 116);
  if ( v16 )
  {
    v16 = ((int (__fastcall *)(_DWORD *, int *, _DWORD *))v16)(a1, &v17, v18);

LABEL_x920:
    if ( v16 >= 0 )
    {
      a1[6] = 1;
      if ( v16 == 1 )
      {
        if ( v18[0] && v17 )
        {
          a1[13] = 4465;
          v16 = SSL_use_certificate(a1);
          if ( v16 )
          {
            v16 = SSL_use_PrivateKey(a1, v18[0]) != 0;
          }
        }
        else
        {
          ERR_put_error(20, 151, 106, "s3_clnt.c", 3393);
          v16 = 0;
        }
      }

      goto LABEL_x92C;
    }

LABEL_x9B8:
    a1[6] = 4;
    return -1;
  }

  a1[6] = 1;

LABEL_x92C:
  if ( v17 )
  {
    X509_free(v17);
  }

  if ( v18[0] )
  {
    EVP_PKEY_free(v18[0]);
  }

  if ( v16 && ssl3_check_client_certificate(a1) )
  {
    goto LABEL_x892;
  }

  if ( *a1 != 768 )
  {
    v10 = a1[22];
    *(_DWORD *)(v10 + 856) = 2;
    goto LABEL_x894;
  }

  *(_DWORD *)(a1[22] + 856) = 0;
  ssl3_send_alert(a1, 1, 41);
  return 1;
}
