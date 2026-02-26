int __fastcall compareSR(const void *a1, const void *a2)
{
  return memcmp(a1, a2, compare_size);
}
