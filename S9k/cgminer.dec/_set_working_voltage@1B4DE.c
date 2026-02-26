void __cdecl set_working_voltage(double volt)
{
  double v1; // r0
  double v2; // r2
  int _chain; // [sp+Ch] [bp+Ch]

  pthread_mutex_lock(&set_voltage_lock);
  set_voltage_flag = 1;
  pthread_mutex_unlock(&set_voltage_lock);
  LODWORD(v1) = is_T11();
  if ( LODWORD(v1) )
  {
    for ( _chain = 0; _chain <= 15; ++_chain )
    {
      if ( dev->chain_exist[_chain] )
      {
        HIDWORD(v2) = (unsigned __int8)_chain;
        LODWORD(v2) = _chain + 2;
        set_working_voltage_by_chain(_chain, v2);
      }
    }
  }
  else
  {
    set_working_voltage(v1);
  }

  pthread_mutex_lock(&set_voltage_lock);
  set_voltage_flag = 0;
  pthread_mutex_unlock(&set_voltage_lock);
}
