int __fastcall read_freq_badcores(char a1, int a2)
{
  AT24C02_read_bytes(0, a2, a1, 128u);
  return 128;
}
