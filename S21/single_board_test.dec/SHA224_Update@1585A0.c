// attributes: thunk
int __fastcall SHA224_Update(_DWORD *a1, char *src, size_t n, int a4)
{
  return SHA256_Update(a1, src, n);
}
