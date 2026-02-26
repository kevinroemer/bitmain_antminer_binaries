int __fastcall BHB07601_check_nonce(unsigned __int8 which_chain, unsigned int *buf)
{
  uint32_t v2; // r9
  int v4; // r8
  unsigned int v5; // r11
  unsigned int v6; // r5
  uint32_t core_id; // r0
  unsigned int v8; // r6
  unsigned int v9; // r7
  unsigned int v10; // r10
  bool v11; // cf
  int v12; // r4
  work *v13; // r3
  int result; // r0
  int *v15; // r3
  unsigned int v16; // r4

  v2 = buf[1];
  v4 = which_chain;
  v5 = *buf;
  v6 = (unsigned __int8)(v2 >> 14) / gChain_Asic_Interval;
  core_id = BM1397_get_core_id(v2);
  v8 = *buf;
  v9 = core_id;
  v10 = (unsigned __int8)(*buf >> 23);
  if ( (v5 & 0x40) != 0 )
  {
    printf(
      "\n!!! %s: nonce crc error! nonce = 0x%08x, which_asic = %d, which_core = %d, which_pattern = %d\n",
      "BHB07601_check_nonce",
      v2,
      v6,
      core_id,
      v10);
  }

  v11 = v9 >= 672;
  if ( v9 < 672 )
  {
    v11 = v6 >= BHB07601_ASIC_NUMBER;
  }

  v12 = v11;
  if ( v11 || v10 >= Conf.pattern_number )
  {
    return -1;
  }

  v13 = &cgpu.works[v6][v10 + Conf.pattern_number * v9];
  if ( v2 == v13->nonce )
  {
    v15 = &v13->id + v4;
    result = v15[13];
    if ( result )
    {
      v15[13] = result + 1;
      ++gRepeated_Nonce_Id[v4];
      return v12;
    }
    else
    {
      v15[13] = 1;
      v16 = gValid_Nonce_Num[v4] + 1;
      ++gAsic_Core_Nonce_Num[0][v6 + (v4 << 7)][v9];
      gValid_Nonce_Num[v4] = v16;
    }
  }
  else
  {
    if ( check_hw(&gWorks_For_Hw_Check[v4][HIWORD(v8) & 0x7F], v2, v12) == 1 )
    {
      ++gHw_Nonce_Num[v4];
      printf("%s: Find a HW. Chain%d ASIC%d Core%d : nonce = 0x%08x.\n", "BHB07601_check_nonce", v4, v6, v9, v2);
    }

    return v12;
  }

  return result;
}
