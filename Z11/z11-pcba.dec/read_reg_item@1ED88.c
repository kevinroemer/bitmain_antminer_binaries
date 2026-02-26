int __fastcall read_reg_item(unsigned __int8 *a1, int a2)
{
  int v3; // r3
  int i; // [sp+10h] [bp+10h]
  int v7; // [sp+14h] [bp+14h]

  v7 = a2 % 50 + a2 / 50;
  do
  {
    usleep(50000u);
    pthread_mutex_lock(&reg_scan_mutex);
    for ( i = 0; i <= 99; ++i )
    {
      if ( LOBYTE(reg_scan_items[3 * i]) == *a1
        && BYTE1(reg_scan_items[3 * i]) == a1[1]
        && BYTE2(reg_scan_items[3 * i]) == a1[2]
        && reg_scan_items[3 * i + 2] >= 0 )
      {
        *((_DWORD *)a1 + 1) = reg_scan_items[3 * i + 1];
        reg_scan_items[3 * i + 2] = -1;
        pthread_mutex_unlock(&reg_scan_mutex);
        return 1;
      }
    }

    pthread_mutex_unlock(&reg_scan_mutex);
    v3 = v7--;
  }
  while ( v3 > 0 );

  return -1;
}
