int __fastcall cmac_signctx_init(int a1, int a2)
{
  EVP_MD_CTX_set_flags(a2, 256);
  EVP_MD_CTX_set_update_fn(a2, (int)int_update_2);
  return 1;
}
