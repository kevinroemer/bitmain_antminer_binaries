void __fastcall write_lcd(unsigned int line, char *buf, unsigned int size)
{
  unsigned int v3; // r5
  bool v4; // cc
  size_t v5; // r4
  __off_t v6; // r8
  __off_t v8; // r1
  int v9; // r10
  int v10; // r8
  int v11; // r12
  int v12; // lr
  int v13; // r9
  char *v14; // r3

  if ( buf )
  {
    v3 = line;
    if ( lcd_fd > 0 )
    {
      v4 = size > 64;
      if ( size <= 64 )
      {
        v4 = line > 3;
      }

      v5 = size;
      v6 = v4;
      if ( v4 )
      {
        j_printf("%s: write_lcd's arg is overflow\n", "write_lcd");
      }
      else
      {
        lseek(lcd_fd, v6, v6);
        memset(lcd_output, 32, sizeof(lcd_output));
        if ( v5 )
        {
          v8 = v6;
          if ( v5 > 16 )
          {
            v9 = 16 * v3;
            do
            {
              v10 = *(_DWORD *)&buf[v8 + 4];
              v5 -= 16;
              v11 = *(_DWORD *)&buf[v8 + 8];
              v12 = *(_DWORD *)&buf[v8 + 12];
              v13 = *(_DWORD *)&buf[v8];
              v14 = &lcd_output[v9 + v8];
              ++v3;
              v8 += 16;
              *(_DWORD *)v14 = v13;
              *((_DWORD *)v14 + 1) = v10;
              *((_DWORD *)v14 + 2) = v11;
              *((_DWORD *)v14 + 3) = v12;
            }
            while ( v5 > 16 );
          }

          memcpy(&lcd_output[16 * v3], &buf[v8], v5);
        }

        j_write(lcd_fd, lcd_output, 64u);
      }
    }
  }
}
