int __fastcall dump_to_strbuffer(void *src, size_t n, int a3)
{
  return strbuffer_append_bytes(a3, src, n);
}
