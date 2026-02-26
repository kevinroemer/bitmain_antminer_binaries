void __fastcall tail_join(io_data *io_data, bool isjson)
{
  _BOOL4 v3; // r5

  v3 = isjson;
  if ( !io_data->close )
  {
    if ( !isjson )
    {
      return;
    }

LABEL_xCC:
    io_add(io_data, ",\"id\":1}");
    io_add(io_data, (char *)word_4D07C);
    return;
  }

  io_add(io_data, (char *)word_4D07C);
  io_data->close = 0;
  if ( v3 )
  {
    goto LABEL_xCC;
  }
}
