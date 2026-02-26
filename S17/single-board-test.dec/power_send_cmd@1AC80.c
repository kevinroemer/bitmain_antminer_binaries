bool __fastcall power_send_cmd(uint8_t *cmd, uint8_t len, uint8_t *reply_buf, uint8_t reply_len)
{
  int v4; // r10
  int v6; // r6
  uint8_t *v7; // r5
  int v9; // r8
  uint8_t *v10; // r4
  int v11; // t1
  uint8_t *v12; // r4
  _BOOL4 v13; // r4
  int v14; // r2

  v4 = len;
  v6 = 1;
  v7 = &cmd[(unsigned __int8)(len - 1)];
  v9 = reply_len;
  pthread_mutex_lock(&i2c_mutex);
  do
  {
    if ( v4 )
    {
      v10 = cmd - 1;
      do
      {
        v11 = *++v10;
        i2c_write(v11 | 0x5201100);
      }
      while ( v10 != v7 );
    }

    v12 = reply_buf - 1;
    usleep((__useconds_t)&gAsic_Core_Nonce_Num[0][73][183]);
    if ( v9 )
    {
      do
      {
        *++v12 = i2c_read(69206016u);
      }
      while ( v12 != &reply_buf[(unsigned __int8)(v9 - 1)] );
    }

    v13 = power_check_reply(cmd, reply_buf, v9);
    if ( v13 )
    {
      break;
    }

    v14 = v6++;
    printf("power send cmd 0x%02x failed, retry for %d times\n", cmd[3], v14);
  }
  while ( v6 != 4 );

  pthread_mutex_unlock(&i2c_mutex);
  return v13;
}
