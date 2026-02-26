int __fastcall SSL_CTX_set0_ctlog_store(int a1, int a2)
{
  int result; // r0

  result = CTLOG_STORE_free(*(_DWORD *)(a1 + 264));
  *(_DWORD *)(a1 + 264) = a2;
  return result;
}
