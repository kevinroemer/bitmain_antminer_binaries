int __fastcall main(int argc, const char **argv, const char **envp)
{
  void *v3; // r0
  int v5; // r0
  int v6; // r0
  _BYTE v8[64]; // [sp+0h] [bp+0h] BYREF
  ssize_t v9; // [sp+40h] [bp+40h]
  int v10; // [sp+44h] [bp+44h]

  v10 = -1;
  v3 = memset(v8, 0, sizeof(v8));
  v9 = cgpu_init(v3);
  if ( v9 < 0 )
  {
    return v9;
  }

  v9 = configMiner();
  if ( v9 >= 0 )
  {
    run_status = 0;
    display_arguments();
    while ( 1 )
    {
      lseek(key_fd, 0, 0);
      v9 = read(key_fd, v8, 64u);
      if ( dword_145624 == 1 )
      {
        if ( v9 > 0 && v8[0] == 48 )
        {
          if ( dword_14562C == 1385 )
          {
            v5 = puts("\nBegin singleAsicTest_BM1385\n");
            singleAsicTest_BM1385(v5);
          }
          else
          {
            printf("Single ASIC test: Can't find ASIC type!!! AsicType = %d\n", dword_14562C);
          }
        }
      }
      else
      {
        if ( v9 > 0 && v8[0] == 48
          || (unsigned __int8)pattern_test_time < (unsigned int)(unsigned __int8)gHowManyVoltageLevel
          && pattern_test_time )
        {
          v6 = usleep(10000u);
          if ( gHashBoard_V9 )
          {
            singleBoardTest_V9_BM1385_45(v6);
          }
          else
          {
            printf("%s: Please config HashBoard name in Config.ini\n", "main");
          }
        }

        if ( (unsigned __int8)pattern_test_time >= (unsigned int)(unsigned __int8)gHowManyVoltageLevel )
        {
          pattern_test_time = 0;
        }
      }
    }
  }

  return v9;
}
