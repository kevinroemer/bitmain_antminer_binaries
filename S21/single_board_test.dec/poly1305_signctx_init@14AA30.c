int __fastcall poly1305_signctx_init(int a1, int a2)
{
  int v2; // r4
  int v5; // r6

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24);
  if ( *(_DWORD *)v2 != 32 )
  {
    return 0;
  }

  v5 = *(_DWORD *)(a1 + 20);
  EVP_MD_CTX_set_flags(a2, 256);
  EVP_MD_CTX_set_update_fn(a2, (int)int_update_0);
  Poly1305_Init((_DWORD *)(v5 + 16), *(_DWORD **)(v2 + 8));
  return 1;
}
