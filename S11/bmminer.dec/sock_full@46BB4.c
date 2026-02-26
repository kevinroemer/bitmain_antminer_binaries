bool __fastcall sock_full(int a1)
{
  _BYTE *v1; // r3

  v1 = *(_BYTE **)(a1 + 592);
  return *v1 || socket_full_isra_2(*(_DWORD *)(a1 + 588), (unsigned __int8)*v1);
}
