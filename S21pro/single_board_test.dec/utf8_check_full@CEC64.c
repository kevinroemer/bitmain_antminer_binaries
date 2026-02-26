size_t __fastcall utf8_check_full(const char *buffer, size_t size, int32_t *codepoint)
{
  char v3; // r5
  int32_t v4; // r5
  size_t result; // r0
  int v6; // r4
  size_t v7; // r3
  bool v8; // zf
  bool v9; // zf
  _BOOL4 v10; // r0

  v3 = *buffer;
  switch ( size )
  {
    case 2u:
      v4 = v3 & 0x1F;
      break;

    case 3u:
      v4 = v3 & 0xF;
      break;

    case 4u:
      v4 = v3 & 7;
      break;

    default:
      return 0;
  }

  v6 = *((unsigned __int8 *)buffer + 1);
  if ( (v6 ^ 0x80u) > 63 )
  {
    return 0;
  }

  v7 = 1;
  while ( 1 )
  {
    ++v7;
    v4 = (v6 & 0x3F) + (v4 << 6);
    if ( size <= v7 )
    {
      break;
    }

    v6 = (unsigned __int8)buffer[v7];
    if ( (v6 ^ 0x80u) > 63 )
    {
      return 0;
    }
  }

  if ( v4 >= 1114112 )
  {
    return 0;
  }

  if ( (unsigned int)(v4 - 55296) <= 2047 )
  {
    return 0;
  }

  v8 = v4 == 127;
  if ( v4 <= 127 )
  {
    v8 = size == 2;
  }

  if ( v8 )
  {
    return 0;
  }

  result = 0;
  v9 = v4 == 2047;
  if ( v4 <= 2047 )
  {
    v9 = size == 3;
  }

  if ( !v9 )
  {
    v10 = v4 < 65536;
    if ( size != 4 )
    {
      v10 = 0;
    }

    if ( !v10 )
    {
      if ( codepoint )
      {
        *codepoint = v4;
      }

      return 1;
    }

    return 0;
  }

  return result;
}
