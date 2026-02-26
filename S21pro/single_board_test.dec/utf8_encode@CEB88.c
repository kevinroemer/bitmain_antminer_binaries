int __fastcall utf8_encode(int32_t codepoint, char *buffer, size_t *size)
{
  unsigned int v3; // r7
  unsigned int v4; // r6
  unsigned int v5; // r5
  char v6; // r4
  char v8; // r4

  if ( codepoint >= 0 )
  {
    if ( codepoint <= 127 )
    {
      *buffer = codepoint;
      *size = 1;
      return 0;
    }

    if ( codepoint < 2048 )
    {
      buffer[1] = (codepoint & 0x3F) + -128;
      *buffer = (((unsigned int)codepoint >> 6) & 0x1F) - 64;
      *size = 2;
      return 0;
    }

    if ( codepoint < 65536 )
    {
      v8 = (codepoint & 0x3F) + -128;
      *buffer = ((unsigned __int16)codepoint >> 12) - 32;
      buffer[1] = (((unsigned int)codepoint >> 6) & 0x3F) + -128;
      buffer[2] = v8;
      *size = 3;
      return 0;
    }

    if ( codepoint < 1114112 )
    {
      v3 = ((unsigned int)codepoint >> 18) & 7;
      v4 = ((unsigned int)codepoint >> 12) & 0x3F;
      v5 = ((unsigned int)codepoint >> 6) & 0x3F;
      v6 = (codepoint & 0x3F) + -128;
      *buffer = v3 - 16;
      buffer[1] = v4 + -128;
      buffer[2] = v5 + -128;
      buffer[3] = v6;
      *size = 4;
      return 0;
    }
  }

  return -1;
}
