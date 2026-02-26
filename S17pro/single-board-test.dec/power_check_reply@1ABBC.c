bool __fastcall power_check_reply(uint8_t *cmd, uint8_t *reply_buf, uint8_t reply_len)
{
  int v4; // r5
  uint8_t *v5; // r5
  uint8_t *v6; // r4
  int v7; // t1
  int v9; // r0
  int v10; // r1
  int v11; // r3
  __int16 v12; // r2
  int v13; // r2
  uint8_t *v14; // r5
  uint8_t *v15; // r4
  int v16; // t1

  v4 = reply_len;
  if ( *cmd != *reply_buf
    || cmd[1] != reply_buf[1]
    || cmd[3] != reply_buf[3]
    || (v9 = reply_buf[2], v9 + 2 != reply_len) )
  {
    puts("power reply data error:");
    if ( (_WORD)v4 )
    {
      v5 = &reply_buf[(unsigned __int16)(v4 - 1)];
      v6 = reply_buf - 1;
      do
      {
        v7 = *++v6;
        printf("%02x ", v7);
      }
      while ( v5 != v6 );
    }

LABEL_xBF8:
    putchar(10);
    return 0;
  }

  if ( reply_buf[2] > 2u )
  {
    v11 = 2;
    LOWORD(v10) = 0;
    do
    {
      v12 = reply_buf[v11];
      v11 = (unsigned __int16)(v11 + 1);
      v10 = (unsigned __int16)(v10 + v12);
    }
    while ( v9 > v11 );
  }
  else
  {
    v10 = 0;
  }

  v13 = (unsigned __int16)(reply_buf[v4 - 2] + (reply_buf[v4 - 1] << 8));
  if ( v13 != v10 )
  {
    printf("power reply crc error, crc %04x != crc_reply %04x:\n", v10, v13);
    if ( (_WORD)v4 )
    {
      v14 = &reply_buf[(unsigned __int16)(v4 - 1)];
      v15 = reply_buf - 1;
      do
      {
        v16 = *++v15;
        printf("%02x ", v16);
      }
      while ( v14 != v15 );
    }

    goto LABEL_xBF8;
  }

  return 1;
}
