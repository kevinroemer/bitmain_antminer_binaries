int __fastcall dtls1_read_failed(_DWORD *a1, int a2)
{
  int rbio; // r0

  if ( a2 <= 0 )
  {
    if ( !dtls1_is_timer_expired() || ossl_statem_in_error((int)a1) )
    {
      return a2;
    }

    else if ( SSL_in_init((int)a1) )
    {
      return dtls1_handle_timeout(a1);
    }
    else
    {
      rbio = SSL_get_rbio((int)a1);
      BIO_set_flags(rbio, 1);
      return a2;
    }
  }
  else
  {
    ossl_statem_fatal(a1, 80, 339, 68, (int)"ssl/statem/statem_dtls.c", 972);
    return 0;
  }
}
