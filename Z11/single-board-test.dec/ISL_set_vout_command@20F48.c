int __fastcall ISL_set_vout_command(unsigned __int8 a1, unsigned __int8 a2, unsigned __int8 a3, unsigned __int16 a4)
{
  unsigned __int16 v8; // [sp+14h] [bp+Ch] BYREF

  v8 = a4;
  printf("uint16 = 0x%04x[%u], cmd0=%02x cmd1=%02x\n", a4, a4, (unsigned __int8)a4, HIBYTE(a4));
  write_dc_dc(a1, a2, a3, 33, &v8, 2);
  return 0;
}
