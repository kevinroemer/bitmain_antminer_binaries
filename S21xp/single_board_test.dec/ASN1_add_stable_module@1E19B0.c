int ASN1_add_stable_module()
{
  return CONF_module_add((int)"stbl_section", (int)stbl_module_init, (int)stbl_module_finish);
}
