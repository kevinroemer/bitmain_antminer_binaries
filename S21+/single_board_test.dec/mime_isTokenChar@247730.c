// mime.isTokenChar
bool __gostk mime_isTokenChar(int32 r)
{
  int v1; // r10
  int v2; // r1
  string s; // [sp+4h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( (unsigned int)(r - 33) >= 94 )
  {
    return 0;
  }

  s.str = (uint8 *)"()<>@,;:\\\"/[]?=";
  s.len = 15;
  return strings_IndexRune(s, r) < 0;
}
