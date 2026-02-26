void __fastcall dosave(io_data *io_data, int c, char *param, bool isjson, char group)
{
  char *v5; // r4
  FILE *v8; // r0
  FILE *v9; // r5
  char *v10; // r5
  char *v11; // r8
  char filename[4096]; // [sp+8h] [bp-1000h] BYREF

  v5 = param;
  if ( !param || !*param )
  {
    v5 = filename;
    default_save_file(filename);
  }

  v8 = fopen(v5, "w");
  v9 = v8;
  if ( v8 )
  {
    write_config(v8);
    fclose(v9);
    v10 = escape_string(v5, isjson);
    message(io_data, 44, 0, v10, isjson);
    if ( v10 != v5 )
    {
      free(v10);
    }
  }
  else
  {
    v11 = escape_string(v5, isjson);
    message(io_data, 43, 0, v11, isjson);
    if ( v11 != v5 )
    {
      free(v11);
    }
  }
}
