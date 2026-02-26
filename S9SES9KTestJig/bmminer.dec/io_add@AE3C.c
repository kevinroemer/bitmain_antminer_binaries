bool __cdecl io_add(io_data *io_data, char *buf)
{
  unsigned int tot; // [sp+10h] [bp+8h]
  size_t dif; // [sp+14h] [bp+Ch]
  size_t len; // [sp+18h] [bp+10h]
  unsigned int size; // [sp+1Ch] [bp+14h]

  len = strlen(buf);
  dif = io_data->cur - io_data->ptr;
  tot = len + dif + 12;
  if ( io_data->siz < tot )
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
