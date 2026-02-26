char *__cdecl get_test_type(char *log_name)
{
  if ( sub_4B3D4(log_name, "PT2") )
  {
    return "PT2";
  }

  if ( sub_4B3D4(log_name, "PT1new") )
  {
    return "PT1new";
  }

  if ( sub_4B3D4(log_name, "SWEEP") )
  {
    return "SWEEP";
  }

  if ( sub_4B3D4(log_name, "PT3") )
  {
    return "PT3";
  }

  if ( sub_4B3D4(log_name, "PT1&PT3") )
  {
    return "PT1&PT3";
  }

  return nullptr;
}
