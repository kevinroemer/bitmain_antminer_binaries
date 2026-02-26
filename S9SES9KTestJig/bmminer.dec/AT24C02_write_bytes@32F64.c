void __cdecl AT24C02_write_bytes(
        unsigned __int8 address,
        unsigned __int8 *buf,
        unsigned __int8 which_iic,
        unsigned __int8 length)
{
  unsigned __int8 i; // [sp+Fh] [bp+Fh]

  if ( address + length <= 256 )
  {
    for ( i = 0; i < (unsigned int)length; ++i )
    {
      AT24C02_write_one_byte(address + i, buf[i], which_iic);
    }
  }
}
