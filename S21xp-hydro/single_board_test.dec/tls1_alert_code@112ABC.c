int __fastcall tls1_alert_code(unsigned int a1)
{
  if ( a1 > 115 )
  {
    return -1;
  }
  else
  {
    return *((char *)&empty_18630 + a1 + 4);
  }
}
