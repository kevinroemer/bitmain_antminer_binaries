void btm_show_core_nonce()
{
  size_t v1; // r0
  char *tmp; // [sp+0h] [bp+0h]
  FILE *file_tmp; // [sp+4h] [bp+4h]
  int len; // [sp+8h] [bp+8h]
  int k; // [sp+Ch] [bp+Ch]
  int j; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  len = 0;
  tmp = (char *)malloc(262144u);
  if ( tmp )
  {
    memset(tmp, 0, 262144u);
    if ( loop_15312++ > 6 )
    {
      btm_init_core_nonce_file(++time_num);
      btm_clear_core_nonce();
      loop_15312 = 0;
    }

    file_tmp = btm_open_core_nonce_file(time_num);
    if ( file_tmp )
    {
      for ( k = 0; k <= 15; ++k )
      {
        if ( dev->chain_exist[k] == 1 )
        {
          len += sprintf(&tmp[len], "\n----------chain[%02d]-loop[%d]----------\n", k, loop_15312);
          for ( i = 0; i <= 107; ++i )
          {
            len += sprintf(&tmp[len], "\n----------asic[%02d]----------\n", i);
            for ( j = 0; j <= 207; ++j )
            {
              len += sprintf(&tmp[len], "\tcore[%03d]=%d", j, asic_core_nonce_num_chain[k][i][j]);
              if ( (j & 7) == 0 )
              {
                *(_WORD *)&tmp[len++] = 10;
              }
            }
          }
        }
      }

      v1 = strlen(tmp);
      fwrite(tmp, v1, 1u, file_tmp);
      fclose(file_tmp);
    }

    free(tmp);
  }
}
