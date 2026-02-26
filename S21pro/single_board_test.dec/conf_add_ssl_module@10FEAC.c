int conf_add_ssl_module()
{
  return CONF_module_add((int)"ssl_conf", (int)ssl_module_init, (int)ssl_module_free);
}
