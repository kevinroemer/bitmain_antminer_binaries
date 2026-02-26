void __noreturn get_hash_rate()
{
  uint64_t v0; // r2
  int v1; // r1
  unsigned __int64 v2; // r2
  int index[16]; // [sp+0h] [bp+0h] BYREF
  double each_chain_h[16][10]; // [sp+40h] [bp+40h] BYREF
  timeval diff; // [sp+540h] [bp+540h]
  timeval new_h; // [sp+548h] [bp+548h] BYREF
  timeval old_h; // [sp+550h] [bp+550h] BYREF
  double each_chain_h_all; // [sp+558h] [bp+558h]
  unsigned int i; // [sp+560h] [bp+560h]
  unsigned int which_chain; // [sp+564h] [bp+564h]

  which_chain = 0;
  i = 0;
  memset(each_chain_h, 0, sizeof(each_chain_h));
  each_chain_h_all = 0.0;
  memset(index, 0, sizeof(index));
  cgtime(&old_h);
  cgtime(&new_h);
  while ( 1 )
  {
    cgtime(&new_h);
    diff.tv_sec = new_h.tv_sec - old_h.tv_sec;
    diff.tv_usec = new_h.tv_usec - old_h.tv_usec;
    if ( new_h.tv_usec - old_h.tv_usec < 0 )
    {
      --diff.tv_sec;
      diff.tv_usec += 1000000;
    }

    each_chain_h_all = 0.0;
    for ( which_chain = 0; which_chain <= 15; ++which_chain )
    {
      if ( dev->chain_exist[which_chain] )
      {
        v0 = h_each_chain[which_chain];
        v1 = -HIDWORD(v0);
        v2 = 4294967295LL * (unsigned int)v0;
        HIDWORD(v2) += v1;
        each_chain_h[which_chain][index[which_chain]] = (double)v2;
        h_each_chain[which_chain] = 0;
        each_chain_h[which_chain][index[which_chain]] = each_chain_h[which_chain][index[which_chain]]
                                                      / ((double)diff.tv_sec + (double)(diff.tv_usec + 1) / 1000000.0);
        each_chain_h_avg[which_chain] = 0.0;
        for ( i = 0; i <= 9; ++i )
        {
          each_chain_h_avg[which_chain] = each_chain_h_avg[which_chain] + each_chain_h[which_chain][i];
        }

        sprintf(&displayed_rate[32 * which_chain], "%.2f", each_chain_h_avg[which_chain] / 1000000000.0 / 10.0);
        each_chain_h_all = each_chain_h_all + each_chain_h_avg[which_chain] / 1000000000.0 / 10.0;
        if ( ++index[which_chain] > 9 )
        {
          index[which_chain] = 0;
        }
      }
    }

    sprintf(displayed_hash_rate, "%.2f", each_chain_h_all);
    geach_chain_h_all = each_chain_h_all;
    copy_time(&old_h, &new_h);
    sleep(5u);
  }
}
