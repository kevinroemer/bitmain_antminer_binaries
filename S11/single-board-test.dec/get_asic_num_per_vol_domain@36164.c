int get_asic_num_per_vol_domain()
{
  int asic_num_per_chain; // r4

  asic_num_per_chain = get_asic_num_per_chain();
  return asic_num_per_chain / get_domain_num();
}
