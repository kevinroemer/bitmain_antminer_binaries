// io.discard.Write
_slice_uint8 __gostk io_discard_Write(int a1, uint8 *p, int p_4)
{
  _slice_uint8 p_8; // [sp+10h] [bp+10h]

  p_8.array = p;
  p_8.len = 0;
  p_8.cap = 0;
  return p_8;
}
