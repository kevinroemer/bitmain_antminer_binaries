unsigned int __fastcall GetBandValue(int a1)
{
  dword_FB5DE0 = 95 * (2 * (16777216 / calculate_core_number(114u)) / a1) / 100;
  return 3125000u / (((int)&unk_196E6A / dword_FB5DE0) << 9) - 1;
}
