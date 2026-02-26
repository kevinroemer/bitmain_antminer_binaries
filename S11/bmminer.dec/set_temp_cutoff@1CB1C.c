const char *__fastcall set_temp_cutoff(const char *a1)
{
  if ( !a1 || !*a1 )
  {
    return "Invalid parameters for set temp cutoff";
  }

  if ( (unsigned int)strtol(a1, nullptr, 10) > 200 )
  {
    return "Invalid value passed to set temp cutoff";
  }

  temp_cutoff_str = (int)a1;
  return nullptr;
}
