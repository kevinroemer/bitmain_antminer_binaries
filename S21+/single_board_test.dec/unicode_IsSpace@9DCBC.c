// unicode.IsSpace
bool __gostk unicode_IsSpace(int32 r)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  if ( (unsigned int)r <= 255 )
  {
    if ( r > 32 )
    {
      if ( r != 133 && r != 160 )
      {
        return 0;
      }
    }

    else if ( (unsigned int)(r - 9) > 4 && r != 32 )
    {
      return 0;
    }

    return 1;
  }

  return unicode_isExcludingLatin(unicode_White_Space, r);
}
