void __noreturn pic_heart_beat_func()
{
  int *v0; // r5
  int v1; // r4
  bool v2; // cc
  int v3; // r6
  FILE *v4; // r0
  FILE *v5; // r11
  FILE *v6; // r0
  FILE *v7; // r6
  _BYTE s[68]; // [sp+18h] [bp-44h] BYREF

  memset(s, 0, 64u);

LABEL_xCF20:
  v0 = (int *)s;
  v1 = 0;
  while ( 1 )
  {
    if ( *(_DWORD *)(dev + 4 * (v1 + 2)) )
    {
      pthread_mutex_lock(&iic_mutex);
      cgsleep_ms(10);
      if ( dsPIC33EP16GS202_pic_heart_beat((unsigned __int8)v1) == 1 )
      {
        *v0 = 0;
        pthread_mutex_unlock(&iic_mutex);
        goto LABEL_xCF26;
      }

      v2 = (unsigned int)log_level > 1;
      v3 = *v0 + 1;
      *v0 = v3;
      if ( v2 )
      {
        v4 = fopen(log_file, "a+");
        v5 = v4;
        if ( v4 )
        {
          fprintf(
            v4,
            "%s:%d:%s: chain[%d] heart beat fail %d times.\n",
            "driver-btm-c5.c",
            9793,
            "pic_heart_beat_func",
            v1,
            v3);
        }

        fclose(v5);
      }

      pthread_mutex_unlock(&iic_mutex);
      if ( v3 <= 6 )
      {
        goto LABEL_xCF26;
      }

      if ( (unsigned int)log_level > 1 )
      {
        v6 = fopen(log_file, "a+");
        v7 = v6;
        if ( v6 )
        {
          fprintf(v6, "%s:%d:%s: chain[%d] is dead, rebooting...\n", "driver-btm-c5.c", 9799, "pic_heart_beat_func", v1);
        }

        fclose(v7);
      }

      ++v1;
      system("sync");
      ++v0;
      sleep(5u);
      system("reboot");
      if ( v1 == 16 )
      {
LABEL_xCFFE:
        sleep(10u);
        goto LABEL_xCF20;
      }
    }
    else
    {
LABEL_xCF26:
      ++v1;
      ++v0;
      if ( v1 == 16 )
      {
        goto LABEL_xCFFE;
      }
    }
  }
}
