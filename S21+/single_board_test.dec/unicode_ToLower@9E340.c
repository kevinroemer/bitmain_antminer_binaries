// unicode.ToLower
int32 __gostk unicode_ToLower(int32 r)
{
  int v1; // r10
  int v2; // r1
  int32 v3; // r0

  v2 = *(_DWORD *)(v1 + 8);
  v3 = r;
  if ( r > 127 )
  {
    return unicode_to(1, r, unicode_CaseRanges).mappedRune;
  }

  if ( (unsigned int)(r - 65) <= 25 )
  {
    return r + 32;
  }

  return v3;
}
