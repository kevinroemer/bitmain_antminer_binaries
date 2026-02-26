void __cdecl power_set_da_value(uint8_t da_value)
{
  uint8_t reply[32]; // [sp+Ch] [bp-30h] BYREF
  uint8_t cmd[8]; // [sp+2Ch] [bp-10h] BYREF
  uint16_t i; // [sp+34h] [bp-8h]
  uint16_t crc; // [sp+36h] [bp-6h]

  *(_DWORD *)cmd = -2096715179;
  memset(reply, 0, sizeof(reply));
  crc = 0;
  *(_DWORD *)&cmd[4] = da_value;
  for ( i = 2; i <= 5u; ++i )
  {
    crc += cmd[i];
  }

  *(_WORD *)&cmd[6] = crc;
  power_send_cmd(cmd, 8u, reply, 8u);
}
