void __fastcall doquit(io_data *io_data, int c, char *param, bool isjson, char group)
{
  if ( isjson )
  {
    io_put(io_data, "{\"STATUS\":\"BYE\"");
  }
  else
  {
    io_put(io_data, "BYE");
  }

  bye = 1;
  do_a_quit = 1;
}
