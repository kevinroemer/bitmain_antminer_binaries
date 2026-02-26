void __cdecl tail_join(io_data *io_data, bool isjson)
{
  if ( io_data->close )
  {
    io_add(io_data, (char *)&word_92F40);
    io_data->close = 0;
  }

  if ( isjson )
  {
    io_add(io_data, ",\"id\":1}");
    io_add(io_data, (char *)&word_92F40);
  }
}
