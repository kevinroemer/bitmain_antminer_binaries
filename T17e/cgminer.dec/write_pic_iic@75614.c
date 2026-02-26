uint8_t __cdecl write_pic_iic(uint8_t chain, uint8_t data)
{
  return znyq_set_iic(chain & 7 | 0x20, 0, 0, 0, 0, data);
}
