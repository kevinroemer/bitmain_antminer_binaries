void __cdecl LZ4_write32(void *memPtr, U32 value)
{
  *(_DWORD *)memPtr = value;
}
