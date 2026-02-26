void __cdecl head_join(io_data *io_data, char *cmdptr, bool isjson, bool *firstjoin)
{
  char *ptr; // [sp+14h] [bp+14h]

  if ( *firstjoin )
  {
    if ( isjson )
    {
      io_add(io_data, "{");
    }

    *firstjoin = 0;
  }

  else if ( isjson )
  {
    io_add(io_data, ",");
  }

  ptr = escape_string(cmdptr, isjson);
  if ( isjson )
  {
    io_add(io_data, "\"");
    io_add(io_data, ptr);
    io_add(io_data, "\":[");
  }
  else
  {
    io_add(io_data, "CMD=");
    io_add(io_data, ptr);
    io_add(io_data, (char *)&word_92F08);
  }

  if ( ptr != cmdptr )
  {
    free(ptr);
  }
}
