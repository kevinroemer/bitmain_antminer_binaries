int __fastcall v9_check_nonce(unsigned __int8 a1, unsigned __int8 *a2)
{
  unsigned int v2; // r0
  int v7; // [sp+10h] [bp+8h]
  unsigned int v8; // [sp+18h] [bp+10h]
  unsigned int v9; // [sp+20h] [bp+18h]
  unsigned int v10; // [sp+24h] [bp+1Ch]
  unsigned int v11; // [sp+28h] [bp+20h]
  int i; // [sp+30h] [bp+28h]
  int v13; // [sp+34h] [bp+2Ch]

  v13 = 0;
  v8 = _byteswap_ulong(*(_DWORD *)a2);
  v2 = *a2 / (unsigned int)gChain_Asic_Interval;
  v11 = v2;
  v10 = a2[3] & 0x3F;
  v9 = a2[4] & 0x7F;
  if ( v2 > 44 )
  {
    return -1;
  }

  if ( v10 <= 49 )
  {
    if ( dword_1464FC > v9 )
    {
      v7 = *((_DWORD *)&cgpu + v2 + 16427) + 116 * (v10 * dword_1464FC + v9);
      if ( v8 == *(_DWORD *)(v7 + 4) )
      {
        if ( *(_DWORD *)(v7 + 4 * (a1 + 12) + 4) )
        {
          ++gRepeated_Nonce_Id[a1];
          ++*(_DWORD *)(v7 + 4 * (a1 + 12) + 4);
        }
        else
        {
          ++*(_DWORD *)(v7 + 4 * (a1 + 12) + 4);
          ++gValid_Nonce_Num[a1];
          ++gAsic_Core_Nonce_Num[128 * ((a1 << 7) + v2) + v10];
        }
      }
      else
      {
        pthread_mutex_lock(&HW_check_mutex[a1]);
        for ( i = 0; (unsigned __int8)gWork_Num_For_Hw_Check > i; ++i )
        {
          v13 = check_hw((_DWORD *)&gWorks_For_Hw_Check + 290 * a1 + 29 * i, v8, 0);
          if ( !v13 )
          {
            break;
          }
        }

        pthread_mutex_unlock(&HW_check_mutex[a1]);
        if ( v13 == 1 )
        {
          ++gHw_Nonce_Num[a1];
          printf("%s: Find a HW. Chain%d ASIC%d Core%d : nonce = 0x%08x.\n", "v9_check_nonce", a1, v11, v10, v8);
        }
      }

      return 0;
    }
    else
    {
      printf("%s: received work_id = %02d nonce. error!!!\t", "v9_check_nonce", v9);
      printf(",received data is : 0x%02x%02x%02x%02x%02x\n", *a2, a2[1], a2[2], a2[3], a2[4]);
      return -1;
    }
  }
  else
  {
    printf("%s: received core%02d nonce. error!!!\t", "v9_check_nonce", v10);
    printf(",received data is : 0x%02x%02x%02x%02x%02x\n", *a2, a2[1], a2[2], a2[3], a2[4]);
    return -1;
  }
}
