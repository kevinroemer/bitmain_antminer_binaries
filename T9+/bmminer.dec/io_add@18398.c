bool __fastcall io_add(io_data *io_data, char *buf)
{
  size_t v4; // r0
  char *cur; // r3
  size_t v6; // r5
  char *ptr; // r0
  int v8; // r8
  size_t v9; // r2
  size_t v10; // r7
  char *v11; // r0

  v4 = strlen(buf);
  cur = io_data->cur;
  v6 = v4;
  ptr = io_data->ptr;
  v8 = cur - ptr;
  v9 = cur - ptr + 12 + v6;
  if ( v9 > io_data->siz )
  {
    v10 = io_data->siz + 131072;
    if ( v9 > v10 )
    {
      v10 = ((unsigned int)vcvts_n_f32_u32(v9, 16u) + 2) << 16;
    }

    v11 = (char *)realloc(ptr, v10);
    cur = &v11[v8];
    io_data->ptr = v11;
    io_data->cur = &v11[v8];
    io_data->siz = v10;
  }

  memcpy(cur, buf, v6 + 1);
  io_data->cur += v6;
  return 1;
}
