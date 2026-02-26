void __cdecl set_matrix_state(uint8_t **state, float *last_matrix, float **matrix)
{
  char time_stamp[48]; // [sp+20h] [bp+10h] BYREF
  char tmp1[256]; // [sp+50h] [bp+40h] BYREF
  float curr; // [sp+150h] [bp+140h]
  int i; // [sp+154h] [bp+144h]

  curr = 0.0;
  for ( i = 0; g_rt.config->asics > i; ++i )
  {
    if ( g_rt.asic_stats.bad_asic_list[i] )
    {
      if ( (*state)[i] )
      {
        (*state)[i] = 0;
        curr = (*matrix)[i];
        if ( (i + 2) % 9 <= 3 && (i + 2) / 7 % 9 == 1 )
        {
          (*matrix)[i] = last_matrix[i] - 6.25;
        }
        else
        {
          (*matrix)[i] = last_matrix[i];
        }

        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : bad asic idx %d, reset[%4.2f] to last[%4.2f]\n\n", "set_matrix_state", i, curr, (*matrix)[i]);
        snprintf(tmp1, 256u, "bad asic idx %d, reset[%4.2f] to last[%4.2f]\n", i, curr, (*matrix)[i]);
        log_to_file(tmp1, time_stamp);
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : bad asic idx %d,last[%4.2f]\n\n", "set_matrix_state", i, (*matrix)[i]);
        snprintf(tmp1, 256u, "bad asic idx %d,last[%4.2f]\n", i, (*matrix)[i]);
        log_to_file(tmp1, time_stamp);
      }
    }
  }

  dump_matrix_state(*state);
}
