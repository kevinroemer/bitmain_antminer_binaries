int32_t __fastcall lcd_uninit(int32_t ctx)
{
  int32_t result; // r0
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  if ( !lcd_inited )
  {
    return 0;
  }

  result = sub_4B3EC(ctx);
  if ( result )
  {
    strcpy(tmp42, "lcd close failed!!!\n");
    applog(0, tmp42, 0);
    result = -1;
  }

  lcd_inited = 0;
  return result;
}
