const char **ENGINE_load_dynamic()
{
  const char **result; // r0
  const char **v1; // r4
  int v2; // r0

  result = (const char **)ENGINE_new();
  v1 = result;
  if ( result )
  {
    if ( ENGINE_set_id(result, (int)"dynamic")
      && ENGINE_set_name((int)v1, (int)"Dynamic engine loading support")
      && ENGINE_set_init_function((int)v1, (int)dynamic_init)
      && ENGINE_set_finish_function((int)v1, (int)dynamic_finish)
      && ENGINE_set_ctrl_function((int)v1, (int)dynamic_ctrl)
      && ENGINE_set_flags((int)v1, 4)
      && ENGINE_set_cmd_defns((int)v1, (int)&dynamic_cmd_defns) )
    {
      ENGINE_add(v1);
      v2 = ENGINE_free(v1);
      return (const char **)ERR_clear_error(v2);
    }
    else
    {
      return (const char **)ENGINE_free(v1);
    }
  }

  return result;
}
