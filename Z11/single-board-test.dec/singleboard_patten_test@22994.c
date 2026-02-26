unsigned int singleboard_patten_test()
{
  unsigned int result; // r0
  void *ptr; // [sp+4h] [bp+4h]
  int v2; // [sp+8h] [bp+8h]
  int k; // [sp+Ch] [bp+Ch]
  int j; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]
  int m; // [sp+14h] [bp+14h]

  v2 = dword_F3758 + dword_F3750 + dword_F3754;
  dword_F37C8 = 1;
  sleep(1u);
  for ( i = 0; g_patten > i; ++i )
  {
    for ( j = 0; dword_F374C > j; ++j )
    {
      for ( k = 0; dword_F375C > k; ++k )
      {
        pthread_mutex_lock(&mutex);
        dword_F37A4 = dword_F37A0 + v2 * j * dword_F375C + v2 * dword_F375C * i * dword_F374C + v2 * k;
        dword_F37A8 = i;
        dword_F37AC = j;
        dword_F37B0 = k;
        pthread_mutex_unlock(&mutex);
        ptr = (void *)bin2hex(dword_F37A4, dword_F3750);
        send_work((int)ptr, 1, 0);
        free(ptr);
        usleep(1000 * dword_F368C);
      }
    }
  }

  dword_F37C8 = 0;
  result = sleep(1u);
  for ( m = 0; g_patten > m; ++m )
  {
    if ( *(_DWORD *)(4 * m + dword_F37BC) >= (unsigned int)dword_F3654 )
    {
      nonce_test_asic_result[m] = 79;
    }
    else
    {
      nonce_test_asic_result[m] = 88;
    }
  }

  return result;
}
