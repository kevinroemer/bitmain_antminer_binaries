void show_mode()
{
  memset(displayed_mode, 0, sizeof(displayed_mode));
  if ( is_economic_mode() )
  {
    displayed_mode[0] = 76;
  }
  else
  {
    displayed_mode[0] = 72;
  }
}
