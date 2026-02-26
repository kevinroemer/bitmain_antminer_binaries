int get_total_rate_from_eeprom()
{
  int v0; // r3
  int v1; // r4
  int v2; // r2
  int v3; // t1
  FILE *v5; // r0
  FILE *v6; // r5

  v0 = 7375572;
  v1 = 0;
  v2 = dev + 4;
  do
  {
    v3 = *(_DWORD *)(v2 + 4);
    v2 += 4;
    v0 += 128;
    if ( v3 == 1 )
    {
      v1 += *(_DWORD *)(v0 - 42);
    }
  }
  while ( v0 != 7377620 );

  if ( (unsigned int)log_level <= 3 )
  {
    return v1;
  }

  v5 = fopen(log_file, "a+");
  v6 = v5;
  if ( v5 )
  {
    fprintf(v5, "%s:%d:%s: totalrate = %d\n", "driver-btm-c5.c", 3769, "get_total_rate_from_eeprom", v1);
  }

  fclose(v6);
  return v1;
}
