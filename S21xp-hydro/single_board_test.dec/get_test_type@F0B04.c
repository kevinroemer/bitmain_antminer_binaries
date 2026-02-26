char *__cdecl get_test_type(char *log_name)
{
  if ( strstr(log_name, "PT2") )
  {
    return "PT2";
  }

  if ( strstr(log_name, "PT1new") )
  {
    return "PT1new";
  }

  if ( strstr(log_name, "SWEEP") )
  {
    return "SWEEP";
  }

  if ( strstr(log_name, "PT3") )
  {
    return "PT3";
  }

  if ( strstr(log_name, "PT1&PT3") )
  {
    return "PT1&PT3";
  }

  return nullptr;
}
