bool __fastcall check_asic_reg(unsigned int reg)
{
  double v1; // d0
  int v3; // r4
  int v4; // r11
  unsigned int reg_value_num; // r5
  int v6; // r4
  int v7; // r12
  unsigned int v8; // r3
  unsigned int v9; // r2
  int v10; // r8
  int v11; // r10
  int v12; // r11
  int i; // r4
  char *v14; // r0
  uint64_t v15; // r0
  unsigned int v16; // r3
  int v17; // r3
  bool v18; // nf
  unsigned int p_rd; // r3
  const char *v20; // r1
  bool v22; // [sp+4h] [bp-170h]
  int v23; // [sp+8h] [bp-16Ch]
  unsigned int v24; // [sp+Ch] [bp-168h]
  int reg_processed_counter; // [sp+18h] [bp-15Ch]
  int read_num; // [sp+1Ch] [bp-158h]
  int v27; // [sp+20h] [bp-154h]
  uint64_t *v28; // [sp+24h] [bp-150h]
  uint64_t tmp_rate; // [sp+28h] [bp-14Ch]
  int v30; // [sp+30h] [bp-144h]
  unsigned __int8 reg_buf[8]; // [sp+3Ch] [bp-138h]
  char rate_buf[12]; // [sp+44h] [bp-130h] BYREF
  char displayed_rate_asic[32]; // [sp+50h] [bp-124h] BYREF
  char logstr[260]; // [sp+70h] [bp-104h] BYREF

  v3 = 0;
  reg_buf[0] = 0;
  reg_buf[1] = 0;
  reg_buf[2] = 0;
  reg_buf[3] = 0;
  reg_buf[4] = 0;
  while ( 2 )
  {
    v27 = 0;
    v4 = 0;
    v28 = rate;
    clear_register_value_buf();
    while ( dev->chain_exist[v4] != 1 )
    {
LABEL_x8C:
      ++v4;
      ++v28;
      ++v27;
      if ( v4 == 16 )
      {
        return 1;
      }
    }

    read_asic_register(v4, 1u, 0, reg);
    if ( reg )
    {
      if ( reg == 8 )
      {
        sprintf(logstr, "\nget RT hashrate from Chain[%d]: (asic index start from 1-%d)\n", v4, 18);
        writeLogFile_0(logstr);
      }
    }
    else
    {
      dev->chain_asic_num[v4] = 0;
    }

    if ( v3 > 2 )
    {
      tmp_rate = 0;
      read_num = 0;
      goto LABEL_x344;
    }

    reg_processed_counter = 0;
    read_num = 0;
    tmp_rate = 0;

LABEL_xFC:
    cgsleep_ms(300);
    pthread_mutex_lock(&reg_mutex);
    reg_value_num = reg_value_buf.reg_value_num;
    if ( reg_value_buf.reg_value_num > 510 || reg_value_buf.p_rd > 510 )
    {
      ++v3;
      pthread_mutex_unlock(&reg_mutex);
      continue;
    }

    break;
  }

  if ( !reg_value_buf.reg_value_num )
  {
    ++v3;
    cgsleep_ms(100);
    pthread_mutex_unlock(&reg_mutex);
    if ( v3 != 3 )
    {
      goto LABEL_xFC;
    }

LABEL_x344:
    if ( !reg )
    {
      goto LABEL_x416;
    }

    v16 = dev->chain_asic_num[v4];

LABEL_x35C:
    if ( v16 == read_num )
    {
      *v28 = tmp_rate;
      suffix_string_c5(tmp_rate, &displayed_rate[32 * v4], 32u, 6, v22);
      rate_error[v27] = 0;
    }

    if ( !read_num || status_error )
    {
      v17 = rate_error[v27] + 1;
      v18 = rate_error[v27] - 2 < 0;
      rate_error[v27] = v17;
      if ( !(v18 ^ __OFSUB__(v17, 3) | (v17 == 3)) || status_error )
      {
        *v28 = 0;
        suffix_string_c5(0, &displayed_rate[32 * v4], 32u, 6, v22);
      }
    }

    v3 = 0;
    clear_register_value_buf();
    goto LABEL_x8C;
  }

  reg_processed_counter += reg_value_buf.reg_value_num;
  if ( reg_processed_counter <= 600 )
  {
    v6 = 0;
    v7 = v4;
    v24 = reg;
    v30 = v4;
    while ( 1 )
    {
      while ( 1 )
      {
        v8 = reg_value_buf.p_rd + 1;
        if ( reg_value_buf.reg_buffer[reg_value_buf.p_rd].chain_number != v7 )
        {
          ++reg_value_buf.p_rd;
          --reg_value_buf.reg_value_num;
          if ( v8 > 510 )
          {
            reg_value_buf.p_rd = 0;
          }

          goto LABEL_x16A;
        }

        reg_buf[3] = *(&reg_value_buf.p_rd + 2 * v8);
        reg_buf[2] = BYTE1(reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value);
        reg_buf[1] = BYTE2(reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value);
        v9 = HIBYTE(*(&reg_value_buf.p_rd + 2 * ++reg_value_buf.p_rd));
        reg_buf[0] = v9;
        --reg_value_buf.reg_value_num;
        if ( reg_value_buf.p_rd > 510 )
        {
          reg_value_buf.p_rd = 0;
        }

        if ( v24 )
        {
          break;
        }

        ++v6;
        ++dev->chain_asic_num[v7];
        if ( v6 == reg_value_num )
        {
LABEL_x212:
          reg = v24;
          v4 = v7;
          if ( v24 || dev->chain_asic_num[v7] != 18 )
          {
            v3 = 0;
            pthread_mutex_unlock(&reg_mutex);
            goto LABEL_xFC;
          }

          pthread_mutex_unlock(&reg_mutex);

LABEL_x416:
          v16 = dev->chain_asic_num[v4];
          if ( dev->max_asic_num_in_one_chain < v16 )
          {
            dev->max_asic_num_in_one_chain = v16;
          }

          goto LABEL_x35C;
        }
      }

      if ( v24 == 12 )
      {
        p_rd = reg_value_buf.p_rd;
        v20 = "chain[%d]: the asic freq is 0x%x\n";
      }
      else
      {
        if ( v24 != 24 )
        {
          if ( v24 == 8 )
          {
            v10 = read_num + 1;
            if ( read_num + 1 <= 18 )
            {
              v11 = v6;
              v12 = v7;
              for ( i = 0; ; v9 = reg_buf[i] )
              {
                v14 = &rate_buf[2 * i++];
                sprintf(v14, "%02x", v9);
                if ( i == 4 )
                {
                  break;
                }
              }

              v24 = 8;
              v6 = v11;
              v15 = (__int64)strtol(rate_buf, nullptr, 16) << 24;
              tmp_rate += v15;
              suffix_string_c5(v15, displayed_rate_asic, 32u, 6, v22);
              sprintf(logstr, "Asic[%02d]=%s ", v10, displayed_rate_asic);
              writeLogFile_0(logstr);
              strtod(displayed_rate_asic, nullptr);
              v7 = v12;
              chain_asic_RT[v30][read_num] = v1;
              if ( (v10 & 7) == 0 || read_num == 17 )
              {
                strcpy(logstr, "\n");
                writeLogFile_0(logstr);
                v7 = v12;
              }
            }

            ++read_num;
          }

          goto LABEL_x16A;
        }

        p_rd = reg_value_buf.p_rd;
        v20 = "chain[%d]: the asic TICKET_MASK is 0x%x\n";
      }

      v23 = v7;
      sprintf(logstr, v20, v7, reg_value_buf.reg_buffer[p_rd].reg_value);
      writeInitLogFile(logstr);
      v7 = v23;

LABEL_x16A:
      if ( ++v6 == reg_value_num )
      {
        goto LABEL_x212;
      }
    }
  }

  pthread_mutex_unlock(&reg_mutex);
  return 0;
}
