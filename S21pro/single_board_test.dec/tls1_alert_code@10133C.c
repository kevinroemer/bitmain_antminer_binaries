int __fastcall tls1_alert_code(unsigned int a1)
{
  if ( a1 > 120 )
  {
    return -1;
  }
  else
  {
    return CSWTCH_21[a1];
  }
}
