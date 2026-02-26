int __fastcall hmac_signctx_init(int a1, int a2)
{
  int v3; // r5
  int v4; // r0

  v3 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 20);
  v4 = EVP_MD_CTX_test_flags(a2, -257);
  HMAC_CTX_set_flags(v3, v4);
  EVP_MD_CTX_set_flags(a2, 256);
  EVP_MD_CTX_set_update_fn(a2, (int)int_update);
  return 1;
}
