_DWORD *OPENSSL_INIT_new()
{
  _DWORD *result; // r0

  result = calloc(12u, 1u);
  if ( result )
  {
    result[2] = 50;
  }

  return result;
}
