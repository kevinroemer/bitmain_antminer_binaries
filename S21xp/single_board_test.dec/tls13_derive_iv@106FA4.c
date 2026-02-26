int __fastcall tls13_derive_iv(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  return tls13_hkdf_expand(a1, a2, a3, (int)"iv", 2u, 0, 0, a4, a5, 1);
}
