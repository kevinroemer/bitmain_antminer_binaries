void *__fastcall receive_func(void *arg)
{
  unsigned int v1; // r9
  int v2; // r5
  int v4; // r7
  int v5; // r0
  int v6; // r4
  unsigned int v7; // r1
  unsigned int *v8; // r6
  unsigned int v9; // r0
  unsigned int v10; // r6
  _DWORD *v11; // r3
  unsigned int v12; // r2
  unsigned int nonce; // r0
  unsigned int OpenCoreNum1; // r2
  unsigned int OpenCoreNum2; // r12
  unsigned int v16; // r3
  unsigned int OpenCoreNum3; // r0
  unsigned int OpenCoreNum4; // r4
  char *v19; // r4
  int v20; // r2
  unsigned int v21; // r1
  unsigned int real_asic_num; // [sp+0h] [bp-2Ch]
  int v23; // [sp+4h] [bp-28h]
  int chainIndex; // [sp+8h] [bp-24h]
  unsigned int which_core_nonce; // [sp+Ch] [bp-20h]
  int v26; // [sp+10h] [bp-1Ch]
  unsigned int v27; // [sp+1Ch] [bp-10h]
  unsigned int buf[3]; // [sp+20h] [bp-Ch] BYREF

  v1 = 0;
  buf[0] = 0;
  buf[1] = 0;
  which_core_nonce = 0;
  memset(repeated_nonce_id, 255, sizeof(repeated_nonce_id));
  memset(last_nonce, 0, sizeof(last_nonce));
  memset(llast_nonce, 0, sizeof(llast_nonce));
  memset(work_id, 0, sizeof(work_id));
  memset(m_nonce, 0, sizeof(m_nonce));

LABEL_x5FCE:
  while ( 1 )
  {
    v2 = ExitFlag;
    if ( ExitFlag )
    {
      break;
    }

    while ( !start_receive )
    {
      v1 = 0;
      buf[0] = 0;
      buf[1] = 0;
      memset(repeated_nonce_id, 255, sizeof(repeated_nonce_id));
      which_core_nonce = 0;
      memset(last_nonce, 0, sizeof(last_nonce));
      memset(llast_nonce, 0, sizeof(llast_nonce));
      memset(work_id, 0, sizeof(work_id));
      memset(m_nonce, 0, sizeof(m_nonce));
      usleep(100000u);
      v2 = ExitFlag;
      if ( ExitFlag )
      {
        goto LABEL_x6036;
      }
    }

    v4 = get_nonce_number_in_fifo() & 0x1FF;
    if ( v4 )
    {
      while ( 1 )
      {
        get_return_nonce(buf);
        if ( (buf[0] & 2147483648) == 0 )
        {
          insert_reg_data(buf);
        }
        else
        {
          if ( !gBegin_get_nonce || (buf[0] & 0x80) == 0 )
          {
            goto LABEL_x6056;
          }

          v5 = buf[0] & 0xF;
          chainIndex = v5;
          if ( cgpu.CommandMode )
          {
            v6 = 4 * v5;
            v7 = buf[1];
            v8 = &repeated_nonce_id[13][v5 + 6];
            v9 = v8[762];
            v8[794] = HIWORD(buf[0]) & 0x7FFF;
            if ( v7 == v9 )
            {
              goto LABEL_x6122;
            }
          }
          else
          {
            v6 = 4 * v5;
            v7 = buf[1];
            v8 = &repeated_nonce_id[13][v5 + 6];
            v9 = v8[762];
            v8[794] = HIWORD(buf[0]) & 0x7FFF;
            if ( v7 == v9 )
            {
LABEL_x6122:
              ++*(unsigned int *)((char *)&repeated_nonce_id[16][65] + v6);
              goto LABEL_x6056;
            }
          }

          if ( v7 == v8[778] )
          {
            goto LABEL_x6122;
          }

          if ( cgpu.real_asic_num == 1 )
          {
            if ( conf.core > 64 )
            {
              if ( (unsigned int)(conf.core - 65) > 63 )
              {
                printf("%s: conf.core = %d, but it is error\n", "receive_func", conf.core);
                v9 = v8[762];
                v7 = buf[1];
              }
              else
              {
                which_core_nonce = v7 & 0x7F;
                if ( which_core_nonce <= 56 )
                {
                  v1 = v7 & 0x7F;
                }

                else if ( (v7 & 0x7F) - 64 <= 63 )
                {
                  v1 = (unsigned __int8)(which_core_nonce - 7);
                }
              }
            }
            else
            {
              v1 = v7 & 0x3F;
              which_core_nonce = v1;
            }

            OpenCoreNum1 = conf.OpenCoreNum1;
            OpenCoreNum2 = conf.OpenCoreNum2;
            if ( !v1 )
            {
              v10 = 0;
              goto LABEL_x60BA;
            }

            v10 = 0;
            v27 = v9;
            v16 = 0;
            OpenCoreNum3 = conf.OpenCoreNum3;
            v26 = v6;
            OpenCoreNum4 = conf.OpenCoreNum4;
            while ( 2 )
            {
              while ( v16 > 31 )
              {
                if ( v16 - 32 > 31 )
                {
                  if ( v16 - 64 > 31 )
                  {
                    if ( (OpenCoreNum4 & 1) != 0 )
                    {
                      OpenCoreNum4 >>= 1;
                      v10 = (unsigned __int8)(v10 + 1);
                    }
                    else
                    {
                      OpenCoreNum4 >>= 1;
                    }
                  }

                  else if ( (OpenCoreNum3 & 1) != 0 )
                  {
                    OpenCoreNum3 >>= 1;
                    v10 = (unsigned __int8)(v10 + 1);
                  }
                  else
                  {
                    OpenCoreNum3 >>= 1;
                  }

                  goto LABEL_x6182;
                }

                ++v16;
                if ( (OpenCoreNum2 & 1) != 0 )
                {
                  OpenCoreNum2 >>= 1;
                  v10 = (unsigned __int8)(v10 + 1);
                }
                else
                {
                  OpenCoreNum2 >>= 1;
                }

                if ( v16 >= v1 )
                {
LABEL_x61AE:
                  v9 = v27;
                  v6 = v26;
                  goto LABEL_x60BA;
                }
              }

              if ( (OpenCoreNum1 & 1) != 0 )
              {
                OpenCoreNum1 >>= 1;
                v10 = (unsigned __int8)(v10 + 1);
              }
              else
              {
                OpenCoreNum1 >>= 1;
              }

LABEL_x6182:
              if ( ++v16 >= v1 )
              {
                goto LABEL_x61AE;
              }

              continue;
            }
          }

          if ( v7 >> 26 <= 17 )
          {
            v1 = v7 >> 26;
            v10 = v7 >> 26;

LABEL_x60BA:
            v11 = (unsigned int *)((char *)&repeated_nonce_id[13][6] + v6);
            v12 = *(unsigned int *)((char *)&repeated_nonce_id[16][32] + v6);
            v11[778] = v9;
            v11[762] = v7;
            if ( v12 <= 4999 )
            {
              nonce = cgpu.works[v10][v12].nonce;
              v11[810] = nonce;
              if ( v7 == nonce )
              {
                if ( v12 == repeated_nonce_id[chainIndex][v1] )
                {
                  ++*(int *)((char *)asic_core_nonce_num[16][0] + v6);
                }
                else
                {
                  repeated_nonce_id[chainIndex][v1] = v12;
                  v19 = (char *)&asic_nonce_num[13][124] + v6;
                  v23 = total_valid_nonce_num;
                  v20 = *((_DWORD *)v19 + 644);
                  ++repeated_nonce_id[chainIndex + 16][v1 + 130];
                  real_asic_num = cgpu.real_asic_num;
                  *((_DWORD *)v19 + 644) = v20 + 1;
                  total_valid_nonce_num = v23 + 1;
                  if ( real_asic_num != 1 )
                  {
                    if ( conf.core > 64 )
                    {
                      if ( (unsigned int)(conf.core - 65) > 63 )
                      {
                        printf("%s: conf.core = %d, but it is error\n", "receive_func", conf.core);
                      }
                      else
                      {
                        v21 = v7 & 0x7F;
                        which_core_nonce = v21;
                        if ( v21 > 56 && v21 - 64 <= 63 )
                        {
                          which_core_nonce = (unsigned __int8)(v21 - 7);
                        }
                      }
                    }
                    else
                    {
                      which_core_nonce = v7 & 0x3F;
                    }

                    ++asic_core_nonce_num[0][(chainIndex << 8) + v1][which_core_nonce];
                  }
                }
              }
              else
              {
                ++*(int *)((char *)&asic_core_nonce_num[16][0][16] + v6);
              }
            }
          }
        }

LABEL_x6056:
        if ( v4 == ++v2 )
        {
          goto LABEL_x5FCE;
        }
      }
    }

    usleep(1000u);
  }

LABEL_x6036:
  receiveExit = 1;
  return nullptr;
}
