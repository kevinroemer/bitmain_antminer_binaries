bool isC5_Board()
{
  char board_type[32]; // [sp+0h] [bp+0h] BYREF
  FILE *fd; // [sp+20h] [bp+20h]
  int isC5; // [sp+24h] [bp+24h]

  isC5 = 0;
  memset(board_type, 0, sizeof(board_type));
  fd = fopen("/usr/bin/ctrl_bd", "rb");
  if ( fd )
  {
    fread(board_type, 1u, 32u, fd);
    fclose(fd);
    isC5 = strstr(board_type, "XILINX") == nullptr;
  }
  else
  {
    isC5 = 1;
  }

  return isC5 != 0;
}
