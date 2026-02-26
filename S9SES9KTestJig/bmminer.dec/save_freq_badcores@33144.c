unsigned __int8 __cdecl save_freq_badcores(unsigned __int8 chain, unsigned __int8 *buf)
{
  if ( fpga_version <= 13 && fpga_major_version <= 197 )
  {
    if ( chain % 3u )
    {
      return 0;
    }

    AT24C02_write_bytes(0, buf, chain / 3u, 128u);
    return -128;
  }

  if ( chain && chain <= 3u )
  {
    AT24C02_write_bytes(0, buf, chain, 128u);
    return -128;
  }

  return 0;
}
