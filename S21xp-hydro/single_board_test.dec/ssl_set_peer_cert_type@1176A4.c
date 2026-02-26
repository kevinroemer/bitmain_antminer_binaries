int __fastcall ssl_set_peer_cert_type(int a1, int a2)
{
  *(_DWORD *)(a1 + 4) = a2;
  return 1;
}
