int __fastcall SSL_get_psk_identity_hint(int result)
{
  if ( result )
  {
    result = *(_DWORD *)(result + 1140);
    if ( result )
    {
      return *(_DWORD *)(result + 400);
    }
  }

  return result;
}
