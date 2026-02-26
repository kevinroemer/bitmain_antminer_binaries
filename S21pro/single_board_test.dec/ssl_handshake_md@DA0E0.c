int __fastcall ssl_handshake_md(int a1)
{
  unsigned __int8 algorithm2; // r0

  algorithm2 = ssl_get_algorithm2(a1);
  return ssl_md(algorithm2);
}
