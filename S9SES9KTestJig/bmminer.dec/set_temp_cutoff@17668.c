char *__cdecl set_temp_cutoff(char *arg)
{
  if ( !arg || !*arg )
  {
    return "Invalid parameters for set temp cutoff";
  }

  if ( (unsigned int)atoi(arg) > 200 )
  {
    return "Invalid value passed to set temp cutoff";
  }

  temp_cutoff_str = arg;
  return nullptr;
}
