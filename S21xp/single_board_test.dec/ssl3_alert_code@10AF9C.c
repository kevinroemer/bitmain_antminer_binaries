int __fastcall ssl3_alert_code(unsigned int a1)
{
  if ( a1 > 120 )
  {
    return -1;
  }
  else
  {
    return CSWTCH_23[a1];
  }
}
