void __fastcall dozero(io_data *io_data, int c, char *param, bool isjson, char group)
{
  io_data *v6; // r6
  char *v8; // r0
  char *v9; // r5
  int v10; // r8
  int v11; // r9
  int v12; // r10
  int v13; // r2
  bool v14; // zf
  _BOOL4 v15; // r4
  int v16; // r2
  char *v17; // r3
  int v18; // r1
  bool groupa; // [sp+20h] [bp+20h]

  v6 = io_data;
  if ( !param || !*param )
  {
    v16 = 0;
    groupa = isjson;
    v17 = nullptr;
    v18 = 94;
    goto LABEL_xF2;
  }

  v8 = strchr(param, 44);
  v9 = v8;
  if ( !v8 || (*v8 = 0, v8 == (char *)-1) || (v10 = (unsigned __int8)v8[1], !v8[1]) )
  {
    v16 = 0;
    groupa = isjson;
    io_data = v6;
    v17 = nullptr;
    v18 = 75;
    goto LABEL_xF2;
  }

  if ( !strcasecmp(param, "all") )
  {
    v12 = 0;
    v11 = 1;
  }
  else
  {
    if ( strcasecmp(param, "bestshare") )
    {
      groupa = isjson;
      io_data = v6;
      v16 = 0;
      v17 = param;
      v18 = 95;
      goto LABEL_xF2;
    }

    v11 = 0;
    v12 = 1;
  }

  v13 = LOBYTE((*_ctype_tolower_loc())[v10]);
  v14 = v13 == 102;
  if ( v13 != 102 )
  {
    v14 = v13 == 116;
  }

  v9[1] = v13;
  if ( !v14 )
  {
    v16 = 0;
    groupa = isjson;
    io_data = v6;
    v17 = nullptr;
    v18 = 76;
    goto LABEL_xF2;
  }

  v15 = v13 == 116;
  if ( v13 == 116 )
  {
    print_summary();
    if ( !v11 )
    {
LABEL_xD2:
      if ( !v12 )
      {
        goto LABEL_xD8;
      }

      goto LABEL_x122;
    }
  }

  else if ( !v11 )
  {
    goto LABEL_xD2;
  }

  zero_stats();
  if ( !v12 )
  {
LABEL_xD8:
    if ( v15 )
    {
      goto LABEL_xDC;
    }

    goto LABEL_x12A;
  }

LABEL_x122:
  zero_bestshare();
  if ( v15 )
  {
LABEL_xDC:
    v16 = 0;
    v17 = "All";
    io_data = v6;
    v18 = 96;
    groupa = isjson;
    if ( !v11 )
    {
      v17 = "BestShare";
    }

    goto LABEL_xF2;
  }

LABEL_x12A:
  io_data = v6;
  v17 = "All";
  v16 = v15;
  groupa = isjson;
  v18 = 97;
  if ( !v11 )
  {
    v17 = "BestShare";
  }

LABEL_xF2:
  message(io_data, v18, v16, v17, groupa);
}
