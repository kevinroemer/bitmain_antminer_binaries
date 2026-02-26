int32_t __fastcall get_uuid(bitmain_uuid_t *uuid)
{
  uint8_t *v2; // r1

  if ( !uuid )
  {
    return -1;
  }

  memset(uuid, 0, sizeof(bitmain_uuid_t));
  return get_eth_mac((int8_t *)uuid, v2);
}
