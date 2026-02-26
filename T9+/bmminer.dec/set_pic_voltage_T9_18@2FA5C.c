void __fastcall set_pic_voltage_T9_18(unsigned __int8 chain)
{
  int v1; // r4
  int HighestVoltagePIC; // r0
  unsigned __int8 v3; // r6
  char logstr[260]; // [sp+8h] [bp-104h] BYREF

  v1 = chain;
  HighestVoltagePIC = getHighestVoltagePIC(chain);
  v3 = HighestVoltagePIC;
  sprintf(
    logstr,
    "set voltage=%d on chain[%d], the real voltage=%d\n",
    10
  * ((int)((364.0704 / ((double)*((unsigned __int8 *)&bitmain_c5_drv + v1 + 124) + 30.72) + 32.79) * 100.0 / 4.75)
   / 10),
    v1,
    10 * ((int)((364.0704 / ((double)HighestVoltagePIC + 30.72) + 32.79) * 100.0 / 4.75) / 10));
  writeInitLogFile(logstr);
  set_voltage_T9_18_into_PIC(v1, v3);
}
