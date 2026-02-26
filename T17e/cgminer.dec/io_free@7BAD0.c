void io_free()
{
  io_list *io_next; // [sp+0h] [bp-Ch]
  io_list *io_list; // [sp+4h] [bp-8h]

  if ( io_head )
  {
    io_list = io_head;
    do
    {
      io_next = io_list->next;
      free(io_list->io_data->ptr);
      free(io_list->io_data);
      free(io_list);
      io_list = io_next;
    }
    while ( io_next != io_head );

    io_head = nullptr;
  }
}
