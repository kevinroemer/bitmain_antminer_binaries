void *__fastcall V9_send_func(void *arg)
{
  int v1; // r11
  unsigned int pattern_number; // r2
  unsigned int v3; // r7
  unsigned __int8 *v4; // r3
  work *v5; // r6
  unsigned __int8 *v6; // r2
  unsigned __int8 v7; // t1
  unsigned int nonce; // r1
  unsigned __int8 *v9; // r3
  unsigned __int8 *v10; // r2
  unsigned __int8 v11; // t1
  work *v12; // r0
  work *v13; // r8
  unsigned int v14; // r3
  unsigned int v15; // r3
  unsigned int v16; // r2
  pthread_mutex_t *mutex; // [sp+8h] [bp-5Ch]
  unsigned int which_core; // [sp+Ch] [bp-58h]
  work *works; // [sp+14h] [bp-50h]
  int v21; // [sp+1Ch] [bp-48h] BYREF
  unsigned __int8 data_fil[68]; // [sp+20h] [bp-44h] BYREF

  v1 = *(unsigned __int8 *)arg;
  memset(data_fil, 0, 64u);
  pattern_number = Conf.pattern_number;
  v21 = 2822252;
  do
  {
    works = *(work **)(v21 + 4);
    v21 += 4;
    for ( which_core = 0; which_core != 50; ++which_core )
    {
      if ( pattern_number )
      {
        v3 = 0;
        mutex = &HW_check_mutex[v1];
        do
        {
          v4 = (unsigned __int8 *)&v21 + 3;
          v5 = &works[v3 + pattern_number * which_core];
          v6 = &v5->data[11];
          do
          {
            v7 = *++v6;
            *++v4 = v7;
          }
          while ( &data_fil[31] != v4 );

          nonce = v5->nonce;
          v9 = (unsigned __int8 *)&v5->nonce + 3;
          v10 = &data_fil[51];
          data_fil[51] = v3;
          data_fil[47] = nonce;
          data_fil[44] = HIBYTE(nonce);
          data_fil[45] = BYTE2(nonce);
          data_fil[46] = BYTE1(nonce);
          do
          {
            v11 = *++v9;
            *++v10 = v11;
          }
          while ( v9 != &v5->data[11] );

          uart_send(v1, data_fil, 64u);
          pthread_mutex_lock(mutex);
          v12 = &gWorks_For_Hw_Check[v1][127];
          do
          {
            v13 = v12 - 1;
            memcpy(v12, &v12[-1], sizeof(work));
            v12 = v13;
          }
          while ( v13 != gWorks_For_Hw_Check[v1] );

          ++v3;
          v14 = (unsigned __int8)(gWork_Num_For_Hw_Check + 1);
          if ( v14 > 126 )
          {
            LOBYTE(v14) = 127;
          }

          gWork_Num_For_Hw_Check = v14;
          memcpy(gWorks_For_Hw_Check[v1], v5, 68u);
          pthread_mutex_unlock(mutex);
          ++gSend_Work_Num[v1];
          usleep(2000u);
          pattern_number = Conf.pattern_number;
        }
        while ( Conf.pattern_number > v3 );
      }
    }
  }
  while ( v21 != 2822432 );

  v15 = gSend_Work_Num[v1];
  v16 = 2250 * pattern_number;
  if ( v15 < v16 )
  {
    do
    {
      printf("\n\n---%s: Chain%d send work num : %d, less than %d\n", "V9_send_func", v1, v15, v16);
      v15 = gSend_Work_Num[v1];
      v16 = 2250 * Conf.pattern_number;
    }
    while ( v15 < 2250 * Conf.pattern_number );
  }

  printf("\n\n---%s: Chain%d send work num : %d\n", "V9_send_func", v1, v15);
  puts("\nsend test pattern done");
  system("date");
  putchar(10);
  usleep(40000u);
  start_receive = 0;
  puts("to stop receive");
  return nullptr;
}
