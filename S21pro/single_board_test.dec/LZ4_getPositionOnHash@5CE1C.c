const BYTE *__cdecl LZ4_getPositionOnHash(U32 h, const void *tableBase, tableType_t tableType, const BYTE *srcBase)
{
  if ( tableType == byPtr )
  {
    return *((const BYTE **)tableBase + h);
  }

  if ( tableType == byU32 )
  {
    return &srcBase[*((_DWORD *)tableBase + h)];
  }

  return &srcBase[*((unsigned __int16 *)tableBase + h)];
}
