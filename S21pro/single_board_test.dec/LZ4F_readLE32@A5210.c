U32 __cdecl LZ4F_readLE32(const void *src)
{
  return (*((unsigned __int8 *)src + 3) << 24)
       + (*((unsigned __int8 *)src + 2) << 16)
       + (*((unsigned __int8 *)src + 1) << 8)
       + *(unsigned __int8 *)src;
}
