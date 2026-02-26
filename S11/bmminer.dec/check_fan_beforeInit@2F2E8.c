unsigned int check_fan_beforeInit()
{
  int v0; // r4
  int v1; // r7
  unsigned int v2; // lr
  unsigned int *v3; // r2
  bool v4; // cc
  int v5; // r7
  int v6; // r2
  int v7; // r1
  int v8; // r10
  int v9; // lr
  unsigned int v10; // r3
  char v11; // r12
  unsigned int result; // r0
  int v13; // r3
  FILE *v14; // r0
  FILE *v15; // r7
  FILE *v16; // r0
  FILE *v17; // r7
  FILE *v18; // r0
  FILE *v19; // r10
  FILE *v20; // r0
  FILE *v21; // r7
  int v22; // [sp+10h] [bp-14h]
  unsigned __int8 v23; // [sp+1Bh] [bp-9h] BYREF
  int v24; // [sp+1Ch] [bp-8h] BYREF

  v23 = 0;
  v22 = 2;
  do
  {
    v0 = 8;
    do
    {
      while ( 1 )
      {
        if ( get_fan_speed(&v23, &v24) == -1 )
        {
          goto LABEL_x360;
        }

        v5 = v24;
        v6 = dev;
        v7 = v23;
        v8 = dev + v23;
        v9 = dev + 4 * v23;
        v10 = 120 * v24;
        *(_DWORD *)(v9 + 21388) = 120 * v24;
        if ( !v5 )
        {
          if ( *(_BYTE *)(v8 + 21380) == 1 )
          {
            *(_BYTE *)(v8 + 21380) = 0;
            v13 = *(_DWORD *)(v6 + 76) & 1;
            if ( 1 << v7 )
            {
              v13 = 0;
            }

            --*(_BYTE *)(v6 + 21502);
            *(_DWORD *)(v6 + 76) = v13;
            v10 = *(_DWORD *)(v9 + 21388);
          }

LABEL_x32C:
          v1 = print_num_13028;
          goto LABEL_x338;
        }

        if ( *(_BYTE *)(v8 + 21380) )
        {
          if ( *(_BYTE *)(v8 + 21380) != 1 )
          {
            goto LABEL_x32C;
          }
        }
        else
        {
          *(_BYTE *)(v8 + 21380) = 1;
          v11 = *(_BYTE *)(v6 + 21502);
          *(_DWORD *)(v6 + 76) |= 1 << v7;
          *(_BYTE *)(v6 + 21502) = v11 + 1;
        }

        v1 = print_num_13028;
        if ( print_num_13028 <= 99 && (v1 = print_num_13028 + 1, ++print_num_13028, (unsigned int)log_level > 3) )
        {
          v18 = fopen(log_file, "a+");
          v19 = v18;
          if ( v18 )
          {
            fprintf(
              v18,
              "%s:%d:%s: get fan[%d] speed=%d\n",
              "driver-btm-c5.c",
              3006,
              "check_fan_beforeInit",
              v23,
              *(_DWORD *)(dev + 4 * (v23 + 5346) + 4));
          }

          fclose(v19);
          v1 = print_num_13028;
          if ( print_num_13028 <= 99 || (unsigned int)log_level <= 3 )
          {
            v7 = v23;
            v6 = dev;
            v10 = *(_DWORD *)(dev + 4 * (v23 + 5346) + 4);
          }
          else
          {
            v20 = fopen(log_file, "a+");
            v21 = v20;
            if ( v20 )
            {
              fprintf(
                v20,
                "%s:%d:%s: Fatal Error: some Fan lost or Fan speed low!\n",
                "driver-btm-c5.c",
                3010,
                "check_fan_beforeInit");
            }

            fclose(v21);
            v7 = v23;
            v6 = dev;
            v1 = print_num_13028;
            v10 = *(_DWORD *)(dev + 4 * (v23 + 5346) + 4);
          }
        }
        else
        {
          v10 = *(_DWORD *)(v9 + 21388);
        }

LABEL_x338:
        if ( *(_DWORD *)(v6 + 21504) < v10 )
        {
          *(_DWORD *)(v6 + 21504) = v10;
        }

        v2 = *(_DWORD *)(v6 + 21508);
        v3 = (unsigned int *)(v6 + 21508);
        v4 = v10 != 0;
        if ( v10 )
        {
          v4 = v2 > v10;
        }

        if ( !v4 && v2 )
        {
          break;
        }

        *v3 = v10;
        if ( v1 == 30 )
        {
          goto LABEL_x3EC;
        }

LABEL_x360:
        if ( !--v0 )
        {
          goto LABEL_x40A;
        }
      }

      if ( v1 != 30 )
      {
        goto LABEL_x360;
      }

LABEL_x3EC:
      if ( (unsigned int)log_level > 3 )
      {
        v14 = fopen(log_file, "a+");
        v15 = v14;
        if ( v14 )
        {
          fprintf(v14, "%s:%d:%s: waiting fans become stable...\n", "driver-btm-c5.c", 3023, "check_fan_beforeInit");
        }

        fclose(v15);
        if ( (unsigned int)log_level > 5 )
        {
          v16 = fopen(log_file, "a+");
          v17 = v16;
          if ( v16 )
          {
            fprintf(v16, "%s:%d:%s: reset dev->fan_speed_low1\n", "driver-btm-c5.c", 3024, "check_fan_beforeInit");
          }

          fclose(v17);
        }

        v7 = v23;
      }

      --v0;
      *(_DWORD *)(dev + 21508) = *(_DWORD *)(dev + 4 * (v7 + 5346) + 4);
    }
    while ( v0 );

LABEL_x40A:
    result = sleep(1u);
    --v22;
  }
  while ( v22 );

  return result;
}
