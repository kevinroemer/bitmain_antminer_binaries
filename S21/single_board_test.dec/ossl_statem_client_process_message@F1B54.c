int __fastcall ossl_statem_client_process_message(int *a1, int *a2)
{
  int result; // r0
  unsigned int v4; // r3
  int v5; // r2
  unsigned int v6; // r3
  unsigned int v7; // r5
  int v8; // [sp+Ch] [bp-10h] BYREF
  _DWORD v9[3]; // [sp+10h] [bp-Ch] BYREF

  switch ( a1[16] )
  {
    case 2:
      result = dtls_process_hello_verify((int)a1, a2);
      break;

    case 3:
      result = tls_process_server_hello(a1, (unsigned __int8 **)a2);
      break;

    case 4:
      result = tls_process_server_certificate(a1, (unsigned __int8 **)a2);
      break;

    case 5:
      result = tls_process_cert_status(a1, (int)a2);
      break;

    case 6:
      result = tls_process_key_exchange(a1, a2);
      break;

    case 7:
      result = tls_process_certificate_request(a1, (unsigned __int8 **)a2);
      break;

    case 8:
      result = tls_process_server_done(a1, (int)a2);
      break;

    case 9:
      result = tls_process_new_session_ticket(a1, a2);
      break;

    case 10:
      result = tls_process_change_cipher_spec();
      break;

    case 11:
      result = tls_process_finished();
      break;

    case 38:
      v4 = a2[1];
      v8 = 0;
      if ( v4 > 1
        && (v5 = *a2, v6 = v4 - 2, v7 = *(unsigned __int8 *)(*a2 + 1) | (*(unsigned __int8 *)*a2 << 8), v7 <= v6)
        && v7 == v6 )
      {
        *a2 = v5 + 2 + v7;
        a2[1] = 0;
        v9[0] = v5 + 2;
        v9[1] = v7;
        if ( tls_collect_extensions(a1, (int)v9, 1024, &v8, nullptr, 1)
          && tls_parse_all_extensions(a1, 1024, v8, 0, 0, 1) )
        {
          CRYPTO_free(v8, "ssl/statem/statem_clnt.c", 3711);
          return 3;
        }
      }
      else
      {
        ossl_statem_fatal(a1, 50, 444, 159, (int)"ssl/statem/statem_clnt.c", 3698);
      }

      CRYPTO_free(v8, "ssl/statem/statem_clnt.c", 3715);
      result = 0;
      break;

    case 39:
      result = tls_process_cert_verify();
      break;

    case 41:
      result = tls_process_hello_req(a1, (int)a2);
      break;

    case 45:
      result = tls_process_key_update();
      break;

    default:
      ossl_statem_fatal(a1, 80, 594, 68, (int)"ssl/statem/statem_clnt.c", 1030);
      result = 0;
      break;
  }

  return result;
}
