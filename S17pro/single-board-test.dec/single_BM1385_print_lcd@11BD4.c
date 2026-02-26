void __fastcall single_BM1385_print_lcd(unsigned __int8 which_chain, unsigned int result)
{
  char v2; // r5
  char *v3; // r1
  char lcd_display_buf[20]; // [sp+0h] [bp-14h] BYREF

  v2 = result;
  qmemcpy(lcd_display_buf, "      HW        ", 16);
  display_level_result_on_lcd();
  if ( (v2 & 1) != 0 )
  {
    LOWORD(v3) = -25244;
  }
  else
  {
    LOWORD(v3) = -25224;
  }

  HIWORD(v3) = 2;
  write_lcd_no_memset(2u, v3, 16u);
  sprintf(&lcd_display_buf[10], "%d", gHw_Nonce_Num[gChain]);
  write_lcd_no_memset(1u, lcd_display_buf, 16u);
}
