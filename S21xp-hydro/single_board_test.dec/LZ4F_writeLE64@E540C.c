void __cdecl LZ4F_writeLE64(void *dst, U64 value64)
{
  *(_BYTE *)dst = value64;
  *(_WORD *)((char *)dst + 1) = (unsigned int)value64 >> 8;
  *((_BYTE *)dst + 3) = BYTE3(value64);
  *((_DWORD *)dst + 1) = dst;
}
