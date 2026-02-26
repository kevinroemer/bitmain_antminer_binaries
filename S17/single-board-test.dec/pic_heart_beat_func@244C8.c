void *__fastcall __noreturn pic_heart_beat_func(void *arg)
{
  unsigned int v1; // r5
  unsigned __int8 v2; // r4

  v1 = *(unsigned __int8 *)arg;
  v2 = *((_BYTE *)arg + 1);
  while ( 1 )
  {
    if ( gHashBoard_V9 )
    {
      heart_beat_PIC16F1704(v1, v2);
    }

    else if ( gHashBoard_BHB91601P || gHashBoard_BHB91601S || gHashBoard_BHB07601 )
    {
      heart_beat_dsPIC33EP16GS202(v1, v2);
    }
    else
    {
      printf("\n!!! %s Please check Hashboard type!\n\n", "pic_heart_beat_func");
    }

    sleep(10u);
  }
}
