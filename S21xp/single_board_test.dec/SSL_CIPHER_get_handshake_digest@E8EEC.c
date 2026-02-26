int __fastcall SSL_CIPHER_get_handshake_digest(int a1)
{
  if ( *(unsigned __int8 *)(a1 + 52) > 11u )
  {
    return 0;
  }
  else
  {
    return ssl_comp_methods[*(unsigned __int8 *)(a1 + 52) + 25];
  }
}
