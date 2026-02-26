void __cdecl get_imbalance_domain_count(char *infoStr)
{
  int chain; // [sp+8h] [bp+8h]
  int len; // [sp+Ch] [bp+Ch]

  len = sprintf(infoStr, "%d ", imbalance_domain_count_total);
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      len += sprintf(&infoStr[len], "%d ", imbalance_domain_count_chain[chain]);
    }
  }
}
