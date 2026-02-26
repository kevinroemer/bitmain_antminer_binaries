int __fastcall enable_pic_dc_dc(char a1)
{
  int v1; // r4

  v1 = (a1 & 0xF) << 16;
  send_pic_command(a1);
  set_pic_iic(v1 | 0x400015);
  return set_pic_iic(v1 | 0x400001);
}
