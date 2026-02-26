void __fastcall dorestart(io_data *io_data, int c, char *param, bool isjson, char group)
{
  if ( isjson )
  {
    io_put(io_data, "{\"STATUS\":\"RESTART\"");
  }
  else
  {
    io_put(io_data, "RESTART");
  }

  bye = 1;
  do_a_restart = 1;
}
