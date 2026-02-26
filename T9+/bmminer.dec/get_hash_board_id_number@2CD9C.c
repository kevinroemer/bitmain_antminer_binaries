void __fastcall get_hash_board_id_number(unsigned __int8 chain, unsigned __int8 *id)
{
  const char *v2; // r3
  unsigned int v3; // r2

  v2 = (const char *)fpga_version;
  if ( fpga_version <= 13 )
  {
    v3 = chain / 3u;
  }
  else
  {
    v3 = chain - 1;
    if ( (unsigned int)(chain - 1) > 12 )
    {
      v3 = 0;
    }
    else
    {
      v2 = "bitmain_c5_detect";
    }

    if ( (unsigned int)(chain - 1) <= 12 )
    {
      LOBYTE(v3) = v2[4 * v3 + 2488];
    }
  }

  AT24C02_read_bytes(128u, id, v3, 12u);
}
