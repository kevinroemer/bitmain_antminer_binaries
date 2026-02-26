void __fastcall check_BM1385_asic_reg(
        unsigned __int8 which_chain,
        unsigned __int8 chip_addr,
        unsigned __int8 reg,
        bool mode)
{
  int v5; // r8
  int v6; // r7
  int v7; // r6
  int i; // r4
  unsigned int reg_value_num; // r8
  int v10; // r4
  unsigned int v11; // r1
  unsigned int v12; // r3
  reg_buf *v13; // r2
  unsigned int p_rd; // r3
  unsigned int reg_value; // r3
  int v16; // r0
  reg_buf *v17; // r3
  unsigned int v18; // r2
  char *v19; // r1
  unsigned int v20; // r1
  unsigned int v21; // r2
  int v22; // r0
  unsigned int v23; // r1
  unsigned int v24; // r2
  bool v25; // zf
  unsigned int v26; // r1
  int v27; // [sp+8h] [bp-14h]
  int v28; // [sp+Ch] [bp-10h]
  unsigned __int8 reg_buf[12]; // [sp+10h] [bp-Ch] BYREF

  v5 = reg;
  v6 = which_chain + 1;
  v7 = which_chain;
  v28 = which_chain + 1;
  v27 = reg;
  memset(reg_buf, 0, 5);
  clear_register_value_buf();
  printf("%s: check chain J%d \n", "check_BM1385_asic_reg", v6);
  read_BM1385_asic_register(v7, 0, v5, mode);
  if ( !v5 )
  {
    *(_BYTE *)(v7 + 3347152) = 0;
  }

  for ( i = 0; i != 3; printf("%s: no asic address register come back for %d time.\n", "check_BM1385_asic_reg", i) )
  {
LABEL_x324:
    usleep(300000u);
    pthread_mutex_lock(&reg_mutex);
    reg_value_num = reg_value_buf->reg_value_num;
    pthread_mutex_unlock(&reg_mutex);
    if ( reg_value_num )
    {
      v10 = 0;
      while ( 1 )
      {
        pthread_mutex_lock(&reg_mutex);
        v13 = reg_value_buf;
        p_rd = reg_value_buf->p_rd;
        if ( reg_value_buf->reg_buffer[p_rd].chain_number != v7 )
        {
          break;
        }

        memset(reg_buf, 0, 5);
        reg_value = reg_value_buf->reg_buffer[reg_value_buf->p_rd].reg_value;
        reg_buf[2] = BYTE1(reg_value);
        reg_buf[3] = reg_value;
        reg_buf[1] = BYTE2(reg_value);
        reg_buf[0] = HIBYTE(reg_value);
        v16 = CRC5(reg_buf, 35u);
        v17 = reg_value_buf;
        v18 = reg_value_buf->p_rd;
        v19 = (char *)reg_value_buf + 8 * v18;
        if ( (unsigned __int8)v19[22] == v16 )
        {
          if ( v27 )
          {
            if ( v27 == 12 )
            {
              printf("%s: the asic freq is 0x%08x\n", "check_BM1385_asic_reg", *((_DWORD *)v19 + 4));
              v17 = reg_value_buf;
              v18 = reg_value_buf->p_rd;
            }
          }
          else
          {
            ++cgpu.chain_asic_num[v7];
            v18 = v17->p_rd;
          }

          v23 = v17->reg_value_num;
          v24 = v18 + 1;
          v25 = v24 == 512;
          v17->p_rd = v24;
          if ( v24 == 512 )
          {
            v24 = 0;
          }

          v26 = v23 - 1;
          if ( v25 )
          {
            v17->p_rd = v24;
          }

          v17->reg_value_num = v26;
          pthread_mutex_unlock(&reg_mutex);

LABEL_x386:
          if ( reg_value_num == ++v10 )
          {
            goto LABEL_x42C;
          }
        }
        else
        {
          v20 = reg_value_buf->reg_value_num;
          v21 = v18 + 1;
          reg_value_buf->p_rd = v21;
          if ( v21 == 512 )
          {
            v17->p_rd = 0;
          }

          ++v10;
          v17->reg_value_num = v20 - 1;
          v22 = CRC5(reg_buf, 35u);
          printf(
            "%s: crc is 0x%x, but it should be 0x%x\n",
            "check_BM1385_asic_reg",
            v22,
            reg_value_buf->reg_buffer[reg_value_buf->p_rd].crc);
          pthread_mutex_unlock(&reg_mutex);
          if ( reg_value_num == v10 )
          {
LABEL_x42C:
            i = 0;
            goto LABEL_x324;
          }
        }
      }

      v11 = reg_value_buf->reg_value_num;
      v12 = p_rd + 1;
      reg_value_buf->p_rd = v12;
      v13->reg_value_num = v11 - 1;
      if ( v12 == 512 )
      {
        v12 = 0;
        v13->p_rd = 0;
      }

      printf(
        "%s: the return data is from chain%d, but it should be from chain%d\n",
        "check_BM1385_asic_reg",
        v13->reg_buffer[v12].chain_number,
        v7);
      pthread_mutex_unlock(&reg_mutex);
      goto LABEL_x386;
    }

    ++i;
    usleep((__useconds_t)&loc_186A0);
  }

  if ( !v27 )
  {
    if ( cgpu.chain_asic_num[v7] > cgpu.max_asic_num_in_one_chain )
    {
      cgpu.max_asic_num_in_one_chain = cgpu.chain_asic_num[v7];
    }

    printf("%s: chain J%d has %d ASIC\n", "check_BM1385_asic_reg", v28);
  }

  clear_register_value_buf();
}
