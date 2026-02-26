void __fastcall copy_time(timeval *dest, const timeval *src)
{
  cg_memcpy(dest, src, 8u, "util.c", &lock.__size[16], 1236);
}
