uint8_t __cdecl read_pic_iic(uint8_t chain)
{
  return znyq_set_iic(chain & 7 | 0x20, 0, 1, 0, 0, 0);
}
