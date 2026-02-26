unsigned __int8 __cdecl read_disabled_cores(unsigned __int8 chain, unsigned __int8 *buf)
{
  if ( fpga_version <= 13 && fpga_major_version <= 197 )
  {
    if ( chain % 3u )
    {
      return 0;
    }

    AT24C02_read_bytes(160u, buf, chain / 3u, 16u);
    return 16;
  }

  if ( chain && chain <= 3u )
  {
    AT24C02_read_bytes(160u, buf, chain, 16u);
    return 16;
  }

  return 0;
}
