void __cdecl aging_get_update_hashrate_info(char *infoStr)
{
  const char *v1; // r3
  const char *v2; // r3
  int chain; // [sp+8h] [bp+8h]
  int len; // [sp+Ch] [bp+Ch]
  int lenb; // [sp+Ch] [bp+Ch]
  int lena; // [sp+Ch] [bp+Ch]

  if ( aging_info.aging_24_hour_finished )
  {
    v1 = (const char *)&unk_81B38;
  }
  else
  {
    v1 = (const char *)&unk_81B3C;
  }

  len = sprintf(infoStr, "aging_24_hour_finished: %s, ", v1);
  if ( aging_info.is_hash_rate_updated )
  {
    v2 = (const char *)&unk_81B38;
  }
  else
  {
    v2 = (const char *)&unk_81B3C;
  }

  lenb = len + sprintf(&infoStr[len], "hashrate updated: %s, ", v2);
  lena = lenb + sprintf(&infoStr[lenb], "fixed %d avg %d, ", aging_info.fixed_hashrate, aging_info.avg_hashrate_24_hour);
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      lena += sprintf(&infoStr[lena], "%d->%d ", aging_info.old_hashrate[chain], aging_info.new_hashrate[chain]);
    }
  }

  if ( aging_info.aging_24_hour_finished )
  {
    sprintf(&infoStr[lena], "update time: %s, ", aging_info.aging_24_hour_finish_time);
  }
}
