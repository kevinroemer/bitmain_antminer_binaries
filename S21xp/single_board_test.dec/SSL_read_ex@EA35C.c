int __fastcall SSL_read_ex(_DWORD *a1, int a2, int a3, _DWORD *a4)
{
  int internal; // r0

  internal = ssl_read_internal(a1, a2, a3, a4);
  return internal & ~(internal >> 31);
}
