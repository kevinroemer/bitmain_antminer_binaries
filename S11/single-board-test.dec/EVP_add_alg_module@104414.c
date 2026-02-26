int EVP_add_alg_module()
{
  return CONF_module_add("alg_section", (int)alg_module_init, 0);
}
