int patten_info_init()
{
  memset(&g_patten, 0, 156u);
  g_patten = dword_F3670;
  dword_F374C = dword_F3674;
  dword_F375C = dword_F365C;
  strcpy((char *)&dword_F3760, "patten");
  strcpy(byte_F3770, "zec-z11");
  strcpy((char *)&dword_F3780, "asic");
  strcpy((char *)&dword_F3790, "core");
  dword_F3750 = 140;
  dword_F3754 = 4;
  dword_F3758 = 1344;
  dword_F37C0 = dword_F365C * dword_F3674 * dword_F3670;
  dword_F37A0 = (int)malloc(1488 * dword_F365C * dword_F3674 * dword_F3670);
  if ( !dword_F37A0 )
  {
    printf("%s[%d] malloc failed\n", "patten_info_init", 29);
    exit(1);
  }

  memset((void *)dword_F37A0, 0, 1488 * dword_F375C * dword_F374C * g_patten);
  dword_F37B4 = (int)malloc(dword_F375C * dword_F374C * g_patten);
  if ( !dword_F37B4 )
  {
    printf("%s[%d] malloc failed\n", "patten_info_init", 35);
    exit(1);
  }

  memset((void *)dword_F37B4, 0, dword_F375C * dword_F374C * g_patten);
  dword_F37BC = (int)malloc(4 * g_patten);
  if ( !dword_F37BC )
  {
    printf("%s[%d] malloc failed\n", "patten_info_init", 41);
    exit(1);
  }

  memset((void *)dword_F37BC, 0, 4 * g_patten);
  return pthread_mutex_init(&mutex, nullptr);
}
