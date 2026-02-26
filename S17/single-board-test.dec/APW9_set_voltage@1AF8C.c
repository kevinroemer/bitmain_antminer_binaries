// local variable allocation has failed, the output may be wrong!
void __fastcall APW9_set_voltage(unsigned __int8 N)
{
  __int16 v1; // r6
  uint8_t cmd[8]; // [sp+0h] [bp-28h] BYREF
  uint8_t reply[32]; // [sp+8h] [bp-20h] BYREF

  v1 = N;
  *(_DWORD *)cmd = -2096715179;
  cmd[5] = 0;
  memset(reply, 0, sizeof(reply));
  cmd[4] = v1;
  *(_WORD *)&cmd[6] = v1 + 137;
  power_send_cmd(cmd, 8u, reply, 8u);
}
