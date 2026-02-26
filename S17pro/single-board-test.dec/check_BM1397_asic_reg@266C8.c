unsigned int __fastcall check_BM1397_asic_reg(
        unsigned __int8 which_chain,
        unsigned __int8 chip_addr,
        unsigned __int8 reg,
        bool mode)
{
  int v4; // r7
  int v5; // r6
  int v8; // r4
  unsigned int reg_value_num; // r8
  int v10; // r4
  unsigned int v11; // r1
  unsigned int v12; // r3
  reg_buf *v13; // r2
  unsigned int p_rd; // r3
  char *v15; // r3
  int v16; // r2
  unsigned __int8 v17; // lr
  int v18; // r0
  reg_buf *v19; // r1
  int v20; // r2
  unsigned int v21; // r0
  char *v22; // lr
  int v23; // r3
  reg_buf *v24; // r3
  unsigned int v25; // r2
  unsigned int v26; // r1
  unsigned int v27; // r3
  unsigned int reg_value; // r2
  unsigned int v29; // r0
  unsigned int v30; // r3
  unsigned int v32; // [sp+0h] [bp-14h]
  int v33; // [sp+4h] [bp-10h]
  unsigned __int8 reg_buf[12]; // [sp+8h] [bp-Ch] BYREF

  v4 = reg;
  v5 = which_chain;
  v33 = reg;
  memset(reg_buf, 0, 7);
  clear_register_value_buf();
  BM1397_get_status(v5, chip_addr, v4, mode);
  if ( !v4 )
  {
    *(_BYTE *)(v5 + 3347152) = 0;
  }

  v8 = 0;
  v32 = 0;
  do
  {
    while ( 1 )
    {
      usleep(30000u);
      pthread_mutex_lock(&reg_mutex);
      reg_value_num = reg_value_buf->reg_value_num;
      pthread_mutex_unlock(&reg_mutex);
      if ( !reg_value_num )
      {
        break;
      }

      v10 = 0;
      do
      {
        while ( 1 )
        {
          pthread_mutex_lock(&reg_mutex);
          v13 = reg_value_buf;
          p_rd = reg_value_buf->p_rd;
          if ( reg_value_buf->reg_buffer[p_rd].chain_number != v5 )
          {
            break;
          }

          memset(reg_buf, 0, 7);
          v15 = (char *)reg_value_buf + 8 * reg_value_buf->p_rd;
          v16 = *((_DWORD *)v15 + 4);
          v17 = v15[20];
          LOBYTE(v15) = v15[21];
          reg_buf[3] = v16;
          reg_buf[4] = v17;
          reg_buf[5] = (unsigned __int8)v15;
          reg_buf[1] = BYTE2(v16);
          reg_buf[0] = HIBYTE(v16);
          reg_buf[2] = BYTE1(v16);
          v18 = CRC5(reg_buf, 51u);
          v19 = reg_value_buf;
          v20 = v18;
          v21 = reg_value_buf->p_rd;
          v22 = (char *)reg_value_buf + 8 * v21;
          v23 = (unsigned __int8)v22[22];
          if ( v20 == v23 )
          {
            if ( !v33 )
            {
              if ( reg_buf[0] == 19 && reg_buf[1] == 151 )
              {
                ++cgpu.chain_asic_num[v5];
                v21 = v19->p_rd;
              }
              else
              {
                printf("%s: error asic address : 0x%08x\n", "check_BM1397_asic_reg", *((_DWORD *)v22 + 4));
                v19 = reg_value_buf;
                v21 = reg_value_buf->p_rd;
              }
            }

            v27 = v19->reg_value_num;
            reg_value = v19->reg_buffer[v21].reg_value;
            v29 = v21 + 1;
            v19->p_rd = v29;
            v30 = v27 - 1;
            v19->reg_value_num = v30;
            if ( v29 == 512 )
            {
              v30 = 0;
            }

            v32 = reg_value;
            if ( v29 == 512 )
            {
              v19->p_rd = v30;
            }
          }
          else
          {
            printf("%s: crc is 0x%x, but it should be 0x%x\n", "check_BM1397_asic_reg", v20, v23);
            v24 = reg_value_buf;
            v25 = reg_value_buf->p_rd + 1;
            v26 = reg_value_buf->reg_value_num - 1;
            reg_value_buf->p_rd = v25;
            v24->reg_value_num = v26;
            if ( v25 == 512 )
            {
              v24->p_rd = 0;
            }
          }

          ++v10;
          pthread_mutex_unlock(&reg_mutex);
          if ( reg_value_num == v10 )
          {
            goto LABEL_x681E;
          }
        }

        v11 = reg_value_buf->reg_value_num;
        v12 = p_rd + 1;
        reg_value_buf->p_rd = v12;
        ++v10;
        v13->reg_value_num = v11 - 1;
        if ( v12 == 512 )
        {
          v12 = 0;
          v13->p_rd = 0;
        }

        printf(
          "%s: the return data is from chain%d, but it should be from chain%d\n",
          "check_BM1397_asic_reg",
          v13->reg_buffer[v12].chain_number,
          v5,
          v32);
        pthread_mutex_unlock(&reg_mutex);
      }
      while ( reg_value_num != v10 );

LABEL_x681E:
      v8 = 0;
    }

    ++v8;
    usleep(30000u);
  }
  while ( v8 != 3 );

  if ( !v33 && cgpu.chain_asic_num[v5] > cgpu.max_asic_num_in_one_chain )
  {
    cgpu.max_asic_num_in_one_chain = cgpu.chain_asic_num[v5];
  }

  clear_register_value_buf();
  return v32;
}
