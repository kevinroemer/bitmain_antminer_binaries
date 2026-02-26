void __cdecl dosave(io_data *io_data, int c, char *param, bool isjson, char group)
{
  char *parama; // [sp+Ch] [bp+4h]
  char filename[4096]; // [sp+18h] [bp+10h] BYREF
  char *ptr; // [sp+1018h] [bp+1010h]
  FILE *fcfg; // [sp+101Ch] [bp+1014h]

  parama = param;
  if ( !param || !*param )
  {
    default_save_file(filename);
    parama = filename;
  }

  fcfg = fopen(parama, "w");
  if ( fcfg )
  {
    write_config(fcfg);
    fclose(fcfg);
    ptr = escape_string(parama, isjson);
    message(io_data, 44, 0, ptr, isjson);
    if ( ptr != parama )
    {
      free(ptr);
    }
  }
  else
  {
    ptr = escape_string(parama, isjson);
    message(io_data, 43, 0, ptr, isjson);
    if ( ptr != parama )
    {
      free(ptr);
    }

    ptr = nullptr;
  }
}
