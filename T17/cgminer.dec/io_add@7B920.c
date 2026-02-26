bool __cdecl io_add(io_data *io_data, char *buf)
{
  unsigned int tot; // [sp+10h] [bp-14h]
  size_t dif; // [sp+14h] [bp-10h]
  size_t len; // [sp+18h] [bp-Ch]
  unsigned int size; // [sp+1Ch] [bp-8h]

  len = strlen(buf);
  dif = io_data->cur - io_data->ptr;
  tot = len + dif + 12;
  if ( tot > io_data->siz )
  {
    size = io_data->siz + 131072;
    if ( size < tot )
    {
      size = ((unsigned int)(float)((float)tot / 65536.0) + 2) << 16;
    }

    io_data->ptr = (char *)cgrealloc(io_data->ptr, size, "api-btm.c", "io_add", 766);
    io_data->cur = &io_data->ptr[dif];
    io_data->siz = size;
  }

  memcpy(io_data->cur, buf, len + 1);
  io_data->cur += len;
  return 1;
}
