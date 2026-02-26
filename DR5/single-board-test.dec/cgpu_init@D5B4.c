int cgpu_init()
{
  void *v0; // r0
  int v1; // r0
  int v2; // r0
  int v3; // r0
  int v5; // r0
  int v6; // r0
  int v8; // [sp+4h] [bp+4h]

  v8 = 0;
  printf("\n%s\n", "cgpu_init");
  v0 = memset(&cgpu, 0, 1049796u);
  v1 = check_chain(v0);
  if ( v1 )
  {
    v1 = printf("!!! %s: check chain error\n", "cgpu_init");
    v8 = 1;
  }

  v2 = open_key(v1);
  if ( v2 > 0 )
  {
    if ( open_i2c(v2) > 0 )
    {
      memset(&lcd_output_0, 32, 64u);
      write_lcd(0, 3377472, 64);
      if ( v8 == 1 )
      {
        printf("no hashboard %d\n", 1);
        write_lcd(0, "No Hashboard", 16);
      }

      return 0;
    }
    else
    {
      v5 = printf("!!! %s: open i2c error\n", "cgpu_init");
      v6 = close_i2c(v5);
      close_key(v6);
      return -1;
    }
  }
  else
  {
    v3 = printf("!!! %s: open start key error\n", "cgpu_init");
    close_key(v3);
    return -1;
  }
}
