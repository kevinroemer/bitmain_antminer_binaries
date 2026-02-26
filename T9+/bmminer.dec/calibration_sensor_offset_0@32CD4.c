// Alternative name is 'calibration_sensor_offset.part.15'
int8_t __fastcall calibration_sensor_offset_0(unsigned __int8 device, int chain)
{
  char *v3; // r7
  all_parameters *v4; // r0
  char v5; // r3
  int v6; // r8
  uint64_t *v7; // r10
  char *v8; // r2
  int v9; // r1
  unsigned int v10; // r6
  unsigned __int8 v11; // r0
  int v12; // r12
  char *v13; // r3
  int v14; // r11
  int v15; // r2
  bool v16; // zf
  int8_t v17; // r0
  all_parameters *v18; // r6
  all_parameters *v20; // r3
  int v21; // r10
  int v22; // r0
  all_parameters *v23; // r1
  int v24; // r1
  unsigned int v25; // [sp+24h] [bp-118h]
  int v27; // [sp+2Ch] [bp-110h]
  char temp_offset[8]; // [sp+30h] [bp-10Ch] BYREF
  char logstr[260]; // [sp+38h] [bp-104h] BYREF

  v27 = chain + 1;
  get_temperature_offset_value(chain, (unsigned __int8 *)temp_offset);
  v25 = chain;
  v3 = temp_offset;
  sprintf(
    logstr,
    "Chain[J%d] PIC temp offset=%d,%d,%d,%d,%d,%d,%d,%d\n",
    v27,
    temp_offset[0],
    temp_offset[1],
    temp_offset[2],
    temp_offset[3],
    temp_offset[4],
    temp_offset[5],
    temp_offset[6],
    temp_offset[7]);
  writeInitLogFile(logstr);
  v4 = dev;
  v5 = 0;
  v6 = 0;
  v7 = &h + chain;
  v8 = (char *)dev + chain;
  dev->chain_asic_temp_num[chain] = 0;
  do
  {
    v9 = *v3;
    if ( v9 > 0 )
    {
      v10 = chain;
      v4->TempChipAddr[v25][v5] = 4 * (v9 - 1);
      *((_BYTE *)v7 + dev->chain_asic_temp_num[chain] + 80) = v3[1];
      set_baud_with_addr(v4->baud, 0, v4->TempChipAddr[v25][v8[1112]], chain, 1, 0, 1);
      check_asic_reg_with_addr(28u, dev->TempChipAddr[v25][dev->chain_asic_temp_num[chain]], chain, 1);
      v11 = check_reg_temp(device, 254u, 0, 0, dev->TempChipAddr[v25][dev->chain_asic_temp_num[chain]], chain);
      v12 = dev->chain_asic_temp_num[chain];
      v13 = (char *)dev + v25 * 8 + v12;
      v13[1128] = v11;
      sprintf(
        logstr,
        "Chain[J%d] chip[%d] use PIC middle temp offset=%d typeID=%02x\n",
        v27,
        (unsigned __int8)v13[1256],
        *((char *)v7 + v12 + 80),
        v11);
      writeInitLogFile(logstr);
      v14 = dev->chain_asic_temp_num[chain];
      v15 = dev->TempChipType[v25][v14];
      v16 = v15 == 85;
      if ( v15 != 85 )
      {
        v16 = v15 == 26;
      }

      if ( !v16 )
      {
        dev->chain_asic_temp_num[chain] = 0;
        goto LABEL_xED2;
      }

      if ( v15 == 26 )
      {
        is218_Temp = 1;
      }

      v17 = do_calibration_sensor_offset(device, dev->TempChipAddr[v25][v14], chain, v14);
      v18 = dev;
      *((_BYTE *)v7 + v14 + 80) = v17;
      sprintf(
        logstr,
        "Chain[J%d] chip[%d] get middle temp offset=%d typeID=%02x\n",
        v27,
        v18->TempChipAddr[v25][v6],
        *((char *)v7 + v18->chain_asic_temp_num[chain] + 80),
        v18->TempChipType[v25][v18->chain_asic_temp_num[chain]]);
      writeInitLogFile(logstr);
      v4 = dev;
      v8 = (char *)dev + chain;
      v5 = dev->chain_asic_temp_num[chain] + 1;
      dev->chain_asic_temp_num[chain] = v5;
    }

    ++v6;
    v3 += 2;
  }
  while ( v6 != 4 );

  if ( v5 > 0 )
  {
    return 0;
  }

  v10 = chain;

LABEL_xED2:
  sprintf(logstr, "Warning: Chain[J%d] has no temp offset in PIC! will fix it\n", v27);
  writeInitLogFile(logstr);
  v20 = dev;
  v21 = 0;
  dev->TempChipAddr[chain][0] = 0;
  v20->chain_asic_temp_num[chain] = 2;
  v20->TempChipAddr[v10][1] = 32;
  do
  {
    set_baud_with_addr(v20->baud, 0, v20->TempChipAddr[v10][v21], chain, 1, 0, 1);
    check_asic_reg_with_addr(28u, dev->TempChipAddr[v10][v21], chain, 1);
    v22 = do_calibration_sensor_offset(device, dev->TempChipAddr[v10][v21], chain, v21);
    v23 = dev;
    middle_Offset[v10 * 8 + v21] = v22;
    v24 = (int)v23 + v10 * 8 + v21++;
    sprintf(
      logstr,
      "Chain[J%d] chip[%d] get middle temp offset=%d typeID=%02x\n",
      v27,
      *(unsigned __int8 *)(v24 + 1256),
      v22,
      *(unsigned __int8 *)(v24 + 1128));
    writeInitLogFile(logstr);
    v20 = dev;
  }
  while ( v21 < dev->chain_asic_temp_num[chain] );

  return 0;
}
