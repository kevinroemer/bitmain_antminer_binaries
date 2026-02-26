int __cdecl check_asic_by_temp(float *asic_temp)
{
  int v2; // r4
  int v3; // r4
  int v4; // r4
  int v5; // r4
  int v6; // r4
  int v7; // r4
  int v8; // r4
  int v9; // r4
  int v10; // r4
  int v11; // r4
  int v12; // r4
  int v13; // r4
  int v14; // r4
  int v15; // r4
  int v16; // r4
  int v17; // r4
  int v18; // r4
  int v19; // r4
  int v20; // r4
  int v21; // r4
  int v22; // r4
  int v23; // r4
  int addr[9]; // [sp+18h] [bp+8h] BYREF
  char time_stamp[48]; // [sp+3Ch] [bp+2Ch] BYREF
  char tmp1[2048]; // [sp+6Ch] [bp+5Ch] BYREF
  float avg; // [sp+86Ch] [bp+85Ch]
  int target_addr; // [sp+870h] [bp+860h]
  int col; // [sp+874h] [bp+864h]
  int row; // [sp+878h] [bp+868h]
  float temp_percentage; // [sp+87Ch] [bp+86Ch]
  int count; // [sp+880h] [bp+870h]
  float sum; // [sp+884h] [bp+874h]
  int n; // [sp+888h] [bp+878h]
  int m; // [sp+88Ch] [bp+87Ch]
  int j; // [sp+890h] [bp+880h]
  int i; // [sp+894h] [bp+884h]

  temp_percentage = 0.0;
  row = config_get_tpl_row();
  col = config_get_tpl_column();
  for ( i = 0; col * row > i; ++i )
  {
    if ( asic_temp[i] == 0.0 )
    {
      return -1;
    }
  }

  for ( i = 0; i < row; ++i )
  {
    for ( j = 0; j < col; ++j )
    {
      target_addr = config_get_tpl_data(i, j) - 1;
      sum = 0.0;
      avg = 0.0;
      memset(addr, 0, sizeof(addr));
      count = 0;
      for ( m = 0; m <= 2; ++m )
      {
        for ( n = 0; n <= 2; ++n )
        {
          if ( i || j )
          {
            if ( i || col - 1 != j )
            {
              if ( !i )
              {
                v4 = count++;
                addr[v4] = config_get_tpl_data(m, j - 1) - 1;
                v5 = count++;
                addr[v5] = config_get_tpl_data(m + i, j) - 1;
                v6 = count++;
                addr[v6] = config_get_tpl_data(i + m, j + 1) - 1;
                break;
              }

              if ( row - 1 != i || j )
              {
                if ( row - 1 == i && col - 1 == j )
                {
                  v8 = count++;
                  addr[v8] = config_get_tpl_data(i - m, j - n) - 1;
                }
                else
                {
                  if ( row - 1 == i )
                  {
                    v9 = count++;
                    addr[v9] = config_get_tpl_data(i - m, j - 1) - 1;
                    v10 = count++;
                    addr[v10] = config_get_tpl_data(i - m, j) - 1;
                    v11 = count++;
                    addr[v11] = config_get_tpl_data(i - m, j + 1) - 1;
                    break;
                  }

                  if ( j )
                  {
                    if ( col - 1 != j )
                    {
                      if ( m )
                      {
                        v19 = count++;
                        if ( m == 1 )
                        {
                          addr[v19] = config_get_tpl_data(i - 1, j - 1) - 1;
                          v20 = count++;
                          addr[v20] = config_get_tpl_data(i - 1, j) - 1;
                          v21 = count++;
                          addr[v21] = config_get_tpl_data(i - 1, j + 1) - 1;
                        }
                        else
                        {
                          addr[v19] = config_get_tpl_data(i + 1, j - 1) - 1;
                          v22 = count++;
                          addr[v22] = config_get_tpl_data(i + 1, j) - 1;
                          v23 = count++;
                          addr[v23] = config_get_tpl_data(i + 1, j + 1) - 1;
                        }
                      }
                      else
                      {
                        v16 = count++;
                        addr[v16] = config_get_tpl_data(i, j - 1) - 1;
                        v17 = count++;
                        addr[v17] = config_get_tpl_data(i, j) - 1;
                        v18 = count++;
                        addr[v18] = config_get_tpl_data(i, j + 1) - 1;
                      }

                      break;
                    }

                    if ( m )
                    {
                      v15 = count++;
                      if ( m == 1 )
                      {
                        addr[v15] = config_get_tpl_data(i - 1, j - n) - 1;
                      }
                      else
                      {
                        addr[v15] = config_get_tpl_data(i + 1, j - n) - 1;
                      }
                    }
                    else
                    {
                      v14 = count++;
                      addr[v14] = config_get_tpl_data(i, j - n) - 1;
                    }
                  }

                  else if ( m )
                  {
                    v13 = count++;
                    if ( m == 1 )
                    {
                      addr[v13] = config_get_tpl_data(i - 1, n + j) - 1;
                    }
                    else
                    {
                      addr[v13] = config_get_tpl_data(i + 1, n + j) - 1;
                    }
                  }
                  else
                  {
                    v12 = count++;
                    addr[v12] = config_get_tpl_data(i, n + j) - 1;
                  }
                }
              }
              else
              {
                v7 = count++;
                addr[v7] = config_get_tpl_data(i - m, n) - 1;
              }
            }
            else
            {
              v3 = count++;
              addr[v3] = config_get_tpl_data(i + m, j - n) - 1;
            }
          }
          else
          {
            v2 = count++;
            addr[v2] = config_get_tpl_data(i + m, n) - 1;
          }
        }
      }

      for ( m = 0; m <= 8; ++m )
      {
        sum = sum + asic_temp[addr[m]];
      }

      avg = sum / 9.0;
      temp_percentage = fabsf((float)(sum / 9.0) - asic_temp[target_addr]) / (float)(sum / 9.0);
      if ( temp_percentage > 0.15 )
      {
        ++fail_num_14049;
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s: poor chip process or bad asic happen:asic %d, temp %.2f, temp_percentage %.2f\n",
          "check_asic_by_temp",
          target_addr,
          asic_temp[target_addr],
          temp_percentage);
        snprintf(
          tmp1,
          2048u,
          "poor chip process or bad asic happen:asic %d, temp %.2f, temp_percentage %.2f",
          target_addr,
          asic_temp[target_addr],
          temp_percentage);
        log_to_file(tmp1, time_stamp);
        if ( fail_num_14049 > 3 )
        {
          return target_addr;
        }
      }
    }
  }

  return -1;
}
