int __fastcall ISL_read_reg_default(unsigned __int8 a1, unsigned __int8 a2, unsigned __int8 a3)
{
  _BYTE v7[4]; // [sp+14h] [bp+Ch] BYREF

  v7[0] = 0;
  v7[1] = 0;
  read_dc_dc(a1, a2, a3, 0, v7, 1);
  read_dc_dc(a1, a2, a3, 1, v7, 1);
  read_dc_dc(a1, a2, a3, 2, v7, 1);
  read_dc_dc(a1, a2, a3, 3, v7, 1);
  read_dc_dc(a1, a2, a3, 16, v7, 1);
  read_dc_dc(a1, a2, a3, 33, v7, 2);
  read_dc_dc(a1, a2, a3, 34, v7, 1);
  return 0;
}
