int __fastcall read_disabled_cores(char a1, _BYTE *a2)
{
  AT24C02_read_bytes_part_7(160, a2, a1, 16);
  return 16;
}
