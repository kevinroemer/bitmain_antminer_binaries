int __fastcall BHB91601_check_nonce(unsigned __int8 which_chain, unsigned int *buf)
{
  unsigned int v2; // r5
  int v3; // r7
  unsigned int v4; // r6
  unsigned int v5; // r4
  work *v6; // r3
  int result; // r0
  int v8; // r4
  work *v9; // r4
  int v10; // r11
  work *v11; // r0
  int v12; // r0
  int *v13; // r3
  int v14; // r10
  unsigned int v15; // r3
  pthread_mutex_t *mutex; // [sp+8h] [bp-Ch]
  int ret; // [sp+Ch] [bp-8h]

  v2 = buf[1];
  v3 = which_chain;
  v4 = HIBYTE(v2) / gChain_Asic_Interval;
  v5 = HIWORD(*buf) & 0x7FFF;
  if ( (*buf & 0x40) != 0 )
  {
    printf(
      "\n!!! %s: nonce crc error! nonce = 0x%08x, which_asic = %d, which_core = %d, which_pattern = %d\n",
      "BHB91601_check_nonce",
      v2,
      HIBYTE(v2) / gChain_Asic_Interval,
      (unsigned __int8)v2,
      HIWORD(*buf) & 0x7FFF);
  }

  if ( v4 >= BHB91601_ASIC_NUMBER || v5 >= Conf.pattern_number )
  {
    return -1;
  }

  v6 = &cgpu.works[v4][v5 + Conf.pattern_number * (unsigned __int8)v2];
  if ( v2 == v6->nonce )
  {
    v13 = &v6->id + v3;
    result = v13[13];
    if ( result )
    {
      v13[13] = result + 1;
      ++gRepeated_Nonce_Id[v3];
      return 0;
    }
    else
    {
      v14 = (unsigned __int8)v2 + ((v4 + (v3 << 7)) << 10);
      v13[13] = 1;
      v15 = gAsic_Core_Nonce_Num[0][0][v14] + 1;
      ++gValid_Nonce_Num[v3];
      gAsic_Core_Nonce_Num[0][0][v14] = v15;
    }
  }
  else
  {
    if ( gHw_Nonce_Num[v3] > Conf.Most_HW_Num )
    {
      return 0;
    }

    mutex = &HW_check_mutex[v3];
    pthread_mutex_lock(mutex);
    v8 = gWork_Num_For_Hw_Check;
    if ( gWork_Num_For_Hw_Check )
    {
      v9 = gWorks_For_Hw_Check[v3];
      v10 = 0;
      do
      {
        v11 = v9;
        ++v10;
        ++v9;
        v12 = check_hw(v11, v2, 0);
        if ( !v12 )
        {
          pthread_mutex_unlock(mutex);
          return 0;
        }
      }
      while ( gWork_Num_For_Hw_Check > v10 );

      ret = v12;
      pthread_mutex_unlock(mutex);
      if ( ret == 1 )
      {
        ++gHw_Nonce_Num[v3];
        printf(
          "%s: Find a HW. Chain%d ASIC%d Core%d : nonce = 0x%08x.\n",
          "BHB91601_check_nonce",
          v3,
          v4,
          (unsigned __int8)v2,
          v2);
      }

      return 0;
    }

    pthread_mutex_unlock(mutex);
    return v8;
  }

  return result;
}
