int __fastcall ssl3_renegotiate_check(int a1)
{
  _DWORD *v1; // r3
  _DWORD *v4; // r3
  int v5; // r4
  int v6; // r1

  v1 = *(_DWORD **)(a1 + 88);
  if ( !v1[101] || v1[62] || v1[66] || (SSL_state(a1) & 0x3000) != 0 )
  {
    return 0;
  }

  v4 = *(_DWORD **)(a1 + 88);
  *(_DWORD *)(a1 + 52) = 12292;
  v5 = v4[103];
  v6 = v4[102];
  v4[101] = 0;
  v4[103] = v5 + 1;
  v4[102] = v6 + 1;
  return 1;
}
