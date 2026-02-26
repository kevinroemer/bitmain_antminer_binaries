int isC5_Board()
{
  FILE *v0; // r0
  FILE *v1; // r4
  char *v2; // r0
  int v3; // r2
  char *v5; // r0
  char v6[32]; // [sp+0h] [bp-20h] BYREF

  memset(v6, 0, sizeof(v6));
  v0 = fopen("/usr/bin/ctrl_bd", "rb");
  if ( !v0 )
  {
    goto LABEL_x28C;
  }

  v1 = v0;
  fread(v6, 1u, 32u, v0);
  fclose(v1);
  v2 = strstr(v6, "XILINX");
  v3 = 0;
  if ( v2 || (v5 = strstr(v6, "7007"), v3 = 1, v5) )
  {
    is7007_ctrl_board = v3;
    return 0;
  }
  else
  {
LABEL_x28C:
    is7007_ctrl_board = 0;
    return 1;
  }
}
