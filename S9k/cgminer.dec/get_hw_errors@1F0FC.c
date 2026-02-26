int get_hw_errors()
{
  if ( aging_is_bad_machine() )
  {
    return 1000000;
  }
  else
  {
    return hw_errors;
  }
}
