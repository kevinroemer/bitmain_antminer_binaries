bool isC5_Board()
{
  char s[32]; // [sp+4h] [bp+4h] BYREF
  FILE *stream; // [sp+24h] [bp+24h]
  int v3; // [sp+28h] [bp+28h]
  int v4; // [sp+2Ch] [bp+2Ch]

  v4 = 0;
  v3 = 0;
  memset(s, 0, sizeof(s));
  stream = fopen("/usr/bin/ctrl_bd", "rb");
  if ( stream )
  {
    fread(s, 1u, 32u, stream);
    fclose(stream);
    if ( strstr(s, "XILINX") )
    {
      v4 = 0;
      v3 = 0;
    }

    else if ( strstr(s, "7007") )
    {
      v4 = 0;
      v3 = 1;
    }
    else
    {
      v4 = 1;
      v3 = 0;
    }
  }
  else
  {
    v4 = 1;
    v3 = 0;
  }

  is7007_ctrl_board = v3;
  return v4 != 0;
}
