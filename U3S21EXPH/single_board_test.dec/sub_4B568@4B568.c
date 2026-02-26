int __fastcall sub_4B568(void *addr, size_t len)
{
  return munmap(addr, len);
}
