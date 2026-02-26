unsigned int __fastcall check_BM1725_asic_reg(int a1, char a2, char a3, char a4)
{
  int BM1725_asic_register; // r0
  int v5; // r3
  int v6; // r1
  int v7; // r0
  int v8; // r1
  unsigned __int8 v13; // [sp+27h] [bp+7h]
  _DWORD s[2]; // [sp+28h] [bp+8h] BYREF
  unsigned int v15; // [sp+30h] [bp+10h]
  unsigned int v16; // [sp+34h] [bp+14h]
  unsigned int i; // [sp+38h] [bp+18h]
  unsigned int v18; // [sp+3Ch] [bp+1Ch]

  v13 = a1;
  s[0] = 0;
  s[1] = 0;
  v18 = 0;
  v15 = 0;
  i = 0;
  v16 = -2147483648;
  clear_register_value_buf(a1);
  BM1725_asic_register = get_BM1725_asic_register(v13, a2, a3, a4);
  if ( !a3 )
  {
    byte_3367C4[v13] = 0;
  }

  while ( v18 <= 2 )
  {
    usleep(50000u);
    pthread_mutex_lock(&reg_mutex);
    v15 = *(_DWORD *)(reg_value_buf + 8);
    BM1725_asic_register = pthread_mutex_unlock(&reg_mutex);
    if ( v15 )
    {
      v18 = 0;
      for ( i = 0; i < v15; ++i )
      {
        pthread_mutex_lock(&reg_mutex);
        if ( v13 == *(unsigned __int8 *)(reg_value_buf + 10 * *(_DWORD *)(reg_value_buf + 4) + 25) )
        {
          memset(s, 0, sizeof(s));
          v5 = 10 * *(_DWORD *)(reg_value_buf + 4) + 16;
          v6 = *(_DWORD *)(reg_value_buf + v5 + 4);
          s[0] = *(_DWORD *)(reg_value_buf + v5);
          s[1] = v6;
          if ( CRC5(s, 59) == *(unsigned __int8 *)(reg_value_buf + 10 * *(_DWORD *)(reg_value_buf + 4) + 24) )
          {
            if ( !a3 )
            {
              printf(
                "%s: the asic num is %d, the asic address is 0x%02x 0x%02x 0x%02x 0x%02x 0x%02x 0x%02x 0x%02x 0x%02x\n",
                "check_BM1725_asic_reg",
                ++byte_3367C4[v13],
                *(unsigned __int8 *)(reg_value_buf + 10 * *(_DWORD *)(reg_value_buf + 4) + 16),
                *(unsigned __int8 *)(reg_value_buf + 10 * *(_DWORD *)(reg_value_buf + 4) + 17),
                *(unsigned __int8 *)(reg_value_buf + 10 * *(_DWORD *)(reg_value_buf + 4) + 18),
                *(unsigned __int8 *)(reg_value_buf + 10 * *(_DWORD *)(reg_value_buf + 4) + 19),
                *(unsigned __int8 *)(reg_value_buf + 10 * *(_DWORD *)(reg_value_buf + 4) + 20),
                *(unsigned __int8 *)(reg_value_buf + 10 * *(_DWORD *)(reg_value_buf + 4) + 21),
                *(unsigned __int8 *)(reg_value_buf + 10 * *(_DWORD *)(reg_value_buf + 4) + 22),
                *(unsigned __int8 *)(10 * *(_DWORD *)(reg_value_buf + 4) + reg_value_buf + 23));
            }

            v8 = (*(unsigned __int8 *)(reg_value_buf + 10 * *(_DWORD *)(reg_value_buf + 4) + 16) << 24)
               | (*(unsigned __int8 *)(reg_value_buf + 10 * *(_DWORD *)(reg_value_buf + 4) + 17) << 16)
               | (*(unsigned __int8 *)(reg_value_buf + 10 * *(_DWORD *)(reg_value_buf + 4) + 18) << 8);
            v16 = _byteswap_ulong(*(_DWORD *)(reg_value_buf + 10 * (*(_DWORD *)(reg_value_buf + 4))++ + 16));
            --*(_DWORD *)(reg_value_buf + 8);
            if ( *(_DWORD *)(reg_value_buf + 4) == 513 )
            {
              *(_DWORD *)(reg_value_buf + 4) = 0;
            }

            BM1725_asic_register = pthread_mutex_unlock(&reg_mutex);
          }
          else
          {
            ++*(_DWORD *)(reg_value_buf + 4);
            --*(_DWORD *)(reg_value_buf + 8);
            if ( *(_DWORD *)(reg_value_buf + 4) == 513 )
            {
              *(_DWORD *)(reg_value_buf + 4) = 0;
            }

            v7 = CRC5(s, 59);
            printf(
              "%s: crc is 0x%x, but it should be 0x%x\n",
              "check_BM1725_asic_reg",
              v7,
              *(unsigned __int8 *)(reg_value_buf + 10 * *(_DWORD *)(reg_value_buf + 4) + 24));
            BM1725_asic_register = pthread_mutex_unlock(&reg_mutex);
          }
        }
        else
        {
          ++*(_DWORD *)(reg_value_buf + 4);
          --*(_DWORD *)(reg_value_buf + 8);
          if ( *(_DWORD *)(reg_value_buf + 4) == 513 )
          {
            *(_DWORD *)(reg_value_buf + 4) = 0;
          }

          printf(
            "%s: the return data is from chain%d, but it should be from chain%d\n",
            "check_BM1725_asic_reg",
            *(unsigned __int8 *)(reg_value_buf + 10 * *(_DWORD *)(reg_value_buf + 4) + 25),
            v13);
          BM1725_asic_register = pthread_mutex_unlock(&reg_mutex);
        }
      }
    }
    else
    {
      ++v18;
    }
  }

  v18 = 0;
  if ( !a3 )
  {
    if ( byte_3367C4[v13] > (unsigned int)dword_3367C8 )
    {
      dword_3367C8 = byte_3367C4[v13];
    }

    BM1725_asic_register = printf("%s: chain J%d has %d ASIC\n", "check_BM1725_asic_reg", v13 + 1, byte_3367C4[v13]);
  }

  clear_register_value_buf(BM1725_asic_register);
  return v16;
}
