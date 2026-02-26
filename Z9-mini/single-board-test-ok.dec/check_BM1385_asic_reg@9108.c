int __fastcall check_BM1385_asic_reg(unsigned __int8 a1, int a2, unsigned __int8 a3, char a4)
{
  int BM1385_asic_register; // r0
  int v5; // r0
  _BYTE s[8]; // [sp+Ch] [bp+Ch] BYREF
  unsigned int v11; // [sp+14h] [bp+14h]
  unsigned int i; // [sp+18h] [bp+18h]
  unsigned int v13; // [sp+1Ch] [bp+1Ch]

  s[0] = 0;
  s[1] = 0;
  s[2] = 0;
  s[3] = 0;
  s[4] = 0;
  v13 = 0;
  v11 = 0;
  i = 0;
  ((void (*)(void))clear_register_value_buf)();
  printf("%s: check chain J%d \n", "check_BM1385_asic_reg", a1 + 1);
  BM1385_asic_register = read_BM1385_asic_register(a1, 0, a3, a4);
  if ( !a3 )
  {
    *((_BYTE *)&cgpu + a1 + 131896) = 0;
  }

  while ( v13 <= 2 )
  {
    usleep(300000u);
    pthread_mutex_lock(&reg_mutex);
    v11 = *(_DWORD *)(reg_value_buf + 8);
    BM1385_asic_register = pthread_mutex_unlock(&reg_mutex);
    if ( v11 )
    {
      v13 = 0;
      for ( i = 0; i < v11; ++i )
      {
        pthread_mutex_lock(&reg_mutex);
        if ( a1 == *(unsigned __int8 *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 2) + 5) )
        {
          memset(s, 0, 5u);
          s[3] = *(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 2));
          s[2] = BYTE1(*(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 2)));
          s[1] = BYTE2(*(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 2)));
          s[0] = HIBYTE(*(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 2)));
          if ( CRC5(s, 35) == *(unsigned __int8 *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 2) + 4) )
          {
            if ( !a3 )
            {
              ++*((_BYTE *)&cgpu + a1 + 131896);
            }

            if ( a3 == 12 )
            {
              printf(
                "%s: the asic freq is 0x%08x\n",
                "check_BM1385_asic_reg",
                *(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 2)));
            }

            ++*(_DWORD *)(reg_value_buf + 4);
            --*(_DWORD *)(reg_value_buf + 8);
            if ( *(_DWORD *)(reg_value_buf + 4) == 512 )
            {
              *(_DWORD *)(reg_value_buf + 4) = 0;
            }

            BM1385_asic_register = pthread_mutex_unlock(&reg_mutex);
          }
          else
          {
            ++*(_DWORD *)(reg_value_buf + 4);
            --*(_DWORD *)(reg_value_buf + 8);
            if ( *(_DWORD *)(reg_value_buf + 4) == 512 )
            {
              *(_DWORD *)(reg_value_buf + 4) = 0;
            }

            v5 = CRC5(s, 35);
            printf(
              "%s: crc is 0x%x, but it should be 0x%x\n",
              "check_BM1385_asic_reg",
              v5,
              *(unsigned __int8 *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 2) + 4));
            BM1385_asic_register = pthread_mutex_unlock(&reg_mutex);
          }
        }
        else
        {
          ++*(_DWORD *)(reg_value_buf + 4);
          --*(_DWORD *)(reg_value_buf + 8);
          if ( *(_DWORD *)(reg_value_buf + 4) == 512 )
          {
            *(_DWORD *)(reg_value_buf + 4) = 0;
          }

          printf(
            "%s: the return data is from chain%d, but it should be from chain%d\n",
            "check_BM1385_asic_reg",
            *(unsigned __int8 *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 2) + 5),
            a1);
          BM1385_asic_register = pthread_mutex_unlock(&reg_mutex);
        }
      }
    }
    else
    {
      usleep(100000u);
      BM1385_asic_register = printf(
                               "%s: no asic address register come back for %d time.\n",
                               "check_BM1385_asic_reg",
                               ++v13);
    }
  }

  v13 = 0;
  if ( !a3 )
  {
    if ( *((unsigned __int8 *)&cgpu + a1 + 131896) > (unsigned int)dword_145588 )
    {
      dword_145588 = *((unsigned __int8 *)&cgpu + a1 + 131896);
    }

    BM1385_asic_register = printf(
                             "%s: chain J%d has %d ASIC\n",
                             "check_BM1385_asic_reg",
                             a1 + 1,
                             *((unsigned __int8 *)&cgpu + a1 + 131896));
  }

  return clear_register_value_buf(BM1385_asic_register);
}
