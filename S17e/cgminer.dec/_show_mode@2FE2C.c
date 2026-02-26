void show_mode()
{
  memset(displayed_mode, 0, sizeof(displayed_mode));
  if ( opt_bitmain_economic_mode )
  {
    displayed_mode[0] = 76;
  }
  else
  {
    displayed_mode[0] = 72;
  }
}
