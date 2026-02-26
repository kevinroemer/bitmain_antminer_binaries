int __fastcall null_cipher(int a1, void *dest, void *src, size_t n)
{
  if ( src != dest )
  {
    memcpy(dest, src, n);
  }

  return 1;
}
