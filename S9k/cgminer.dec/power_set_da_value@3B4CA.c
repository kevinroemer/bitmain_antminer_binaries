void __cdecl power_set_da_value(uint8_t da_value)
{
  uint8_t reply[32]; // [sp+Ch] [bp+Ch] BYREF
  uint8_t cmd[8]; // [sp+2Ch] [bp+2Ch] BYREF
  uint16_t i; // [sp+34h] [bp+34h]
  uint16_t crc; // [sp+36h] [bp+36h]
  _BYTE vars0[8]; // [sp+38h] [bp+38h] BYREF

  *(_DWORD *)cmd = -2096715179;
  memset(reply, 0, sizeof(reply));
  crc = 0;
  *(_DWORD *)&cmd[4] = da_value;
  for ( i = 2; i <= 5u; ++i )
  {
    crc += (unsigned __int8)vars0[i - 12];
  }

  *(_WORD *)&cmd[6] = crc;
  power_send_cmd(cmd, 8u, reply, 8u);
}
