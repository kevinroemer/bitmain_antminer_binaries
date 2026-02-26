_DWORD *engine_load_dynamic_int()
{
  _DWORD *result; // r0
  int v1; // r4

  result = (_DWORD *)ENGINE_new();
  if ( result )
  {
    v1 = (int)result;
    if ( ENGINE_set_id(result, (int)"dynamic")
      && ENGINE_set_name(v1, (int)"Dynamic engine loading support")
      && ENGINE_set_init_function(v1, (int)dynamic_init)
      && ENGINE_set_finish_function(v1, (int)dynamic_finish)
      && ENGINE_set_ctrl_function(v1, (int)dynamic_ctrl)
      && ENGINE_set_flags(v1, 4)
      && ENGINE_set_cmd_defns(v1, (int)&dynamic_cmd_defns) )
    {
      ENGINE_add(v1);
      ENGINE_free(v1);
      return ERR_clear_error();
    }
    else
    {
      return (_DWORD *)ENGINE_free(v1);
    }
  }

  return result;
}
