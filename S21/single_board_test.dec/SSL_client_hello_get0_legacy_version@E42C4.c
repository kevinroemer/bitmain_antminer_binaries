int __fastcall SSL_client_hello_get0_legacy_version(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 1480);
  if ( result )
  {
    return *(_DWORD *)(result + 4);
  }

  return result;
}
