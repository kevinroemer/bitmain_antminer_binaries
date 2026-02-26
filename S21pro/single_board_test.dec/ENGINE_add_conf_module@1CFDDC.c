int ENGINE_add_conf_module()
{
  return CONF_module_add((int)"engines", (int)int_engine_module_init, (int)int_engine_module_finish);
}
