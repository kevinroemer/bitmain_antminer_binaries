int __fastcall SSL_get_psk_identity(int result)
{
  if ( result )
  {
    result = *(_DWORD *)(result + 1140);
    if ( result )
    {
      return *(_DWORD *)(result + 404);
    }
  }

  return result;
}
