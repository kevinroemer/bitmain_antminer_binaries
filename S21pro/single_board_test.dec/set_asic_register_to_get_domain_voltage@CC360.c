int32_t __fastcall set_asic_register_to_get_domain_voltage(
        uint8_t which_chain,
        uint32_t which_asic_address,
        uint8_t which_domain)
{
  uint8_t v3; // r3

  return set_register_to_get_domain_voltage(which_chain, 0, which_asic_address, v3);
}
