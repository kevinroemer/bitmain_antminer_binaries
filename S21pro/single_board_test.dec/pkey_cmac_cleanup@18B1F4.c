_DWORD *__fastcall pkey_cmac_cleanup(int a1)
{
  return CMAC_CTX_free(*(_DWORD **)(a1 + 20));
}
