void __noreturn check_system_work()
{
  int v0; // r3
  int v1; // r10
  int v2; // r6
  all_parameters *v3; // r12
  char *v4; // r8
  int v5; // r4
  char *v6; // r5
  int v7; // r7
  int v8; // lr
  int v9; // r7
  all_parameters *v10; // r7
  int v11; // r3
  int v12; // r3
  int v13; // r4
  int v14; // r1
  int *v15; // r0
  char *v16; // r5
  int v17; // r3
  int v18; // r6
  _WORD *v19; // r6
  int v20; // r6
  int v21; // r6
  bool v22; // zf
  int *v23; // [sp+10h] [bp-93Ch]
  _BOOL4 v24; // [sp+14h] [bp-938h]
  int v25; // [sp+18h] [bp-934h]
  int i; // [sp+1Ch] [bp-930h]
  all_parameters *ia; // [sp+1Ch] [bp-930h]
  int asic_num; // [sp+20h] [bp-92Ch]
  int asic_numa; // [sp+20h] [bp-92Ch]
  int v30; // [sp+24h] [bp-928h]
  timeval tv_start; // [sp+28h] [bp-924h] BYREF
  timeval tv_end; // [sp+30h] [bp-91Ch] BYREF
  timeval tv_reboot; // [sp+38h] [bp-914h] BYREF
  timeval tv_reboot_start; // [sp+40h] [bp-90Ch] BYREF
  char logstr[256]; // [sp+48h] [bp-904h] BYREF
  char tmp42[2052]; // [sp+148h] [bp-804h] BYREF

  cgtime(&tv_end);
  cgtime(&tv_reboot);
  copy_time(&tv_start, &tv_end);
  copy_time(&tv_reboot_start, &tv_reboot);
  sprintf(logstr, "restartNum = %d , auto-reinit enabled...\n", 2);
  writeInitLogFile(logstr);
  while ( 1 )
  {
    while ( 1 )
    {
      set_led(global_stop);
      if ( !doTestPatten )
      {
        break;
      }

      cgsleep_ms(100);
    }

    cgtime(&tv_end);
    cgtime(&tv_reboot);
    v0 = tv_end.tv_sec - tv_start.tv_sec;
    if ( tv_end.tv_usec - tv_start.tv_usec < 0 )
    {
      --v0;
    }

    if ( v0 > 300 )
    {
      break;
    }

    if ( v0 > 60 || global_stop && v0 > 30 )
    {
      goto LABEL_x99E;
    }

LABEL_xD0C:
    cgsleep_ms(1000);
  }

  check_temp_offside = 1;

LABEL_x99E:
  v1 = 0;
  asic_num = 0;
  v2 = nonce_times;
  for ( i = 0; i != 16; ++i )
  {
    v3 = dev;
    if ( dev->chain_exist[i] )
    {
      v4 = (char *)dev + i;
      asic_num += dev->chain_asic_num[i];
      if ( dev->chain_asic_num[i] )
      {
        v5 = 0;
        do
        {
          v6 = (char *)&v3->chain_hw[128 * i + 15 + 2 * v5] + 2;
          v7 = 3840 * i + 60 * v5 + v2 % 60;
          v8 = *(_DWORD *)(v6 + 6);
          LODWORD(nonce_num[0][0][v7]) = *(_DWORD *)(v6 + 2);
          HIDWORD(nonce_num[0][0][v7]) = v8;
          v9 = *(_DWORD *)(v6 + 2);
          v1 += v9;
          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(
              tmp42,
              2048u,
              "%s: chain %d asic %d asic_nonce_num %d",
              "check_system_work",
              i,
              v5,
              v9,
              *(_DWORD *)(v6 + 6));
            applog(7, tmp42, 0);
            v3 = dev;
            v2 = nonce_times;
            v4 = (char *)dev + i;
          }

          ++v5;
        }
        while ( (unsigned __int8)v4[12202] > v5 );
      }
    }
  }

  nonce_times = v2 + 1;
  memset(nonce_num10_string, 0, sizeof(nonce_num10_string));
  memset(nonce_num30_string, 0, sizeof(nonce_num30_string));
  memset(nonce_num60_string, 0, sizeof(nonce_num60_string));
  get_lastn_nonce_num(nonce_num10_string, 10);
  get_lastn_nonce_num(nonce_num30_string, 30);
  get_lastn_nonce_num(nonce_num60_string, 60);
  if ( asic_num )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "%s: avg_num %d asic_num %d", "check_system_work", v1, asic_num);
      applog(7, tmp42, 0);
    }
  }

  v10 = dev;
  v24 = status_error;
  ia = dev;
  v23 = x_time[0];
  v25 = 0;
  v11 = nonce_times % 60 - 1;
  if ( v11 < 0 )
  {
    v11 = nonce_times % 60 + 59;
  }

  v30 = v11;
  do
  {
    if ( ia->chain_exist[0] )
    {
      v12 = v10->chain_asic_num[v25];
      if ( v10->chain_asic_num[v25] )
      {
        v13 = 0;
        asic_numa = 8 * v25;
        v14 = 0;
        v15 = (int *)((char *)nonce_num[v25] + 8 * v30);
        v16 = (char *)v10 + 72 * v25;
        v17 = 0;
        do
        {
          v20 = (int)&v16[v14 + v17];
          if ( (v17 & 7) == 0 )
          {
            ++v14;
          }

          v21 = v20 + 10880;
          if ( (v17 & 7) == 0 )
          {
            *(_BYTE *)(v21 + 58) = 32;
          }

          if ( *v15 <= 1 )
          {
            v16[v14 + 10938 + v17] = 111;
            if ( !v24 )
            {
              ++v23[v13];
            }
          }
          else
          {
            v16[v14 + 10938 + v17] = 111;
          }

          v18 = (v25 << 6) + v17++;
          ++v13;
          v19 = (_WORD *)&v10->chain_hw[2 * v18 + 15] + 1;
          v15 += 120;
          v19[1] = 0;
          v19[2] = 0;
          v19[3] = 0;
          v19[4] = 0;
        }
        while ( v10->chain_asic_num[v25] > v17 );

        v12 = v14 + v17;
      }
      else
      {
        asic_numa = 8 * v25;
      }

      v10->chain_asic_status_string[0][8 * asic_numa + 8 * v25 + v12] = 0;
    }

    v22 = v25++ == 15;
    ia = (all_parameters *)((char *)ia + 4);
    v23 += 256;
  }
  while ( !v22 );

  copy_time(&tv_start, &tv_end);
  goto LABEL_xD0C;
}
