int __fastcall single_BM1385_print_lcd(int a1, char a2)
{
  char v4[20]; // [sp+8h] [bp+8h] BYREF

  qmemcpy(v4, "      HW        ", 16);
  display_level_result_on_lcd();
  if ( (a2 & 1) != 0 )
  {
    write_lcd_no_memset(2, "   Pattern OK   ", 16);
  }
  else
  {
    write_lcd_no_memset(2, "   Pattern NG   ", 16);
  }

  sprintf(&v4[10], "%d", gHw_Nonce_Num[(unsigned __int8)gChain]);
  return write_lcd_no_memset(1, v4, 16);
}
