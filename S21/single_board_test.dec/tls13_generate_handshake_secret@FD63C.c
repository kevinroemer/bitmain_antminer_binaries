int __fastcall tls13_generate_handshake_secret(_DWORD *a1, void *a2, signed int a3)
{
  int v6; // r5
  int v7; // r0

  v6 = (int)(a1 + 67);
  v7 = ssl_handshake_md((int)a1);
  return tls13_generate_secret(a1, v7, (int)(a1 + 51), a2, a3, v6);
}
