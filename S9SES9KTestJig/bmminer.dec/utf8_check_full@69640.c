size_t __cdecl utf8_check_full(const char *buffer, size_t size, int32_t *codepoint)
{
  _BYTE u[5]; // [sp+17h] [bp+17h]
  size_t i; // [sp+1Ch] [bp+1Ch]

  *(_DWORD *)u = *(unsigned __int8 *)buffer;
  switch ( size )
  {
    case 2u:
      *(_DWORD *)&u[1] = u[0] & 0x1F;
      break;

    case 3u:
      *(_DWORD *)&u[1] = u[0] & 0xF;
      break;

    case 4u:
      *(_DWORD *)&u[1] = u[0] & 7;
      break;

    default:
      return 0;
  }

  for ( i = 1; i < size; ++i )
  {
    u[0] = buffer[i];
    if ( u[0] >= 0 || u[0] > 191u )
    {
      return 0;
    }

    *(_DWORD *)&u[1] = (*(_DWORD *)&u[1] << 6) + (u[0] & 0x3F);
  }

  if ( *(int *)&u[1] > 1114111 )
  {
    return 0;
  }

  if ( *(int *)&u[1] > 55295 && *(int *)&u[1] <= 57343 )
  {
    return 0;
  }

  if ( size == 2 && *(int *)&u[1] <= 127 || size == 3 && *(int *)&u[1] <= 2047 || size == 4 && *(int *)&u[1] <= 65535 )
  {
    return 0;
  }

  if ( codepoint )
  {
    *codepoint = *(_DWORD *)&u[1];
  }

  return 1;
}
