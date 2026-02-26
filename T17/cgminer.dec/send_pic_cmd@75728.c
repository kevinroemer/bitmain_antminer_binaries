void __cdecl send_pic_cmd(uint8_t chain, uint8_t cmd, uint8_t len, uint8_t *crc, uint8_t *reply_buf, uint8_t reply_len)
{
  int i; // [sp+Ch] [bp-10h]

  pthread_mutex_lock(&iic_mutex);
  usleep(100000u);
  write_pic_iic(chain, 85u);
  write_pic_iic(chain, 170u);
  write_pic_iic(chain, len);
  write_pic_iic(chain, cmd);
  write_pic_iic(chain, *crc);
  write_pic_iic(chain, crc[1]);
  usleep(400000u);
  for ( i = 0; i < reply_len; ++i )
  {
    reply_buf[i] = read_pic_iic(chain);
  }

  pthread_mutex_unlock(&iic_mutex);
}
