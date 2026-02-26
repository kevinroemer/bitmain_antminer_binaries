int __fastcall ISL_on(unsigned __int8 a1, unsigned __int8 a2, unsigned __int8 a3)
{
  char v4; // [sp+17h] [bp+Fh] BYREF

  v4 = -128;
  write_dc_dc(a1, a2, a3, 1, &v4, 1);
  return 0;
}
