int __fastcall update256(int a1, char *a2, size_t a3)
{
  return SHA256_Update(*(_DWORD **)(a1 + 12), a2, a3);
}
