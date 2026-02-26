int __cdecl jsonp_dtostr(char *buffer, size_t size, double value, int precision)
{
  double v4; // d0
  int precisiona; // [sp+Ch] [bp+4h]
  signed int ret; // [sp+20h] [bp+18h]
  size_t length; // [sp+24h] [bp+1Ch]
  char *end; // [sp+28h] [bp+20h]
  char *start; // [sp+2Ch] [bp+24h]
  char *starta; // [sp+2Ch] [bp+24h]

  precisiona = LODWORD(value);
  if ( !LODWORD(value) )
  {
    precisiona = 17;
  }

  ret = snprintf(buffer, size, "%.*g", precisiona, v4);
  if ( ret < 0 )
  {
    return -1;
  }

  length = ret;
  if ( ret >= size )
  {
    return -1;
  }

  from_locale(buffer);
  if ( !strchr(buffer, 46) && !strchr(buffer, 101) )
  {
    if ( size <= ret + 3 )
    {
      return -1;
    }

    buffer[ret] = 46;
    buffer[ret + 1] = 48;
    buffer[ret + 2] = 0;
    length = ret + 2;
  }

  start = strchr(buffer, 101);
  if ( start )
  {
    starta = start + 1;
    end = starta + 1;
    if ( *starta == 45 )
    {
      ++starta;
    }

    while ( *end == 48 )
    {
      ++end;
    }

    if ( end != starta )
    {
      memmove(starta, end, length - (end - buffer));
      length -= end - starta;
    }
  }

  return length;
}
