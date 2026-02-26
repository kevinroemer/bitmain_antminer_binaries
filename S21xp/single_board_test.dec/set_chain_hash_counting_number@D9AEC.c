int32_t __fastcall set_chain_hash_counting_number(uint8_t which_chain, uint32_t hash_counting_num)
{
  return send_set_config_command(which_chain, 1u, 0, 16u, hash_counting_num);
}
