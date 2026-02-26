U64 __cdecl LZ4F_readLE64(const void *src)
{
  __int64 v1; // r10
  __int64 v3; // [sp+0h] [bp+0h]
  __int64 v4; // [sp+8h] [bp+8h]
  __int64 v5; // [sp+10h] [bp+10h]
  U64 value64; // [sp+20h] [bp+20h]

  value64 = *(unsigned __int8 *)src
          + (unsigned __int64)(*((unsigned __int8 *)src + 1) << 8)
          + (*((unsigned __int8 *)src + 2) << 16)
          + (*((unsigned __int8 *)src + 3) << 24);
  HIDWORD(v5) = *((unsigned __int8 *)src + 4);
  LODWORD(v5) = 0;
  HIDWORD(value64) = (v5 + value64) >> 32;
  HIDWORD(v4) = *((unsigned __int8 *)src + 5) << 8;
  LODWORD(v4) = 0;
  HIDWORD(value64) = (v4 + value64) >> 32;
  HIDWORD(v3) = *((unsigned __int8 *)src + 6) << 16;
  LODWORD(v3) = 0;
  HIDWORD(value64) = (v3 + value64) >> 32;
  HIDWORD(v1) = *((unsigned __int8 *)src + 7) << 24;
  LODWORD(v1) = 0;
  return value64 + v1;
}
