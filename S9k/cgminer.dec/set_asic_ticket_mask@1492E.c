void __cdecl set_asic_ticket_mask(unsigned int ticket_mask)
{
  char ticket_maska; // [sp+1Ch] [bp+4h]
  unsigned int cmd_buf[3]; // [sp+24h] [bp+Ch] BYREF
  unsigned __int8 buf[9]; // [sp+30h] [bp+18h] BYREF
  FILE *pFile; // [sp+3Ch] [bp+24h]
  unsigned int value; // [sp+40h] [bp+28h]
  unsigned int ret; // [sp+44h] [bp+2Ch]
  unsigned int tm; // [sp+48h] [bp+30h]
  unsigned int i; // [sp+4Ch] [bp+34h]

  ticket_maska = ticket_mask;
  memset(buf, 0, sizeof(buf));
  memset(cmd_buf, 0, sizeof(cmd_buf));
  tm = (ticket_mask << 24) | HIBYTE(ticket_mask) | (ticket_mask >> 8) & 0xFF00 | (ticket_mask << 8) & 0xFF0000;
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      if ( opt_multi_version )
      {
        strcpy((char *)buf, "Q\t");
        buf[3] = 20;
        *(_DWORD *)&buf[4] = tm;
        buf[4] = bit_swap_table[(unsigned __int8)tm];
        buf[5] = bit_swap_table[BYTE1(tm)];
        buf[6] = bit_swap_table[BYTE2(tm)];
        buf[7] = bit_swap_table[HIBYTE(tm)];
        buf[8] = CRC5(buf, 64u);
        cmd_buf[0] = _byteswap_ulong(*(unsigned int *)buf);
        cmd_buf[1] = _byteswap_ulong(*(unsigned int *)&buf[4]);
        cmd_buf[2] = buf[8] << 24;
        set_BC_command_buffer(cmd_buf);
        ret = get_BC_write_command();
        value = ret & 0xFFF0FFFF | (i << 16) | 0x80800000;
        set_BC_write_command(value);
      }
      else
      {
        buf[1] = 16;
        buf[2] = ticket_maska & 0x1F;
        buf[0] = -122;
        buf[3] = CRC5(buf, 27u);
        if ( log_level > 4 )
        {
          print_crt_time_to_file(log_file, 4u);
          pFile = fopen(log_file, "a+");
          if ( pFile )
          {
            fprintf(
              pFile,
              "%s:%d:%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n",
              "asic.c",
              1283,
              "set_asic_ticket_mask",
              buf[0],
              buf[1],
              buf[2],
              buf[3]);
          }

          fclose(pFile);
        }

        cmd_buf[0] = _byteswap_ulong(*(unsigned int *)buf);
        set_BC_command_buffer(cmd_buf);
        ret = get_BC_write_command();
        value = ret & 0xFFF0FFFF | (i << 16) | 0x80800000;
        set_BC_write_command(value);
      }
    }
  }
}
