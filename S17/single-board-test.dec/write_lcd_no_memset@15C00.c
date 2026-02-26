void __fastcall write_lcd_no_memset(unsigned int line, char *buf, unsigned int size)
{
  int v3; // r8
  bool v4; // cc
  int v5; // r4
  unsigned int v6; // r10
  int v7; // r12
  int v8; // lr
  int v9; // r7
  int v10; // r9
  char *v11; // r3

  if ( buf )
  {
    v3 = lcd_fd;
    if ( lcd_fd > 0 )
    {
      v4 = size > 64;
      if ( size <= 64 )
      {
        v4 = line > 3;
      }

      v5 = v4;
      if ( v4 )
      {
        j_printf("%s: write_lcd's arg is overflow\n", "write_lcd_no_memset");
      }
      else
      {
        if ( size )
        {
          if ( size > 16 )
          {
            v6 = 16 * line;
            do
            {
              v7 = *(_DWORD *)&buf[v5 + 4];
              size -= 16;
              v8 = *(_DWORD *)&buf[v5 + 8];
              v9 = *(_DWORD *)&buf[v5 + 12];
              v10 = *(_DWORD *)&buf[v5];
              v11 = &lcd_output[v6 + v5];
              ++line;
              v5 += 16;
              *(_DWORD *)v11 = v10;
              *((_DWORD *)v11 + 1) = v7;
              *((_DWORD *)v11 + 2) = v8;
              *((_DWORD *)v11 + 3) = v9;
            }
            while ( size > 16 );
          }

          memcpy(&lcd_output[16 * line], &buf[v5], size);
        }

        j_write(v3, lcd_output, 64u);
      }
    }
  }
}
