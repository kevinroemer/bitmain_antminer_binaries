int __fastcall v9_check_nonce(unsigned __int8 which_chain, unsigned __int8 *nonce_data)
{
  int v3; // r8
  unsigned int v4; // r0
  int v5; // r2
  unsigned int v6; // r11
  unsigned int v7; // r6
  unsigned int v8; // r0
  unsigned int v9; // r2
  unsigned int v10; // r9
  work *v11; // r3
  int v12; // r4
  work *v13; // r4
  int v14; // r5
  work *v15; // r0
  int v16; // r0
  int result; // r0
  int *v18; // r3
  unsigned int v19; // r11
  unsigned int v20; // r3
  int ret; // [sp+Ch] [bp-8h]

  v3 = which_chain;
  v4 = *nonce_data;
  v5 = nonce_data[3];
  v6 = v5 & 0x3F;
  v7 = (v4 << 24) | (nonce_data[1] << 16) | v5 | (nonce_data[2] << 8);
  v8 = v4 / gChain_Asic_Interval;
  if ( v8 > 44 )
  {
    return -1;
  }

  if ( v6 > 49 )
  {
    printf("%s: received core%02d nonce. error!!!\t", "v9_check_nonce", v5 & 0x3F);

LABEL_x254:
    printf(
      ",received data is : 0x%02x%02x%02x%02x%02x\n",
      *nonce_data,
      nonce_data[1],
      nonce_data[2],
      nonce_data[3],
      nonce_data[4]);
    return -1;
  }

  v9 = nonce_data[4] & 0x7F;
  if ( v9 >= Conf.pattern_number )
  {
    printf("%s: received work_id = %02d nonce. error!!!\t", "v9_check_nonce", v9);
    goto LABEL_x254;
  }

  v10 = v8;
  v11 = &cgpu.works[v8][v9 + Conf.pattern_number * v6];
  if ( v7 == v11->nonce )
  {
    v18 = &v11->id + v3;
    result = v18[13];
    if ( result )
    {
      v18[13] = result + 1;
      ++gRepeated_Nonce_Id[v3];
      return 0;
    }
    else
    {
      v19 = v6 + ((v10 + (v3 << 7)) << 10);
      v18[13] = 1;
      v20 = gAsic_Core_Nonce_Num[0][0][v19] + 1;
      ++gValid_Nonce_Num[v3];
      gAsic_Core_Nonce_Num[0][0][v19] = v20;
    }
  }
  else
  {
    pthread_mutex_lock(&HW_check_mutex[v3]);
    v12 = gWork_Num_For_Hw_Check;
    if ( gWork_Num_For_Hw_Check )
    {
      v13 = gWorks_For_Hw_Check[v3];
      v14 = 0;
      do
      {
        v15 = v13;
        ++v14;
        ++v13;
        v16 = check_hw(v15, v7, 0);
        if ( !v16 )
        {
          pthread_mutex_unlock(&HW_check_mutex[v3]);
          return 0;
        }
      }
      while ( gWork_Num_For_Hw_Check > v14 );

      ret = v16;
      pthread_mutex_unlock(&HW_check_mutex[v3]);
      if ( ret == 1 )
      {
        ++gHw_Nonce_Num[v3];
        printf("%s: Find a HW. Chain%d ASIC%d Core%d : nonce = 0x%08x.\n", "v9_check_nonce", v3, v10, v6, v7);
      }

      return 0;
    }
    else
    {
      pthread_mutex_unlock(&HW_check_mutex[v3]);
      return v12;
    }
  }

  return result;
}
