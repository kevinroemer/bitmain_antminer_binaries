int __fastcall read_freq_badcores(char a1, _BYTE *a2)
{
  AT24C02_read_bytes_part_7(0, a2, a1, 128);
  return 128;
}
