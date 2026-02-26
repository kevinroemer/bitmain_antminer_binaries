int __fastcall send_pic_command(char a1)
{
  int v1; // r4

  v1 = (a1 & 0xF) << 16;
  set_pic_iic(v1 | 0x400055);
  return set_pic_iic(v1 | 0x4000AA);
}
