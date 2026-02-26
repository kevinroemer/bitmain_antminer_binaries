unsigned int __fastcall check_BM1722_asic_reg(unsigned __int8 a1, char a2, char a3, char a4)
{
  int BM1722_asic_register; // r0
  int v5; // r2
  __int16 v6; // r1
  int v7; // r0
  int v8; // r1
  _DWORD s[2]; // [sp+8h] [bp+8h] BYREF
  unsigned int v15; // [sp+10h] [bp+10h]
  unsigned int v16; // [sp+14h] [bp+14h]
  unsigned int i; // [sp+18h] [bp+18h]
  unsigned int v18; // [sp+1Ch] [bp+1Ch]

  s[0] = 0;
  LOWORD(s[1]) = 0;
  BYTE2(s[1]) = 0;
  v18 = 0;
  v15 = 0;
  i = 0;
  v16 = -2147483648;
  ((void (*)(void))clear_register_value_buf)();
  BM1722_asic_register = get_BM1722_asic_register(a1, a2, a3, a4);
  if ( !a3 )
  {
    byte_3367C4[a1] = 0;
  }

  while ( v18 <= 2 )
  {
    usleep(50000u);
    pthread_mutex_lock(&reg_mutex);
    v15 = *(_DWORD *)(reg_value_buf + 8);
    BM1722_asic_register = pthread_mutex_unlock(&reg_mutex);
    if ( v15 )
    {
      v18 = 0;
      for ( i = 0; i < v15; ++i )
      {
        pthread_mutex_lock(&reg_mutex);
        if ( a1 == *(unsigned __int8 *)(reg_value_buf + 10 * *(_DWORD *)(reg_value_buf + 4) + 25) )
        {
          memset(s, 0, 7u);
          v5 = reg_value_buf + 10 * *(_DWORD *)(reg_value_buf + 4) + 16;
          s[0] = *(_DWORD *)v5;
          v6 = *(_WORD *)(v5 + 4);
          LOBYTE(v5) = *(_BYTE *)(v5 + 6);
          LOWORD(s[1]) = v6;
          BYTE2(s[1]) = v5;
          if ( CRC5(s, 51) == *(unsigned __int8 *)(reg_value_buf + 10 * *(_DWORD *)(reg_value_buf + 4) + 24) )
          {
            if ( !a3 )
            {
              ++byte_3367C4[a1];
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

            BM1722_asic_register = pthread_mutex_unlock(&reg_mutex);
          }
          else
          {
            ++*(_DWORD *)(reg_value_buf + 4);
            --*(_DWORD *)(reg_value_buf + 8);
            if ( *(_DWORD *)(reg_value_buf + 4) == 513 )
            {
              *(_DWORD *)(reg_value_buf + 4) = 0;
            }

            v7 = CRC5(s, 51);
            printf(
              "%s: crc is 0x%x, but it should be 0x%x\n",
              "check_BM1722_asic_reg",
              v7,
              *(unsigned __int8 *)(reg_value_buf + 10 * *(_DWORD *)(reg_value_buf + 4) + 24));
            BM1722_asic_register = pthread_mutex_unlock(&reg_mutex);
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
            "check_BM1722_asic_reg",
            *(unsigned __int8 *)(reg_value_buf + 10 * *(_DWORD *)(reg_value_buf + 4) + 25),
            a1);
          BM1722_asic_register = pthread_mutex_unlock(&reg_mutex);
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
    if ( byte_3367C4[a1] > (unsigned int)dword_3367C8 )
    {
      dword_3367C8 = byte_3367C4[a1];
    }

    BM1722_asic_register = printf("%s: chain J%d has %d ASIC\n", "check_BM1722_asic_reg", a1 + 1, byte_3367C4[a1]);
  }

  clear_register_value_buf(BM1722_asic_register);
  return v16;
}
