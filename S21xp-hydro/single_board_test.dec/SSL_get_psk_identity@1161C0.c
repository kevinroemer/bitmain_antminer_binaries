int __fastcall SSL_get_psk_identity(int result)
{
  if ( result )
  {
    result = *(_DWORD *)(result + 192);
    if ( result )
    {
      return *(_DWORD *)(result + 144);
    }
  }

  return result;
}
