int __fastcall tls13_alert_code(int result)
{
  bool v1; // zf

  v1 = result == 116;
  if ( result != 116 )
  {
    v1 = result == 109;
  }

  if ( !v1 )
  {
    return tls1_alert_code();
  }

  return result;
}
