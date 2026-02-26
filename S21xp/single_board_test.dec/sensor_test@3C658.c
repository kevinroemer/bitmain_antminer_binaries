void sensor_test()
{
  uint8_t data[4]; // [sp+8h] [bp+0h] BYREF
  uint8_t addr[10]; // [sp+Ch] [bp+4h] BYREF
  int8_t asic_temp; // [sp+16h] [bp+Eh] BYREF
  int8_t pcb_temp; // [sp+17h] [bp+Fh] BYREF
  int32_t ret; // [sp+18h] [bp+10h]
  int32_t temp; // [sp+1Ch] [bp+14h]

  pcb_temp = 0;
  asic_temp = 0;
  temp = 0;
  addr[3] = 0;
  *(_DWORD *)&addr[4] = 0;
  *(_WORD *)&addr[8] = 0;
  data[0] = 0;
  data[1] = 0;
  pca_switch_disable(1u, 112u);
  pca_switch_disable(2u, 112u);
  ret = 0;
  strcpy((char *)addr, "HL");
  tsensor_open(2u, addr, 2u);
  pca_switch_set_channel(2u, 112u, 6u);
  tsensor_read(2u, addr[0], 0, data, 2u);
  printf("index_%d temp:%d\n", 0, data[0]);
  pca_switch_set_channel(2u, 112u, 5u);
  tsensor_read(2u, addr[1], 0, data, 2u);
  printf("index_%d temp:%d\n", 1, data[0]);
  pca_switch_read(2u, 0, 112u, 76u, &pcb_temp, &asic_temp);
  printf("\n\nsensor_id = %d,pcb_temp=%d,asic_temp=%d\n\n", 0, pcb_temp, asic_temp);
  pca_switch_read(2u, 1u, 112u, 76u, &pcb_temp, &asic_temp);
  printf("\n\nsensor_id = %d,pcb_temp=%d,asic_temp=%d\n\n", 1, pcb_temp, asic_temp);
  pca_switch_read(2u, 2u, 112u, 76u, &pcb_temp, &asic_temp);
  printf("\n\nsensor_id = %d,pcb_temp=%d,asic_temp=%d\n\n", 2, pcb_temp, asic_temp);
  pca_switch_read(2u, 4u, 112u, 76u, &pcb_temp, &asic_temp);
  printf("\n\nsensor_id = %d,pcb_temp=%d,asic_temp=%d\n\n", 4, pcb_temp, asic_temp);
  pca_switch_read(2u, 5u, 112u, 76u, &pcb_temp, &asic_temp);
  printf("\n\nsensor_id = %d,pcb_temp=%d,asic_temp=%d\n\n", 5, pcb_temp, asic_temp);
}
