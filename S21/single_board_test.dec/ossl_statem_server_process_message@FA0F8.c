int __fastcall ossl_statem_server_process_message(int *a1, int *a2)
{
  int result; // r0

  switch ( a1[16] )
  {
    case 20:
      result = tls_process_client_hello(a1, a2);
      break;

    case 27:
      result = tls_process_client_certificate(a1, (unsigned __int8 **)a2);
      break;

    case 28:
      result = tls_process_client_key_exchange(a1, a2);
      break;

    case 29:
      result = tls_process_cert_verify(a1, (unsigned __int8 **)a2);
      break;

    case 30:
      result = tls_process_next_proto(a1, (unsigned __int8 **)a2);
      break;

    case 31:
      result = tls_process_change_cipher_spec(a1, (int)a2);
      break;

    case 32:
      result = tls_process_finished(a1, a2);
      break;

    case 44:
      result = tls_process_key_update(a1, a2);
      break;

    case 49:
      result = tls_process_end_of_early_data(a1, (int)a2);
      break;

    default:
      ossl_statem_fatal(a1, 80, 603, 68, (int)"ssl/statem/statem_srvr.c", 1191);
      result = 0;
      break;
  }

  return result;
}
