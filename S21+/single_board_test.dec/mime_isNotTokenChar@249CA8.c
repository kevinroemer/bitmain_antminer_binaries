// mime.isNotTokenChar
bool __gostk mime_isNotTokenChar(int32 r)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  return !mime_isTokenChar(r);
}
