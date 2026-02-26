int __fastcall ISL_get_voltage(unsigned __int8 a1, unsigned __int8 a2, unsigned __int8 a3, _WORD *a4)
{
  _BYTE s[4]; // [sp+14h] [bp+Ch] BYREF

  memset(s, 0, 2u);
  read_dc_dc(a1, a2, a3, 33, s, 2);
  *a4 = (s[1] << 8) | s[0];
  return 0;
}
