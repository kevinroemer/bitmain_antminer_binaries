const char *__cdecl utf8_iterate(const char *buffer, size_t bufsize, int32_t *codepoint)
{
  int32_t value; // [sp+10h] [bp+10h] BYREF
  size_t count; // [sp+14h] [bp+14h]

  if ( !bufsize )
  {
    return buffer;
  }

  count = utf8_check_first(*buffer);
  if ( !count )
  {
    return nullptr;
  }

  if ( count == 1 )
  {
    value = *(unsigned __int8 *)buffer;
  }

  else if ( count > bufsize || !utf8_check_full(buffer, count, &value) )
  {
    return nullptr;
  }

  if ( codepoint )
  {
    *codepoint = value;
  }

  return &buffer[count];
}
