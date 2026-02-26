bool __fastcall get_TestRet_ByBadCoreNum(int a1, int a2, int a3)
{
  return asic_nonce_num[256 * a1 + a2] >= a3 - a3 / 114 * chain_badcore_num[256 * a1 + a2];
}
