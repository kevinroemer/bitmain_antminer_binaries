int isAllSearchSuccess()
{
  int i; // [sp+4h] [bp+4h]

  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) && *(_BYTE *)(i + 20684516) != 1 )
    {
      return 0;
    }
  }

  return 1;
}
