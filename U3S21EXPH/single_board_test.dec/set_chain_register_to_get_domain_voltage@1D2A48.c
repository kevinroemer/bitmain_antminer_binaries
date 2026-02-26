int32_t __fastcall set_chain_register_to_get_domain_voltage(uint8_t which_chain, uint8_t which_domain)
{
  return set_register_to_get_domain_voltage(which_chain, 1u, 0, which_domain);
}
