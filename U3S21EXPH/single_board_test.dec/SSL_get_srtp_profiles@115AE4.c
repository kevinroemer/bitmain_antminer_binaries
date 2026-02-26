int __fastcall SSL_get_srtp_profiles(int result)
{
  int v1; // r3
  int v2; // r3

  v1 = result;
  if ( result )
  {
    result = *(_DWORD *)(result + 380);
    if ( !result )
    {
      v2 = *(_DWORD *)(v1 + 228);
      if ( v2 )
      {
        return *(_DWORD *)(v2 + 436);
      }
    }
  }

  return result;
}
