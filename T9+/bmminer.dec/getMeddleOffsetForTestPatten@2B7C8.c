char __fastcall getMeddleOffsetForTestPatten(int chainIndex)
{
  return *((_BYTE *)&h + 8 * chainIndex + 80);
}
