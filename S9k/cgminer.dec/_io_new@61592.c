io_data *__cdecl io_new(size_t initial, bool socket_buf)
{
  io_list *io_list; // [sp+8h] [bp+8h]
  io_data *io_data; // [sp+Ch] [bp+Ch]

  io_data = (io_data *)cgmalloc(16u, "api-btm.c", "_io_new", 723);
  io_data->ptr = (char *)cgmalloc(initial, "api-btm.c", "_io_new", 724);
  io_data->siz = initial;
  io_data->sock = socket_buf;
  io_reinit(io_data);
  io_list = (io_list *)cgmalloc(12u, "api-btm.c", "_io_new", 729);
  io_list->io_data = io_data;
  if ( io_head )
  {
    io_list->next = io_head;
    io_list->prev = io_head->prev;
    io_list->next->prev = io_list;
    io_list->prev->next = io_list;
  }
  else
  {
    io_list->prev = io_list;
    io_list->next = io_list;
    io_head = io_list;
  }

  return io_data;
}
