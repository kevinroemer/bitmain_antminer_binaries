bool __fastcall io_put(io_data *io_data, char *buf)
{
  char *ptr; // r4

  ptr = io_data->ptr;
  io_data->cur = ptr;
  *ptr = 0;
  io_data->close = 0;
  return io_add(io_data, buf);
}
