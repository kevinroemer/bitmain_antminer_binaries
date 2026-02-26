int32_t __fastcall generate_chain_inactive_command(chain_inactive_t *command)
{
  int32_t v1; // r5
  uint8_t v2; // r3

  if ( !command )
  {
    return -1;
  }

  v1 = 0;
  *(_DWORD *)&command->u = 0;
  v2 = command->v[0];
  command->v[4] = 0;
  command->u._Length = 5;
  command->v[0] = 83;
  command->v[4] = command->v[4] & 0xE0 | ASIC_CRC5((const uint8_t *)command, 32u) & 0x1F;
  return v1;
}
