int __fastcall power_type_detect(int *a1)
{
  int result; // r0
  const char *v2; // r3
  FILE *v4; // [sp+10h] [bp+8h]
  FILE *v5; // [sp+14h] [bp+Ch]
  FILE *v6; // [sp+18h] [bp+10h]
  FILE *stream; // [sp+1Ch] [bp+14h]

  power_check_protocal_type();
  *a1 = 2;
  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: start detect power type\n", "power.c", 174);
    }

    fclose(stream);
  }

  if ( is7007_Board() )
  {
    if ( access("/sys/class/gpio/gpio907", 0) == -1 )
    {
      system("echo 907 > /sys/class/gpio/export");
      system("echo out > /sys/class/gpio/gpio907/direction");
      if ( (unsigned int)log_level > 3 )
      {
        v6 = fopen(log_file, "a+");
        if ( v6 )
        {
          fprintf(v6, "%s:%d: init gpio907\n", "power.c", 182);
        }

        fclose(v6);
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
        v5 = fopen(log_file, "a+");
        if ( v5 )
        {
          fprintf(v5, "%s:%d: init gpio36\n", "power.c", 194);
        }

        fclose(v5);
      }
    }

    system("echo 0 > /sys/class/gpio/gpio36/value");
  }

  sleep(1u);
  save_power_type(*a1);
  if ( is7007_Board() )
  {
    result = system("echo 1 > /sys/class/gpio/gpio907/value");
  }
  else
  {
    result = system("echo 1 > /sys/class/gpio/gpio36/value");
  }

  if ( (unsigned int)log_level > 3 )
  {
    v4 = fopen(log_file, "a+");
    if ( v4 )
    {
      if ( *a1 == 2 )
      {
        v2 = "APW8 new type";
      }
      else
      {
        v2 = "APW8 old type";
      }

      fprintf(v4, "%s:%d: power type is %s\n", "power.c", 212, v2);
    }

    return fclose(v4);
  }

  return result;
}
