_DWORD *__fastcall SSL_get_peer_cert_chain(_DWORD *result)
{
  if ( result )
  {
    result = (_DWORD *)result[48];
    if ( result )
    {
      result = (_DWORD *)result[38];
      if ( result )
      {
        return (_DWORD *)*result;
      }
    }
  }

  return result;
}
