int __fastcall hmac_signctx_init(int a1, int a2)
{
  HMAC_CTX_set_flags(*(_DWORD *)(a1 + 20) + 20, *(_DWORD *)(a2 + 8) & 0xFFFFFEFF);
  EVP_MD_CTX_set_flags(a2, 256);
  *(_DWORD *)(a2 + 20) = int_update_0;
  return 1;
}
