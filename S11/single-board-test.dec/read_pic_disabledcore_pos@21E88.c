int __fastcall read_pic_disabledcore_pos(char a1, int a2)
{
  set_pic_iic_flash_addr_pointer(a1, 15u, 232u);
  get_data_from_pic_flash(a1, a2);
  return 0;
}
