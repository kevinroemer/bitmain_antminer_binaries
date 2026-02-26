unsigned int __fastcall write_lcd(unsigned int result, int a2, unsigned int a3)
{
  unsigned int v3; // r3
  size_t v4; // [sp+4h] [bp+4h]
  unsigned int v6; // [sp+Ch] [bp+Ch]
  char s[1024]; // [sp+14h] [bp+14h] BYREF
  int v8; // [sp+414h] [bp+414h]

  v6 = result;
  v4 = a3;
  v8 = 0;
  if ( a2 && dword_F298C > 0 )
  {
    if ( result <= 3 && a3 <= 64 )
    {
      lseek(dword_F298C, 0, 0);
      memset(&lcd_output, 32, 64u);
      while ( v4 )
      {
        if ( v4 <= 16 )
        {
          memcpy((char *)&lcd_output + 16 * v6, (const void *)(a2 + v8), v4);
          return write(dword_F298C, &lcd_output, 64u);
        }

        v3 = v6++;
        memcpy((char *)&lcd_output + 16 * v3, (const void *)(v8 + a2), 16u);
        v4 -= 16;
        v8 += 16;
      }

      return write(dword_F298C, &lcd_output, 64u);
    }

    else if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "%s: write_lcd's arg is overflow\n", "write_lcd");
      return applog(2, s, 0);
    }
  }

  return result;
}
