int __fastcall ssl_verify_alarm_type(int a1)
{
  unsigned int v1; // r0

  v1 = a1 - 2;
  if ( v1 > 48 )
  {
    return 46;
  }
  else
  {
    return CSWTCH_25_0[v1];
  }
}
