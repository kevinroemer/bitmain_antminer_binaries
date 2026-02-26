bool __cdecl io_put(io_data *io_data, char *buf)
{
  io_reinit(io_data);
  return io_add(io_data, buf);
}
