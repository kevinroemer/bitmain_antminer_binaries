int isAllBoardTestModeDone()
{
  int i; // [sp+4h] [bp+4h]

  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) && testModeOKCounter[i] < TEST_MODE_OK_NUM )
    {
      return 0;
    }
  }

  return 1;
}
