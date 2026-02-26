int32_t __fastcall get_mac(bitmain_mac_t *mac)
{
  uint8_t *v1; // r1

  if ( mac )
  {
    return get_eth_mac((int8_t *)mac, v1);
  }
  else
  {
    return -1;
  }
}
