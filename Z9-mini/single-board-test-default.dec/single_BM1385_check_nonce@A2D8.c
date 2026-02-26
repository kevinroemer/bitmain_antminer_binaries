int __fastcall single_BM1385_check_nonce(unsigned __int8 a1, unsigned __int8 *a2)
{
  int v6; // [sp+1Ch] [bp+14h]
  unsigned int v7; // [sp+24h] [bp+1Ch]
  unsigned int v8; // [sp+2Ch] [bp+24h]
  unsigned int v9; // [sp+30h] [bp+28h]
  unsigned int v10; // [sp+34h] [bp+2Ch]
  unsigned int v11; // [sp+3Ch] [bp+34h]
  unsigned int v12; // [sp+40h] [bp+38h]
  int v13; // [sp+44h] [bp+3Ch]
  int v14; // [sp+48h] [bp+40h]
  unsigned int j; // [sp+4Ch] [bp+44h]
  unsigned int k; // [sp+4Ch] [bp+44h]
  unsigned int i; // [sp+4Ch] [bp+44h]
  unsigned int m; // [sp+4Ch] [bp+44h]

  v14 = 0;
  v13 = 0;
  v7 = _byteswap_ulong(*(_DWORD *)a2);
  v10 = *a2 / (unsigned int)gChain_Asic_Interval;
  v9 = a2[3] & 0x3F;
  v8 = a2[4] & 0x7F;
  if ( v10 )
  {
    printf("%s: received ASIC%02d nonce. error!!!\t", "single_BM1385_check_nonce", v10);
    printf(",received data is : 0x%02x%02x%02x%02x%02x\n", *a2, a2[1], a2[2], a2[3], a2[4]);
    return -1;
  }

  else if ( v9 <= 49 )
  {
    if ( dword_1464FC > v8 )
    {
      v12 = dword_146588;
      v11 = dword_14658C;
      if ( v9 <= 31 )
      {
        for ( i = 0; v9 + 1 > i; ++i )
        {
          if ( (v12 & 1) != 0 )
          {
            ++v14;
          }

          v12 >>= 1;
        }
      }
      else
      {
        for ( j = 0; j <= 31; ++j )
        {
          if ( (v12 & 1) != 0 )
          {
            ++v14;
          }

          v12 >>= 1;
        }

        for ( k = 0; v9 - 31 > k; ++k )
        {
          if ( (v11 & 1) != 0 )
          {
            ++v14;
          }

          v11 >>= 1;
        }
      }

      v6 = *((_DWORD *)&cgpu + v14 + 16426) + 116 * v8;
      if ( v7 == *(_DWORD *)(v6 + 4) )
      {
        if ( *(_DWORD *)(v6 + 4 * (a1 + 12) + 4) )
        {
          ++gRepeated_Nonce_Id[a1];
          ++*(_DWORD *)(v6 + 4 * (a1 + 12) + 4);
        }
        else
        {
          ++*(_DWORD *)(v6 + 4 * (a1 + 12) + 4);
          ++gValid_Nonce_Num[a1];
          ++gAsic_Core_Nonce_Num[16384 * a1 + v9];
        }
      }
      else
      {
        pthread_mutex_lock(&HW_check_mutex[a1]);
        for ( m = 0; (unsigned __int8)gWork_Num_For_Hw_Check > m; ++m )
        {
          v13 = check_hw((char *)&gWorks_For_Hw_Check + 1160 * a1 + 116 * m, v7, 0);
          if ( !v13 )
          {
            break;
          }
        }

        pthread_mutex_unlock(&HW_check_mutex[a1]);
        if ( v13 == 1 )
        {
          ++gHw_Nonce_Num[a1];
          printf("%s: Find a HW. Chain%d ASIC%d Core%d : nonce = 0x%08x.\n", "single_BM1385_check_nonce", a1, 0, v9, v7);
        }
      }

      return 0;
    }
    else
    {
      printf("%s: received work_id = %02d nonce. error!!!\t", "single_BM1385_check_nonce", v8);
      printf(",received data is : 0x%02x%02x%02x%02x%02x\n", *a2, a2[1], a2[2], a2[3], a2[4]);
      return -1;
    }
  }
  else
  {
    printf("%s: received core%02d nonce. error!!!\t", "single_BM1385_check_nonce", v9);
    printf(",received data is : 0x%02x%02x%02x%02x%02x\n", *a2, a2[1], a2[2], a2[3], a2[4]);
    return -1;
  }
}
