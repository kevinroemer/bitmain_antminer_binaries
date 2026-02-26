int __fastcall main(int argc, const char **argv, const char **envp)
{
  int result; // r0
  char command; // [sp+7h] [bp-1h] BYREF

  puts("--- version:");
  puts("last commit version: 4e0ba0e commit time: 2019-05-06 17:16:11 build: 2019-08-17 11:22:48");
  result = cgpu_init();
  if ( result >= 0 )
  {
    result = configMiner();
    if ( result >= 0 )
    {
      display_arguments();
      puts("\n\nReady begin test\n");
      while ( 1 )
      {
        while ( read_key(&command) <= 0 )
        {
          ;
        }

        if ( command == 48 )
        {
          hash_board_test();
          puts("\nPress 'test' key to continue");
        }
      }
    }
  }

  return result;
}
