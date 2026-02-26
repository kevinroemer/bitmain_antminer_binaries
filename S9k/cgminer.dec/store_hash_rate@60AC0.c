void __noreturn store_hash_rate()
{
  double v0; // d0
  double total_hashs; // r0
  uint32_t counter; // [sp+Ch] [bp+Ch]

  counter = 0;
  memset(thashrate_array, 0, sizeof(thashrate_array));
  while ( 1 )
  {
    ++counter;
    total_hashs = get_total_hashs();
    v0 = v0 / 1000.0 / 1000.0;
    store_mhashrate_history(total_hashs);
    show_hashrate_history();
    sleep(60u);
    if ( !(counter % 30) )
    {
      copy_log_to_latest(hash_log);
      clear_log(hash_log);
    }

    ++thash_index;
  }
}
