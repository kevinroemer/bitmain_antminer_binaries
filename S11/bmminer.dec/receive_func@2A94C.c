int receive_func()
{
  int v0; // r10
  int return_nonce; // r0
  int v2; // r4
  int v3; // r5
  int v5; // r5
  int v6; // r9
  unsigned int v7; // r1
  int v8; // r7
  char *v9; // r8
  unsigned int v10; // r3
  int v11; // r2
  _DWORD *v12; // lr
  unsigned int v13; // r3
  int v14; // r2
  unsigned int v15; // lr
  unsigned int v16; // r8
  int v17; // r12
  unsigned int v18; // r3
  unsigned int v19; // r0
  unsigned int v20; // r1
  int v21; // r9
  char *v22; // r7
  int v23; // r3
  int v24; // r2
  char *v25; // r8
  unsigned int v26; // [sp+0h] [bp-1Ch]
  int v27; // [sp+8h] [bp-14h]
  unsigned int v28; // [sp+8h] [bp-14h]
  int v29; // [sp+Ch] [bp-10h]
  int v30; // [sp+10h] [bp-Ch] BYREF
  unsigned int v31; // [sp+14h] [bp-8h]

  v30 = 0;
  v31 = 0;
  v0 = 0;
  memset(repeated_nonce_id, 255, 16384u);
  memset(&last_nonce, 0, 64u);
  memset(&llast_nonce, 0, 64u);
  memset(&work_id, 0, 64u);
  v26 = 0;
  return_nonce = (int)memset(&m_nonce, 0, 64u);

LABEL_x9AA:
  while ( 1 )
  {
    v2 = (unsigned __int8)ExitFlag;
    if ( ExitFlag )
    {
      return 0;
    }

    while ( 1 )
    {
      v3 = (unsigned __int8)start_receive;
      if ( start_receive )
      {
        break;
      }

      v0 = 0;
      v30 = 0;
      v26 = 0;
      v31 = 0;
      memset(repeated_nonce_id, 255, 16384u);
      memset(&last_nonce, 0, 64u);
      memset(&llast_nonce, v3, 64u);
      memset(&work_id, v3, 64u);
      memset(&m_nonce, v3, 64u);
      return_nonce = usleep(100000u);
      v2 = (unsigned __int8)ExitFlag;
      if ( ExitFlag )
      {
        return 0;
      }
    }

    v5 = get_nonce_number_in_fifo(return_nonce) & 0x1FF;
    if ( v5 )
    {
      while ( 1 )
      {
        return_nonce = get_return_nonce(&v30);
        if ( v30 >= 0 )
        {
          return_nonce = insert_reg_data(&v30);
        }

        else if ( gBegin_get_nonce && (v30 & 0x80) != 0 )
        {
          v6 = v30 & 0xF;
          v7 = v31;
          v8 = 4 * v6;
          v9 = (char *)&unk_2F7A88 + v8;
          return_nonce = *((_DWORD *)&unk_2F7A88 + v6 + 762);
          *(_DWORD *)((char *)&unk_2F7A88 + v8 + 3176) = HIWORD(v30) & 0x7FFF;
          if ( v7 == return_nonce || v7 == *((_DWORD *)v9 + 778) )
          {
            ++*(_DWORD *)((char *)&unk_2F7A88 + v8 + 3308);
          }
          else
          {
            if ( dword_2F44D0 == 1 )
            {
              if ( dword_2F87C4 <= 64 )
              {
                v0 = v7 & 0x3F;
                v26 = v0;
                goto LABEL_xAF6;
              }

              if ( (unsigned int)(dword_2F87C4 - 65) > 63 )
              {
                printf("%s: conf.core = %d, but it is error\n", "receive_func", dword_2F87C4);
                return_nonce = *((_DWORD *)v9 + 762);
                v7 = v31;
                goto LABEL_xAF6;
              }

              v26 = v7 & 0x7F;
              if ( v26 <= 56 )
              {
                v0 = v7 & 0x7F;
                goto LABEL_xAF6;
              }

              if ( (v7 & 0x7F) - 64 > 63 )
              {
LABEL_xAF6:
                v15 = dword_2F8820;
                v16 = dword_2F8824;
                v17 = dword_2F8828;
                v27 = dword_2F882C;
                if ( !v0 )
                {
                  v11 = 0;
                  goto LABEL_xA8C;
                }
              }
              else
              {
                v15 = dword_2F8820;
                v0 = (unsigned __int8)((v7 & 0x7F) - 7);
                v16 = dword_2F8824;
                v17 = dword_2F8828;
                v27 = dword_2F882C;
              }

              v11 = 0;
              v29 = return_nonce;
              v18 = 0;
              v19 = v27;
              v28 = v7;
              v20 = v17;
              while ( 2 )
              {
                while ( v18 > 31 )
                {
                  if ( v18 - 32 > 31 )
                  {
                    if ( v18 - 64 > 31 )
                    {
                      if ( (v19 & 1) != 0 )
                      {
                        v19 >>= 1;
                        v11 = (unsigned __int8)(v11 + 1);
                      }
                      else
                      {
                        v19 >>= 1;
                      }
                    }

                    else if ( (v20 & 1) != 0 )
                    {
                      v20 >>= 1;
                      v11 = (unsigned __int8)(v11 + 1);
                    }
                    else
                    {
                      v20 >>= 1;
                    }

                    goto LABEL_xB32;
                  }

                  ++v18;
                  if ( (v16 & 1) != 0 )
                  {
                    v16 >>= 1;
                    v11 = (unsigned __int8)(v11 + 1);
                  }
                  else
                  {
                    v16 >>= 1;
                  }

                  if ( v18 == v0 )
                  {
LABEL_xB60:
                    return_nonce = v29;
                    v7 = v28;
                    goto LABEL_xA8C;
                  }
                }

                if ( (v15 & 1) != 0 )
                {
                  v15 >>= 1;
                  v11 = (unsigned __int8)(v11 + 1);
                }
                else
                {
                  v15 >>= 1;
                }

LABEL_xB32:
                if ( ++v18 == v0 )
                {
                  goto LABEL_xB60;
                }

                continue;
              }
            }

            v10 = (unsigned int)((2863311531u * (unsigned __int64)HIBYTE(v7)) >> 32) >> 1;
            if ( v10 <= 83 )
            {
              v0 = (unsigned __int8)v10;
              v11 = (unsigned __int8)v10;

LABEL_xA8C:
              v12 = (_DWORD *)((char *)&unk_2F7A88 + v8);
              v13 = *(_DWORD *)((char *)&unk_2F7A88 + v8 + 3176);
              v12[778] = return_nonce;
              v12[762] = v7;
              if ( v13 <= 4999 )
              {
                return_nonce = 52;
                v14 = *(_DWORD *)(*(_DWORD *)&byte_82E6C[4 * v11 + 64] + 52 * v13 + 4);
                v12[810] = v14;
                if ( v14 == v7 )
                {
                  v21 = v6 << 8;
                  return_nonce = repeated_nonce_id[v21 + v0];
                  if ( v13 == return_nonce )
                  {
                    ++*(_DWORD *)((char *)&unk_6FC638 + v8 + 644);
                  }
                  else
                  {
                    repeated_nonce_id[v21 + v0] = v13;
                    v22 = (char *)&unk_2FBE68 + v8;
                    return_nonce = dword_2F44D0;
                    v23 = *((_DWORD *)v22 + 644);
                    ++*((_DWORD *)&unk_2F7A88 + v21 + v0 + 892);
                    v24 = total_valid_nonce_num;
                    *((_DWORD *)v22 + 644) = v23 + 1;
                    total_valid_nonce_num = v24 + 1;
                    if ( return_nonce != 1 )
                    {
                      if ( dword_2F87C4 > 64 )
                      {
                        if ( (unsigned int)(dword_2F87C4 - 65) > 63 )
                        {
                          return_nonce = printf("%s: conf.core = %d, but it is error\n", "receive_func", dword_2F87C4);
                        }
                        else
                        {
                          v26 = v7 & 0x7F;
                          if ( v26 - 64 <= 63 )
                          {
                            v26 = (unsigned __int8)((v7 & 0x7F) - 7);
                          }
                        }
                      }
                      else
                      {
                        v26 = v7 & 0x3F;
                      }

                      v25 = (char *)&unk_2FBE68 + 1024 * (v21 + v0) + 4 * v26;
                      ++*((_DWORD *)v25 + 661);
                    }
                  }
                }
                else
                {
                  ++*(_DWORD *)((char *)&unk_6FC638 + v8 + 708);
                }
              }
            }
          }
        }

        if ( v5 == ++v2 )
        {
          goto LABEL_x9AA;
        }
      }
    }

    return_nonce = usleep(1000u);
  }
}
