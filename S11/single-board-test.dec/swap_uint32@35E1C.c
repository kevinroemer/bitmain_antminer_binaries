int __fastcall swap_uint32(unsigned int a1)
{
  return HIBYTE(a1) + (a1 << 24) + (BYTE1(a1) << 16) + (unsigned __int16)(HIWORD(a1) << 8);
}
