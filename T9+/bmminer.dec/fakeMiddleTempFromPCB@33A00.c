int __fastcall fakeMiddleTempFromPCB(int local_temp)
{
  if ( local_temp <= 0 )
  {
    return 0;
  }

  if ( local_temp <= 50 )
  {
    return local_temp + 25;
  }

  if ( local_temp > 60 )
  {
    return local_temp + 35;
  }

  return local_temp + 30;
}
