uint16_t __cdecl CRC16(const unsigned __int8 *p_data, uint16_t w_len)
{
  uint16_t wIndex; // [sp+Ch] [bp+Ch]
  unsigned __int8 chCRCLo; // [sp+Eh] [bp+Eh]
  unsigned __int8 chCRCHi; // [sp+Fh] [bp+Fh]

  chCRCHi = -1;
  chCRCLo = -1;
  while ( w_len-- != 0 )
  {
    wIndex = (unsigned __int8)(chCRCLo ^ *p_data++);
    chCRCLo = chCRCHi ^ chCRCHTalbe[wIndex];
    chCRCHi = chCRCLTalbe[wIndex];
  }

  return chCRCLo | (chCRCHi << 8);
}
