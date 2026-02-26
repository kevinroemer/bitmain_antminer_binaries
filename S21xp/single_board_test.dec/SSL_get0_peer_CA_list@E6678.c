int __fastcall SSL_get0_peer_CA_list(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 124);
  if ( result )
  {
    return *(_DWORD *)(result + 548);
  }

  return result;
}
