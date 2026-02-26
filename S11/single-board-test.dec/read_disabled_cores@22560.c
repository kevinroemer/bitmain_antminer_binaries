int __fastcall read_disabled_cores(char a1, int a2)
{
  AT24C02_read_bytes(160u, a2, a1, 16u);
  return 16;
}
