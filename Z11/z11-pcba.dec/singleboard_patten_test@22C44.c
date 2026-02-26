void singleboard_patten_test()
{
  void *ptr; // [sp+4h] [bp+4h]
  int v1; // [sp+8h] [bp+8h]
  int k; // [sp+Ch] [bp+Ch]
  int j; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  v1 = dword_F2C44 + dword_F2C3C + dword_F2C40;
  dword_F2CB0 = 1;
  for ( i = 0; g_patten > i; ++i )
  {
    for ( j = 0; dword_F2C38 > j; ++j )
    {
      for ( k = 0; dword_F2C48 > k; ++k )
      {
        dword_F2C90 = dword_F2C8C + v1 * j * dword_F2C48 + v1 * dword_F2C48 * i * dword_F2C38 + v1 * k;
        ptr = (void *)bin2hex(dword_F2C90, 140);
        dword_F2C94 = i;
        dword_F2C98 = j;
        dword_F2C9C = k;
        send_work((int)ptr, 1, 0);
        free(ptr);
        usleep(1000 * dword_F2B78);
        pthread_mutex_lock(&mutex);
        dword_F2CAC = dword_F2CA4 / dword_F2CA8;
        pthread_mutex_unlock(&mutex);
      }
    }
  }

  dword_F2CB0 = 0;
}
