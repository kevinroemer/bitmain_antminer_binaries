int32_t __fastcall generate_set_address_command(uint32_t which_asic_address, set_address_t *command)
{
  int32_t v2; // r5
  uint8_t v3; // r3

  if ( !command )
  {
    return -1;
  }

  v2 = 0;
  *(_DWORD *)&command->u = 0;
  v3 = command->v[0];
  command->v[4] = 0;
  command->u._ADDR = which_asic_address;
  command->u._Length = 5;
  command->v[0] = 64;
  command->v[4] = command->v[4] & 0xE0 | ASIC_CRC5((const uint8_t *)command, 32u) & 0x1F;
  return v2;
}
