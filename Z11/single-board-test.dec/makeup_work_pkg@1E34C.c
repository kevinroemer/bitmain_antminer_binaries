int __fastcall makeup_work_pkg(void *a1, _BYTE *a2)
{
  unsigned __int16 v5; // [sp+Ah] [bp+Ah]

  a2[2] = a2[2] & 0x1F | 0x20;
  *a2 = 85;
  a2[1] = -86;
  v5 = CRC16_v1(a2 + 2, 142);
  *((_WORD *)a2 + 72) = HIBYTE(v5) | (v5 << 8);
  memcpy(a1, a2, 146u);
  return 146;
}
