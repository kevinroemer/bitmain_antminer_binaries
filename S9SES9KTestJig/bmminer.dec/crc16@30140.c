unsigned __int16 __cdecl crc16(const unsigned __int8 *buffer, int len)
{
  unsigned __int16 crc; // [sp+Eh] [bp+Eh]

  for ( crc = 0; len-- > 0; crc = (crc << 8) ^ crc16_table[(unsigned __int8)(*buffer++ ^ HIBYTE(crc))] )
  {
    ;
  }

  return crc;
}
