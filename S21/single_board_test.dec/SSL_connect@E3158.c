int __fastcall SSL_connect(_DWORD *a1)
{
  _DWORD *v1; // r4

  v1 = a1;
  if ( !a1[6] )
  {
    SSL_set_connect_state(a1);
    a1 = v1;
  }

  return SSL_do_handshake((int)a1);
}
