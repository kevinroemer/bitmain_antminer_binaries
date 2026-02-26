int __fastcall single_BM1385_check_register_value(unsigned __int8 which_chain, unsigned __int8 *register_data)
{
  reg_buf *v2; // r3
  unsigned int reg_value_num; // r6
  char *v4; // r5
  unsigned int v5; // r2
  unsigned __int8 v6; // r1
  int result; // r0

  v2 = reg_value_buf;
  reg_value_num = reg_value_buf->reg_value_num;
  if ( reg_value_num > 510 )
  {
    printf("%s: reg_value_buf buffer is full!\n", "single_BM1385_check_register_value");
    return -1;
  }
  else
  {
    v4 = (char *)reg_value_buf + 8 * reg_value_buf->p_wr;
    v5 = reg_value_buf->p_wr + 1;
    *((_DWORD *)v4 + 4) = _byteswap_ulong(*(_DWORD *)register_data);
    v6 = register_data[4];
    v4[23] = which_chain;
    result = 0;
    v4[22] = v6 & 0x1F;
    v2->reg_value_num = reg_value_num + 1;
    v2->p_wr = v5;
    if ( v5 >= 512 )
    {
      v2->p_wr = 0;
    }
  }

  return result;
}
