unsigned int __fastcall write_lcd(unsigned int result, int a2, unsigned int a3)
{
  _DWORD *v3; // r3
  int v4; // r0
  int v5; // r1
  int v6; // r2
  size_t n; // [sp+4h] [bp+4h]
  unsigned int v9; // [sp+Ch] [bp+Ch]
  int v10; // [sp+14h] [bp+14h]

  v9 = result;
  n = a3;
  v10 = 0;
  if ( a2 && lcd_fd > 0 )
  {
    if ( result <= 3 && a3 <= 64 )
    {
      lseek(lcd_fd, 0, 0);
      memset(&lcd_output, 32, 64u);
      while ( n )
      {
        if ( n <= 16 )
        {
          memcpy((char *)&lcd_output + 16 * v9, (const void *)(a2 + v10), n);
          return write(lcd_fd, &lcd_output, 64u);
        }

        v3 = (_DWORD *)((char *)&lcd_output + 16 * v9);
        v4 = *(_DWORD *)(a2 + v10 + 4);
        v5 = *(_DWORD *)(a2 + v10 + 8);
        v6 = *(_DWORD *)(a2 + v10 + 12);
        *v3 = *(_DWORD *)(a2 + v10);
        v3[1] = v4;
        v3[2] = v5;
        v3[3] = v6;
        ++v9;
        n -= 16;
        v10 += 16;
      }

      return write(lcd_fd, &lcd_output, 64u);
    }
    else
    {
      return printf("%s: write_lcd's arg is overflow\n", "write_lcd");
    }
  }

  return result;
}
