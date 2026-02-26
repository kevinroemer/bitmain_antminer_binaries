int __fastcall update_8(int a1, void *a2, size_t a3)
{
  return RIPEMD160_Update(*(_DWORD *)(a1 + 12), a2, a3);
}
