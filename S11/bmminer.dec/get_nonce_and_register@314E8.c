void __noreturn get_nonce_and_register()
{
  int v0; // r0
  __int16 nonce_number_in_fifo; // r0
  int v2; // r7
  int v3; // r5
  int v4; // r3
  int v5; // r7
  int v6; // lr
  int v7; // r1
  int v8; // r12
  int v9; // r2
  int v10; // lr
  int v11; // r0
  int *v12; // r1
  char v13; // t1
  char *v14; // r1
  int v15; // r3
  int v16; // r3
  char v17; // r2
  int v18; // r1
  int v19; // r3
  int v20; // r3
  FILE *v21; // r0
  FILE *v22; // r11
  int v23; // [sp+14h] [bp-830h]
  int v24; // [sp+38h] [bp-80Ch] BYREF
  int v25; // [sp+3Ch] [bp-808h]
  char s[2052]; // [sp+40h] [bp-804h] BYREF

  v24 = 0;
  v25 = 0;
  while ( 1 )
  {
    v0 = cgsleep_ms(1);
    if ( doTestPatten )
    {
      cgsleep_ms(100);
    }
    else
    {
      nonce_number_in_fifo = get_nonce_number_in_fifo(v0);
      v2 = nonce_number_in_fifo & 0x1FF;
      if ( (nonce_number_in_fifo & 0x1FF) != 0 )
      {
        if ( opt_debug )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 6 )
          {
            snprintf(s, 2048u, "%s: read_loop = %d\n", "get_nonce_and_register", nonce_number_in_fifo & 0x1FF);
            applog(7, s, 0);
          }
        }

        v3 = 0;
        v23 = v2;
        do
        {
          get_return_nonce(&v24);
          if ( v24 >= 0 )
          {
            if ( test_show_register )
            {
              if ( (unsigned int)log_level > 3 )
              {
                v21 = fopen(log_file, "a+");
                v22 = v21;
                if ( v21 )
                {
                  fprintf(
                    v21,
                    "%s:%d:%s: FPGA recv : buf[0]=0x%08x buf[1]=0x%08x\n",
                    "driver-btm-c5.c",
                    11734,
                    "get_nonce_and_register",
                    v24,
                    v25);
                }

                fclose(v22);
              }
            }

            if ( (unsigned int)dword_81674C <= 510 && reg_value_buf[0] <= 510u )
            {
              pthread_mutex_lock(&reg_mutex);
              v17 = v24;
              v18 = HIBYTE(v24) & 0x1F;
              reg_value_buf[2 * reg_value_buf[0] + 3] = v25;
              LOBYTE(reg_value_buf[2 * reg_value_buf[0] + 4]) = v18;
              BYTE1(reg_value_buf[2 * reg_value_buf[0] + 4]) = v17 & 0xF;
              if ( reg_value_buf[0] >= 510u )
              {
                v19 = 0;
              }
              else
              {
                v19 = reg_value_buf[0];
              }

              if ( reg_value_buf[0] < 510u )
              {
                ++v19;
              }

              reg_value_buf[0] = v19;
              if ( (unsigned int)dword_81674C > 510 )
              {
                v20 = 511;
              }
              else
              {
                v20 = dword_81674C;
              }

              if ( (unsigned int)dword_81674C <= 510 )
              {
                ++v20;
              }

              dword_81674C = v20;
              pthread_mutex_unlock(&reg_mutex);
            }
            else
            {
              clear_register_value_buf();
            }
          }

          else if ( gBegin_get_nonce_0 )
          {
            if ( (v24 & 0x80) != 0 )
            {
              pthread_mutex_lock(&nonce_mutex);
              v4 = 0;
              v5 = v25;
              v6 = v24 & 0xF;
              v7 = HIWORD(v24) & 0x7FFF;
              v8 = nonce2_jobid_address;
              nonce_read_out[15 * nonce_read_out[0] + 4] = v7;
              v7 <<= 6;
              v9 = v8 + v7 + 31;
              nonce_read_out[15 * nonce_read_out[0] + 8] = v5;
              nonce_read_out[15 * nonce_read_out[0] + 9] = v6;
              nonce_read_out[15 * nonce_read_out[0] + 3] = *(_DWORD *)(v8 + v7);
              nonce_read_out[15 * nonce_read_out[0] + 5] = *(_DWORD *)(v8 + v7 + 4);
              v10 = *(_DWORD *)(v8 + v7 + 8);
              v11 = *(_DWORD *)(v8 + v7 + 12);
              v12 = &nonce_read_out[15 * nonce_read_out[0]];
              v12[6] = v10;
              v12[7] = v11;
              do
              {
                v13 = *(_BYTE *)++v9;
                v14 = (char *)&nonce_read_out[15 * nonce_read_out[0]] + v4++;
                v14[40] = v13;
              }
              while ( v4 != 32 );

              if ( nonce_read_out[0] >= 510u )
              {
                v15 = 0;
              }
              else
              {
                v15 = nonce_read_out[0];
              }

              if ( nonce_read_out[0] < 510u )
              {
                ++v15;
              }

              nonce_read_out[0] = v15;
              if ( (unsigned int)dword_80EF7C > 510 )
              {
                v16 = 511;
              }
              else
              {
                v16 = dword_80EF7C;
              }

              if ( (unsigned int)dword_80EF7C <= 510 )
              {
                ++v16;
              }

              dword_80EF7C = v16;
              pthread_mutex_unlock(&nonce_mutex);
            }
          }

          ++v3;
        }
        while ( v23 != v3 );
      }
    }
  }
}
