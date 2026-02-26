int __fastcall get_pic_mac_and_time(char a1, unsigned __int8 a2, _BYTE *a3, _BYTE *a4)
{
  int result; // r0
  _BYTE *v5; // r4
  int v10; // [sp+1Ch] [bp+14h] BYREF
  int v11; // [sp+20h] [bp+18h]
  int v12; // [sp+24h] [bp+1Ch]
  int v13; // [sp+28h] [bp+20h]
  int i; // [sp+2Ch] [bp+24h]

  i = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  puts("get_pic_mac_and_time");
  if ( a2 > 1u )
  {
    return printf("%s: There are only 2 mac address, they are MAC0 to MAC1\n", "get_pic_mac_and_time");
  }

  send_pic_command(a1);
  pthread_mutex_lock(&iic_mutex);
  write_pic_iic(0, 0, 0, a1, 32u);
  write_pic_iic(0, 0, 0, a1, a2);
  usleep(100000u);
  pthread_mutex_unlock(&iic_mutex);
  send_pic_command(a1);
  pthread_mutex_lock(&iic_mutex);
  write_pic_iic(0, 0, 0, a1, 33u);
  for ( i = 0; i <= 15; ++i )
  {
    v5 = (char *)&v10 + i;
    *v5 = write_pic_iic(1, 0, 0, a1, 0);
  }

  result = pthread_mutex_unlock(&iic_mutex);
  *a3 = v10;
  a3[1] = BYTE2(v10);
  a3[2] = v11;
  a3[3] = BYTE2(v11);
  a3[4] = v12;
  a3[5] = BYTE2(v12);
  for ( i = 0; i <= 5; ++i )
  {
    result = printf("%s: mac[%d] = 0x%02x\n", "get_pic_mac_and_time", i, (unsigned __int8)a3[i]);
  }

  *a4 = BYTE1(v10);
  a4[1] = HIBYTE(v10);
  a4[2] = BYTE1(v11);
  a4[3] = HIBYTE(v11);
  a4[4] = v13;
  a4[5] = BYTE2(v13);
  for ( i = 0; i <= 5; ++i )
  {
    result = printf("%s: date[%d] = 0x%02x\n", "get_pic_mac_and_time", i, (unsigned __int8)a4[i]);
  }

  return result;
}
