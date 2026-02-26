int __fastcall disable_pic_dac(int a1)
{
  int v2; // r2
  FILE *v4; // r0
  FILE *v5; // r6
  FILE *v6; // r0
  char s[100]; // [sp+Ch] [bp-64h] BYREF

  v2 = is7007_ctrl_board;
  if ( is7007_ctrl_board == -1 )
  {
    isC5_Board();
    v2 = is7007_ctrl_board;
  }

  if ( v2 == 1 )
  {
    sprintf(s, "echo %d > %s", 1, "/sys/class/gpio/gpio907/value");
    if ( (unsigned int)log_level <= 3 )
    {
      goto LABEL_x96;
    }

    v4 = fopen(log_file, "a+");
    v5 = v4;
    if ( v4 )
    {
      fprintf(v4, "%s:%d:%s: %s\n", "driver-btm-c5.c", 2832, "disable_pic_dac", s);
    }

LABEL_x106:
    fclose(v5);
    goto LABEL_x96;
  }

  sprintf(s, "echo %d > %s", 1, "/sys/class/gpio/gpio36/value");
  if ( (unsigned int)log_level > 3 )
  {
    v6 = fopen(log_file, "a+");
    v5 = v6;
    if ( v6 )
    {
      fprintf(v6, "%s:%d:%s: %s\n", "driver-btm-c5.c", 2839, "disable_pic_dac", s);
    }

    goto LABEL_x106;
  }

LABEL_x96:
  system(s);
  return dsPIC33EP16GS202_enable_pic_dc_dc(a1, 0);
}
