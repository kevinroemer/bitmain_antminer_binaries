__int64 power_init()
{
  int v0; // r7
  FILE *v1; // r6
  FILE *v3; // r0
  FILE *v4; // r5
  const char *v5; // r3
  FILE *v6; // r0
  FILE *v7; // r6
  FILE *v8; // r0
  FILE *v9; // r6
  FILE *v10; // r0
  FILE *v11; // r6
  char s[36]; // [sp+8h] [bp-24h] BYREF

  power_check_protocal_type();
  power_info = 2;
  if ( (unsigned int)log_level > 3 )
  {
    v6 = fopen(log_file, "a+");
    v7 = v6;
    if ( v6 )
    {
      fprintf(v6, "%s:%d:%s: start detect power type\n", "power.c", 173, "power_type_detect");
    }

    fclose(v7);
  }

  if ( is7007_Board() )
  {
    if ( access("/sys/class/gpio/gpio907", 0) == -1 )
    {
      system("echo 907 > /sys/class/gpio/export");
      system("echo out > /sys/class/gpio/gpio907/direction");
      if ( (unsigned int)log_level > 3 )
      {
        v10 = fopen(log_file, "a+");
        v11 = v10;
        if ( v10 )
        {
          fprintf(v10, "%s:%d:%s: init gpio907\n", "power.c", 181, "power_type_detect");
        }

        fclose(v11);
      }
    }

    system("echo 0 > /sys/class/gpio/gpio907/value");
  }
  else
  {
    if ( access("/sys/class/gpio/gpio36", 0) == -1 )
    {
      system("echo 36 > /sys/class/gpio/export");
      system("echo out > /sys/class/gpio/gpio36/direction");
      if ( (unsigned int)log_level > 3 )
      {
        v8 = fopen(log_file, "a+");
        v9 = v8;
        if ( v8 )
        {
          fprintf(v8, "%s:%d:%s: init gpio36\n", "power.c", 193, "power_type_detect");
        }

        fclose(v9);
      }
    }

    system("echo 0 > /sys/class/gpio/gpio36/value");
  }

  sleep(1u);
  v0 = power_info;
  v1 = fopen("/etc/config/S11_power_type", "wb");
  if ( v1 )
  {
    memset(s, 0, 32u);
    sprintf(s, "%d", v0);
    fwrite(s, 1u, 32u, v1);
    fclose(v1);
  }

  system("sync");
  if ( is7007_Board() )
  {
    system("echo 1 > /sys/class/gpio/gpio907/value");
    if ( (unsigned int)log_level <= 3 )
    {
      goto LABEL_x638;
    }
  }
  else
  {
    system("echo 1 > /sys/class/gpio/gpio36/value");
    if ( (unsigned int)log_level <= 3 )
    {
      goto LABEL_x638;
    }
  }

  v3 = fopen(log_file, "a+");
  v4 = v3;
  if ( v3 )
  {
    v5 = "APW8 new type";
    if ( power_info != 2 )
    {
      v5 = "APW8 old type";
    }

    fprintf(v3, "%s:%d:%s: power type is %s\n", "power.c", 211, "power_type_detect", v5);
  }

  fclose(v4);

LABEL_x638:
  dword_80B6E8 = 0;
  byte_80B6D4 = 0;
  if ( dbl_80B6D8 < 9.7 )
  {
    dbl_80B6D8 = 10.45;
  }

  dword_80B6EC = 0;
  dword_80B6F0 = 0;
  dbl_80B6E0 = 10.9;
  return 4622325772547050701LL;
}
