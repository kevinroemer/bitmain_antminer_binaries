int __fastcall AT24C02_read_bytes(int result, _BYTE *a2, char a3, int a4)
{
  if ( result + a4 <= 256 )
  {
    return AT24C02_read_bytes_part_7(result, a2, a3, a4);
  }

  return result;
}
