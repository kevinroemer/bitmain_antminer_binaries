bool isC5_Board()
{
  FILE *v0; // r0
  FILE *v1; // r5
  _BOOL4 result; // r0
  char board_type[36]; // [sp+0h] [bp-24h] BYREF

  memset(board_type, 0, 32);
  v0 = fopen("/usr/bin/ctrl_bd", "rb");
  v1 = v0;
  result = true;
  if ( v0 )
  {
    fread(board_type, 1u, 32u, v0);
    fclose(v1);
    if ( strstr(board_type, "XILINX") )
    {
      return false;
    }
  }

  return result;
}
