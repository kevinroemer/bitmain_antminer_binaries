int __fastcall cmac_signctx_init(int a1, int a2)
{
  EVP_MD_CTX_set_flags(a2, 256);
  *(_DWORD *)(a2 + 20) = int_update;
  return 1;
}
