void __fastcall head_join(io_data *io_data, char *cmdptr, bool isjson, bool *firstjoin)
{
  char *v6; // r5

  if ( *firstjoin )
  {
    if ( !isjson )
    {
      *firstjoin = 0;

LABEL_x412:
      v6 = escape_string(cmdptr, isjson);
      io_add(io_data, "CMD=");
      io_add(io_data, v6);
      io_add(io_data, (char *)delim);
      goto LABEL_x434;
    }

    io_add(io_data, (char *)"{");
    *firstjoin = 0;
    v6 = escape_string(cmdptr, 1);
  }
  else
  {
    if ( !isjson )
    {
      goto LABEL_x412;
    }

    io_add(io_data, (char *)",");
    v6 = escape_string(cmdptr, 1);
  }

  io_add(io_data, (char *)"\"");
  io_add(io_data, v6);
  io_add(io_data, (char *)"\":[");

LABEL_x434:
  if ( v6 != cmdptr )
  {
    j_free(v6);
  }
}
