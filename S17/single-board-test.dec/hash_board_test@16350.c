void hash_board_test()
{
  bool v0; // cc

  while ( 1 )
  {
    usleep(10000u);
    if ( gHashBoard_V9 )
    {
      singleBoardTest_V9_BM1385_45();
      goto LABEL_x39E;
    }

    if ( gHashBoard_BHB91601P || gHashBoard_BHB91601S )
    {
      singleBoardTest_BHB91601_BM1391();
      goto LABEL_x39E;
    }

    if ( gHashBoard_BHB91603S )
    {
      singleBoardTest_BHB91603_BM1391();
      goto LABEL_x39E;
    }

    if ( !gHashBoard_BHB07601 )
    {
      break;
    }

    singleBoardTest_BHB07601_BM1397();

LABEL_x39E:
    printf(
      "%s: pattern_test_time %d, gHowManyVoltageLevel %d\n",
      "hash_board_test",
      pattern_test_time,
      gHowManyVoltageLevel);
    v0 = pattern_test_time != 0;
    if ( pattern_test_time )
    {
      v0 = gHowManyVoltageLevel > (unsigned int)pattern_test_time;
    }

    if ( !v0 )
    {
      goto LABEL_x3FE;
    }
  }

  printf("%s: Please config HashBoard name in Config.ini\n", "hash_board_test");

LABEL_x3FE:
  pattern_test_time = 0;
}
