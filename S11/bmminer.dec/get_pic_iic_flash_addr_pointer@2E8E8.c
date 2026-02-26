int __fastcall get_pic_iic_flash_addr_pointer(char a1, _BYTE *a2, _BYTE *a3)
{
  int v4; // r4
  int v6; // r0
  int result; // r0

  v4 = (a1 & 0xF) << 16;
  send_pic_command(a1);
  v6 = v4 | 0x400000;
  v4 |= 37748736u;
  set_pic_iic(v6 | 8);
  *a2 = set_pic_iic(v4);
  result = set_pic_iic(v4);
  *a3 = result;
  return result;
}
