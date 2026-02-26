int __fastcall update_3(int a1, void *a2, size_t a3)
{
  return MD4_Update(*(_DWORD *)(a1 + 12), a2, a3);
}
