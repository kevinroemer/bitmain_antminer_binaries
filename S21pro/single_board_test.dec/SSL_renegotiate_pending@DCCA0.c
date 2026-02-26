bool __fastcall SSL_renegotiate_pending(int a1)
{
  return *(_DWORD *)(a1 + 1516) != 0;
}
