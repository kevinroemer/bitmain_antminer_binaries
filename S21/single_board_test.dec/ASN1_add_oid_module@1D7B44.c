int ASN1_add_oid_module()
{
  return CONF_module_add((int)"oid_section", (int)oid_module_init, (int)oid_module_finish);
}
