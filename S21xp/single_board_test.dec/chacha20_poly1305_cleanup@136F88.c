int __fastcall chacha20_poly1305_cleanup(int a1)
{
  int v1; // r4
  int v2; // r0

  v1 = *(_DWORD *)(a1 + 96);
  if ( v1 )
  {
    v2 = Poly1305_ctx_size();
    OPENSSL_cleanse(v1, v2 + 208);
  }

  return 1;
}
