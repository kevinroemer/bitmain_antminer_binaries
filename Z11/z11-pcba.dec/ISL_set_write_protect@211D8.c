int __fastcall ISL_set_write_protect(unsigned __int8 a1, unsigned __int8 a2, unsigned __int8 a3, char a4)
{
  _BYTE v5[8]; // [sp+Ch] [bp+4h] BYREF

  v5[3] = a1;
  v5[2] = a2;
  v5[1] = a3;
  v5[0] = a4;
  write_dc_dc(a1, a2, a3, 16, v5, 1);
  return 0;
}
