unsigned __int8 __fastcall save_freq_badcores(unsigned __int8 chain, unsigned __int8 *buf)
{
  if ( fpga_version <= 13 )
  {
    if ( chain % 3u )
    {
      return 0;
    }

    AT24C02_write_bytes(0, buf, chain / 3u, 128u);
    return -128;
  }
  else
  {
    if ( (unsigned int)(chain - 1) > 2 )
    {
      return 0;
    }

    AT24C02_write_bytes(0, buf, chain, 128u);
    return -128;
  }
}
