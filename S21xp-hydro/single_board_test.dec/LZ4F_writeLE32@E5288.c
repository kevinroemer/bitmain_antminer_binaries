void __cdecl LZ4F_writeLE32(void *dst, U32 value32)
{
  *(_DWORD *)dst = value32;
}
