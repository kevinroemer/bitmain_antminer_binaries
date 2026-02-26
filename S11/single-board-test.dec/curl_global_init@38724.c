int __fastcall curl_global_init(void *(*a1)(void *ptr, size_t size))
{
  return global_init(a1, 1);
}
