int32_t __cdecl recv_scan_data(char *recv_buffer, int32_t length)
{
  int32_t v3; // r3
  int readable_data_len; // [sp+Ch] [bp+Ch]

  readable_data_len = uart_get_readable_byte_num(3u);
  if ( readable_data_len <= 0 )
  {
    return -1;
  }

  v3 = readable_data_len;
  if ( readable_data_len >= length )
  {
    v3 = length;
  }

  return uart_receive(3u, recv_buffer, v3, 0);
}
