void __fastcall setconfig(io_data *io_data, int c, char *param, bool isjson, char group)
{
  io_data *v6; // r6
  char *v8; // r0
  int v9; // r2
  unsigned int v10; // r5
  char *v11; // r3
  int v12; // r1
  bool groupa; // [sp+18h] [bp+18h]

  v6 = io_data;
  if ( param && *param )
  {
    v8 = strchr(param, 44);
    v9 = (int)v8;
    if ( v8 )
    {
      *v8 = 0;
      v10 = strtol(v8 + 1, nullptr, 10);
      if ( v10 > 9999 )
      {
        groupa = isjson;
        io_data = v6;
        v9 = v10;
        v11 = param;
        v12 = 84;
      }
      else
      {
        if ( !strcasecmp(param, "queue") )
        {
          opt_queue = v10;
        }

        else if ( !strcasecmp(param, "scantime") )
        {
          opt_scantime = v10;
        }
        else
        {
          if ( strcasecmp(param, "expiry") )
          {
            groupa = isjson;
            io_data = v6;
            v9 = 0;
            v11 = param;
            v12 = 83;
            goto LABEL_x1FA;
          }

          opt_expiry = v10;
        }

        groupa = isjson;
        io_data = v6;
        v9 = v10;
        v11 = param;
        v12 = 82;
      }
    }
    else
    {
      groupa = isjson;
      io_data = v6;
      v11 = param;
      v12 = 86;
    }
  }
  else
  {
    v9 = 0;
    groupa = isjson;
    v11 = nullptr;
    v12 = 85;
  }

LABEL_x1FA:
  message(io_data, v12, v9, v11, groupa);
}
