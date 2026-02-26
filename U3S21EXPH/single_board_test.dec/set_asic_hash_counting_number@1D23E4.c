int32_t __fastcall set_asic_hash_counting_number(
        uint8_t which_chain,
        uint32_t which_asic_address,
        uint32_t hash_counting_num)
{
  return send_set_config_command(which_chain, 0, which_asic_address, 16u, hash_counting_num);
}
