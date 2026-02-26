void __cdecl get_miner_info(char *infoStr)
{
  double v1; // d0
  int chain_num; // [sp+14h] [bp-10h]
  int retlen; // [sp+18h] [bp-Ch]
  int retlena; // [sp+18h] [bp-Ch]
  int retlenb; // [sp+18h] [bp-Ch]
  int retlenc; // [sp+18h] [bp-Ch]
  int retlend; // [sp+18h] [bp-Ch]
  int i; // [sp+1Ch] [bp-8h]

  retlen = 0;
  get_working_voltage();
  chain_num = 0;
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] )
    {
      retlena = retlen + sprintf(&infoStr[retlen], "chain%d_voltage=%d;", i + 1, (int)(v1 * 100.0));
      retlenb = retlena + sprintf(&infoStr[retlena], "chain%d_voladded=%d;", i + 1, 0);
      retlenc = retlenb + sprintf(&infoStr[retlenb], "chain%d_basefreq=%d;", i + 1, 275);
      retlen = retlenc + sprintf(&infoStr[retlenc], "chain%d_badcore=%d;", i + 1, 0);
      ++chain_num;
    }
  }

  retlend = retlen + sprintf(&infoStr[retlen], "chainnum=%d;", chain_num);
  sprintf(&infoStr[retlend], "version=%s;", g_miner_compiletime);
}
