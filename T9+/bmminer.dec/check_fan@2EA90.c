void check_fan()
{
  int v0; // r7
  int v1; // r4
  char *v2; // r9
  unsigned int v3; // r2
  int v4; // r12
  all_parameters *v5; // r3
  unsigned int v6; // r0
  unsigned int fan_exist_map; // r2
  unsigned __int8 fan_num; // r10
  unsigned int v9; // r1
  unsigned __int8 v10; // r11
  int v11; // r1
  unsigned __int8 fan_id; // [sp+3h] [bp-9h] BYREF
  unsigned int fan_speed; // [sp+4h] [bp-8h] BYREF

  v0 = 2;
  fan_id = 0;
  do
  {
    v1 = 8;
    do
    {
      if ( get_fan_speed(&fan_id, &fan_speed) != -1 )
      {
        v3 = fan_speed;
        v4 = fan_id;
        v5 = dev;
        v6 = 120 * fan_speed;
        dev->fan_speed_value[fan_id] = 120 * fan_speed;
        if ( v3 )
        {
          v2 = (char *)&v5->temp[5] + 2;
          if ( !v5->fan_exist[v4] )
          {
            fan_exist_map = v5->fan_exist_map;
            fan_num = v5->fan_num;
            v5->fan_exist[v4] = 1;
            v5->fan_exist_map = fan_exist_map | (1 << v4);
            v5->fan_num = fan_num + 1;
          }
        }
        else
        {
          v2 = (char *)&v5->temp[5] + 2;
          if ( v5->fan_exist[v4] == 1 )
          {
            v9 = v5->fan_exist_map;
            v10 = v5->fan_num;
            v5->fan_exist[v4] = 0;
            if ( 1 << v4 )
            {
              v11 = 0;
            }
            else
            {
              v11 = v9 & 1;
            }

            v5->fan_exist_map = v11;
            v5->fan_num = v10 - 1;
          }
        }

        if ( v6 > *(_DWORD *)(v2 + 63) )
        {
          *(_DWORD *)(v2 + 63) = v6;
        }
      }

      --v1;
    }
    while ( v1 );

    --v0;
  }
  while ( v0 );
}
