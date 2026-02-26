int __fastcall power_set_da_value(__int16 a1)
{
  int v3; // [sp+0h] [bp-28h] BYREF
  char v4; // [sp+4h] [bp-24h]
  char v5; // [sp+5h] [bp-23h]
  __int16 v6; // [sp+6h] [bp-22h]
  unsigned __int8 v7[32]; // [sp+8h] [bp-20h] BYREF

  v3 = -2096715179;
  v5 = 0;
  memset(v7, 0, sizeof(v7));
  v4 = a1;
  v6 = a1 + 137;
  return power_send_cmd((unsigned __int8 *)&v3, 8, v7, 8u);
}
