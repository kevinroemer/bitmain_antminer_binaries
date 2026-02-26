int __fastcall tls13_generate_master_secret(_DWORD *a1, int a2, int a3, int a4, _DWORD *a5)
{
  int v8; // r5

  v8 = ssl_handshake_md((int)a1);
  *a5 = EVP_MD_size(v8);
  return tls13_generate_secret(a1, v8, a3, nullptr, 0, a2);
}
