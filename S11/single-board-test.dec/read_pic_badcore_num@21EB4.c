int __fastcall read_pic_badcore_num(char a1, int a2)
{
  int i; // [sp+Ch] [bp+Ch]

  set_pic_iic_flash_addr_pointer(a1, 15u, 128u);
  for ( i = 0; i <= 3; ++i )
  {
    get_data_from_pic_flash(a1, 16 * i + a2);
    usleep(200000u);
  }

  return 0;
}
