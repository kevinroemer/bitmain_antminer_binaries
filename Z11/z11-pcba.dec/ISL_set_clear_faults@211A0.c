int __fastcall ISL_set_clear_faults(unsigned __int8 a1, unsigned __int8 a2, unsigned __int8 a3)
{
  char v4; // [sp+17h] [bp+Fh] BYREF

  v4 = 1;
  write_dc_dc(a1, a2, a3, 3, &v4, 1);
  return 0;
}
