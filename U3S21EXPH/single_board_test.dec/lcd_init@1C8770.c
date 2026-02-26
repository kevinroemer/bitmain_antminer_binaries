int32_t __fastcall lcd_init(const int8_t *path2dev)
{
  int32_t result; // r0
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  if ( lcd_inited )
  {
    return 0;
  }

  if ( path2dev )
  {
    result = open(path2dev, 2050);
    lcd_fd = result;
    if ( result < 0 )
    {
      strcpy(tmp42, "open lcd failed!!!\n");
      applog(0, tmp42, 0);
      return -1;
    }
    else
    {
      lcd_inited = 1;
    }
  }
  else
  {
    strcpy(tmp42, "bad param\n");
    applog(0, tmp42, 0);
    return -3;
  }

  return result;
}
