int receive_func()
{
  __int16 nonce_number_in_fifo; // r0
  int v2; // [sp+10h] [bp+8h] BYREF
  unsigned int v3; // [sp+14h] [bp+Ch]
  FILE *v4; // [sp+18h] [bp+10h]
  FILE *stream; // [sp+1Ch] [bp+14h]
  int v6; // [sp+20h] [bp+18h]
  int v7; // [sp+24h] [bp+1Ch]
  int v8; // [sp+28h] [bp+20h]
  int v9; // [sp+2Ch] [bp+24h]
  int v10; // [sp+30h] [bp+28h]
  int v11; // [sp+34h] [bp+2Ch]
  unsigned __int8 v12; // [sp+39h] [bp+31h]
  unsigned __int8 v13; // [sp+3Ah] [bp+32h]
  unsigned __int8 v14; // [sp+3Bh] [bp+33h]
  unsigned int v15; // [sp+3Ch] [bp+34h]
  int v16; // [sp+40h] [bp+38h]
  int v17; // [sp+44h] [bp+3Ch]
  unsigned __int8 v18; // [sp+4Bh] [bp+43h]
  unsigned int i; // [sp+4Ch] [bp+44h]

  i = 0;
  v17 = 0;
  v16 = 0;
  v15 = 0;
  v2 = 0;
  v3 = 0;
  v14 = 0;
  v18 = 0;
  v13 = 0;
  v12 = 0;
  v11 = dword_FB5E28;
  v10 = dword_FB5E2C;
  v9 = dword_FB5E30;
  v8 = dword_FB5E34;
  v7 = calculate_asic_number(84u);
  memset(repeated_nonce_id, 255, sizeof(repeated_nonce_id));
  memset(last_nonce, 0, sizeof(last_nonce));
  memset(llast_nonce, 0, sizeof(llast_nonce));
  memset(work_id, 0, sizeof(work_id));
  memset(m_nonce, 0, sizeof(m_nonce));
  while ( ExitFlag != 1 )
  {
    if ( start_receive != 1 )
    {
      i = 0;
      v17 = 0;
      v16 = 0;
      v15 = 0;
      v2 = 0;
      v3 = 0;
      v14 = 0;
      v18 = 0;
      v13 = 0;
      v12 = 0;
      v11 = dword_FB5E28;
      v10 = dword_FB5E2C;
      v9 = dword_FB5E30;
      v8 = dword_FB5E34;
      memset(repeated_nonce_id, 255, sizeof(repeated_nonce_id));
      memset(last_nonce, 0, sizeof(last_nonce));
      memset(llast_nonce, 0, sizeof(llast_nonce));
      memset(work_id, 0, sizeof(work_id));
      memset(m_nonce, 0, sizeof(m_nonce));
      usleep(100000u);
    }
    else
    {
      v15 = 0;
      nonce_number_in_fifo = get_nonce_number_in_fifo();
      v16 = nonce_number_in_fifo & 0x1FF;
      if ( (nonce_number_in_fifo & 0x1FF) != 0 )
      {
        v15 = v16;
        for ( i = 0; i < v15; ++i )
        {
          get_return_nonce(&v2);
          if ( v2 >= 0 )
          {
            if ( (unsigned int)log_level > 7 )
            {
              v4 = fopen(log_file, "a+");
              if ( v4 )
              {
                fprintf(v4, "%s:%d: FPGA recv : buf[0]=0x%08x buf[1]=0x%08x\n", "main.c", 4209, v2, v3);
              }

              fclose(v4);
            }

            pthread_mutex_lock(&reg_mutex);
            if ( *(_DWORD *)(reg_value_buf + 8) > 510u )
            {
              printf("%s: reg_value_buf buffer is full!\n", "receive_func");
            }
            else
            {
              *(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)reg_value_buf + 5)) = v3;
              *(_BYTE *)(8 * (*(_DWORD *)reg_value_buf + 5) + reg_value_buf + 4) = HIBYTE(v2) & 0x1F;
              *(_BYTE *)(8 * (*(_DWORD *)reg_value_buf + 5) + reg_value_buf + 5) = v2 & 0xF;
              ++*(_DWORD *)reg_value_buf;
              ++*(_DWORD *)(reg_value_buf + 8);
              if ( *(_DWORD *)reg_value_buf > 510u )
              {
                *(_DWORD *)reg_value_buf = 0;
              }
            }

            pthread_mutex_unlock(&reg_mutex);
          }

          else if ( gBegin_get_nonce )
          {
            if ( (v2 & 0x80) != 0 )
            {
              v6 = v2 & 0xF;
              if ( *((_DWORD *)&cgpu + v6 + 640568) && !testDone[v6] )
              {
                work_id[v6] = HIWORD(v2) & 0x7FFF;
                if ( v3 == last_nonce[v6] || v3 == llast_nonce[v6] )
                {
                  ++last_nonce_num[v6];
                }
                else
                {
                  v14 = v3 >> 25;
                  if ( v14 <= 83u )
                  {
                    v13 = v14;
                    v12 = v14;
                    llast_nonce[v6] = last_nonce[v6];
                    last_nonce[v6] = v3;
                    if ( work_id[v6] <= 4999u )
                    {
                      m_nonce[v6] = *(_DWORD *)(52 * work_id[v6] + *((_DWORD *)&cgpu + v12 + 168) + 4);
                      if ( v3 == m_nonce[v6] )
                      {
                        if ( work_id[v6] == repeated_nonce_id[256 * v6 + v13] )
                        {
                          ++repeated_nonce_num[v6];
                        }
                        else
                        {
                          repeated_nonce_id[256 * v6 + v13] = work_id[v6];
                          ++asic_nonce_num[256 * v6 + v13];
                          ++valid_nonce_num[v6];
                          ++total_valid_nonce_num;
                          v18 = v3 & 0x7F;
                          if ( (v3 & 0x7F) > 56 && v18 > 63u && (v18 & 128u) == 0 )
                          {
                            v18 -= 7;
                          }

                          asic_core_nonce_num[256 * (v13 + (v6 << 8)) + v18] = asic_core_nonce_num[256
                                                                                                 * ((v6 << 8) + v13)
                                                                                                 + v18]
                                                                             + 1;
                        }
                      }
                      else
                      {
                        ++err_nonce_num[v6];
                      }
                    }
                  }
                }
              }

              else if ( (unsigned int)log_level > 3 )
              {
                stream = fopen(log_file, "a+");
                if ( stream )
                {
                  fprintf(stream, "%s:%d: Error chain index=%d of nonce!!!\n", "main.c", 4014, v6);
                }

                fclose(stream);
              }
            }
          }
        }
      }
      else
      {
        usleep(1000u);
      }
    }
  }

  receiveExit = 1;
  return 0;
}
