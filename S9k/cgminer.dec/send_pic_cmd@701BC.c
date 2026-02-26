void __cdecl send_pic_cmd(uint8_t chain, uint8_t *cmd, uint8_t cmd_len, uint8_t *reply_buf, uint8_t reply_len)
{
  uint16_t crc; // [sp+12h] [bp+12h]
  int32_t i; // [sp+14h] [bp+14h]
  int32_t ia; // [sp+14h] [bp+14h]
  int32_t ib; // [sp+14h] [bp+14h]

  crc = cmd_len + 3;
  for ( i = 0; i < cmd_len; ++i )
  {
    crc += cmd[i];
  }

  pthread_mutex_lock(&iic_mutex);
  write_pic_iic(chain, 85u);
  write_pic_iic(chain, 170u);
  write_pic_iic(chain, cmd_len + 3);
  for ( ia = 0; ia < cmd_len; ++ia )
  {
    write_pic_iic(chain, cmd[ia]);
  }

  write_pic_iic(chain, HIBYTE(crc));
  write_pic_iic(chain, crc);
  usleep((__useconds_t)": chain %d down a step of %dM, rate of %dG, current total rate %dG\n");
  for ( ib = 0; ib < reply_len; ++ib )
  {
    reply_buf[ib] = read_pic_iic(chain);
  }

  pthread_mutex_unlock(&iic_mutex);
}
