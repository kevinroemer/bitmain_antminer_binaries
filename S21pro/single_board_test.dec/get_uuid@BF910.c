int32_t __fastcall get_uuid(bitmain_uuid_t *uuid)
{
  uint8_t *v1; // r1

  if ( !uuid )
  {
    return -1;
  }

  *(_DWORD *)uuid->uuid = 0;
  *(_DWORD *)&uuid->uuid[4] = 0;
  *(_DWORD *)&uuid->uuid[8] = 0;
  *(_DWORD *)&uuid->uuid[12] = 0;
  return get_eth_mac((int8_t *)uuid, v1);
}
