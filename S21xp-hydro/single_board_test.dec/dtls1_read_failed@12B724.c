int __fastcall dtls1_read_failed(_DWORD *a1, int a2)
{
  int v2; // r4
  int rbio; // r0

  v2 = a2;
  if ( a2 > 0 )
  {
    v2 = 1;
    fprintf((FILE *)stderr, "invalid state reached %s:%d", "d1_both.c", 1028);
    return v2;
  }

  if ( !dtls1_is_timer_expired((int)a1) )
  {
    return v2;
  }

  if ( (SSL_state((int)a1) & 0x3000) == 0 && !a1[98] )
  {
    rbio = SSL_get_rbio((int)a1);
    BIO_set_flags(rbio, 1);
    return v2;
  }

  return dtls1_handle_timeout(a1);
}
