int __fastcall single_BM1397_check_register_value(unsigned __int8 which_chain, unsigned int *buf)
{
  unsigned int v2; // r4
  unsigned int v3; // r7
  reg_buf *v4; // r2
  char *v5; // r0
  unsigned int v6; // r1
  unsigned int reg_value_num; // r3

  if ( reg_value_buf->reg_value_num > 510 )
  {
    printf("%s: reg_value_buf buffer is full!\n", "single_BM1397_check_register_value");
    return 0;
  }
  else
  {
    v2 = *buf;
    v3 = buf[1];
    if ( (*buf & 0x40) != 0 )
    {
      printf(
        "%s: reg crc error. data[0] = 0x%08x, reg_value = 0x%08x\n",
        "single_BM1397_check_register_value",
        *buf,
        buf[1]);
      return -1;
    }

    else if ( (v2 & 0x20000000) != 0 )
    {
      printf(
        "%s: REG_TYPE error. data[0] = 0x%08x, reg_value = 0x%08x\n",
        "single_BM1397_check_register_value",
        *buf,
        buf[1]);
      return -1;
    }
    else
    {
      pthread_mutex_lock(&reg_mutex);
      v4 = reg_value_buf;
      v5 = (char *)v4 + 8 * v4->p_wr;
      v6 = reg_value_buf->p_wr + 1;
      *((_DWORD *)v5 + 4) = v3;
      v5[22] = HIBYTE(v2) & 0x1F;
      v5[20] = BYTE2(v2);
      v5[23] = v2 & 0xF;
      v5[21] = BYTE1(v2);
      reg_value_num = v4->reg_value_num;
      v4->p_wr = v6;
      if ( v6 >= 512 )
      {
        v4->p_wr = 0;
      }

      v4->reg_value_num = reg_value_num + 1;
      pthread_mutex_unlock(&reg_mutex);
      return 0;
    }
  }
}
