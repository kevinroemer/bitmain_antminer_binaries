const char *__fastcall SSL_get_version(int *a1)
{
  return ssl_protocol_to_string(*a1);
}
