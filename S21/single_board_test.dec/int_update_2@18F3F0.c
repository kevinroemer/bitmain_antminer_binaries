bool __fastcall int_update_2(int a1, char *a2, size_t a3)
{
  int v5; // r0

  v5 = EVP_MD_CTX_pkey_ctx(a1);
  return CMAC_Update(*(_DWORD **)(v5 + 20), a2, a3) != 0;
}
