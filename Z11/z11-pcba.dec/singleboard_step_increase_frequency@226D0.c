int __fastcall singleboard_step_increase_frequency(int a1, int a2)
{
  int result; // r0
  char v4[1024]; // [sp+14h] [bp+14h] BYREF
  int freq_by_index; // [sp+414h] [bp+414h]
  int index_by_freq; // [sp+418h] [bp+418h]
  int v7; // [sp+41Ch] [bp+41Ch]

  index_by_freq = get_index_by_freq(a2);
  v7 = get_index_by_freq(a1);
  while ( 1 )
  {
    sleep(10u);
    if ( index_by_freq - v7 <= 5 )
    {
      v7 = index_by_freq;
    }
    else
    {
      v7 += 5;
    }

    freq_by_index = get_freq_by_index(v7);
    result = set_frequency(freq_by_index);
    if ( v7 == index_by_freq )
    {
      break;
    }

    show_nonce_detail();
  }

  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    strcpy(v4, "init freq done\n");
    return applog(2, v4, 0);
  }

  return result;
}
