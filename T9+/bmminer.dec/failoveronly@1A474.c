void __fastcall failoveronly(io_data *io_data, int c, char *param, bool isjson, char group)
{
  io_data *v6; // r6
  int v8; // r5
  int v9; // r1
  bool v10; // zf
  _BOOL4 v11; // r4
  int v12; // r1
  int v13; // r2
  bool groupa; // [sp+18h] [bp+18h]

  v6 = io_data;
  if ( param && *param )
  {
    v8 = (unsigned __int8)*param;
    v9 = LOBYTE((*_ctype_tolower_loc())[v8]);
    v10 = v9 == 102;
    if ( v9 != 102 )
    {
      v10 = v9 == 116;
    }

    *param = v9;
    if ( v10 )
    {
      groupa = isjson;
      v11 = v9 == 116;
      v12 = 77;
      io_data = v6;
      v13 = v11;
      opt_fail_only = v11;
    }
    else
    {
      v13 = 0;
      groupa = isjson;
      io_data = v6;
      v12 = 76;
    }
  }
  else
  {
    v13 = 0;
    groupa = isjson;
    v12 = 75;
  }

  message(io_data, v12, v13, nullptr, groupa);
}
