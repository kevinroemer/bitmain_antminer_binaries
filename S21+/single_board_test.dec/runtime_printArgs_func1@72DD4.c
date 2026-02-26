// runtime.printArgs.func1
bool __gostk runtime_printArgs_func1(uint8 off, uint8 slotIdx)
{
  int v2; // r7
  int v3; // r0
  int v4; // r1

  v3 = *(_DWORD *)(v2 + 4);
  if ( !v3 )
  {
    return 1;
  }

  v4 = *(_DWORD *)(v2 + 8);
  if ( v4 <= 0 )
  {
    return 1;
  }

  if ( *(unsigned __int8 *)(v2 + 12) <= (unsigned int)off )
  {
    return (unsigned __int8)(*(_BYTE *)(v3 + v4 + (slotIdx >> 3)) & (1 << (slotIdx & 7))) != 0;
  }

  return 1;
}
