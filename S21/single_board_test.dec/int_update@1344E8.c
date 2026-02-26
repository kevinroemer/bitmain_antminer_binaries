bool __fastcall int_update(int a1, int a2, int a3)
{
  int v5; // r0

  v5 = EVP_MD_CTX_pkey_ctx(a1);
  return HMAC_Update(*(_DWORD *)(*(_DWORD *)(v5 + 20) + 20), a2, a3) != 0;
}
