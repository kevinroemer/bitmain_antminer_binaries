void __cdecl getMinerInfo(char *infoStr)
{
  double v1; // d0
  int chain_num; // [sp+Ch] [bp+Ch]
  double voltage; // [sp+10h] [bp+10h]
  double voltagea; // [sp+10h] [bp+10h]
  int retlen; // [sp+18h] [bp+18h]
  int retlenc; // [sp+18h] [bp+18h]
  int retlena; // [sp+18h] [bp+18h]
  int retlenb; // [sp+18h] [bp+18h]
  int retlend; // [sp+18h] [bp+18h]
  int i; // [sp+1Ch] [bp+1Ch]
  int ia; // [sp+1Ch] [bp+1Ch]

  retlen = 0;
  voltage = 0.0;
  chain_num = 0;
  if ( is_T11() )
  {
    for ( i = 0; i <= 15; ++i )
    {
      if ( dev->chain_exist[i] )
      {
        get_working_voltage_by_chain(i);
        voltage = voltage + v1 * 100.0;
      }
    }

    voltagea = voltage / (double)i;
  }
  else
  {
    get_working_voltage();
    voltagea = v1 * 100.0;
  }

  for ( ia = 0; ia <= 15; ++ia )
  {
    if ( dev->chain_exist[ia] )
    {
      retlenc = retlen + sprintf(&infoStr[retlen], "chain%d_voltage=%d;", ia + 1, (int)voltagea);
      retlena = retlenc + sprintf(&infoStr[retlenc], "chain%d_voladded=%d;", ia + 1, 0);
      if ( is_economic_mode() )
      {
        retlenb = retlena
                + sprintf(&infoStr[retlena], "chain%d_basefreq=%d;", ia + 1, g_sweep_config_eco.sweep_max_freq);
      }
      else
      {
        retlenb = retlena
                + sprintf(&infoStr[retlena], "chain%d_basefreq=%d;", ia + 1, g_sweep_config_hpf.sweep_max_freq);
      }

      retlen = retlenb + sprintf(&infoStr[retlenb], "chain%d_badcore=%d;", ia + 1, 0);
      ++chain_num;
    }
  }

  retlend = retlen + sprintf(&infoStr[retlen], "chainnum=%d;", chain_num);
  sprintf(&infoStr[retlend], "version=%s;", g_miner_compiletime);
}
