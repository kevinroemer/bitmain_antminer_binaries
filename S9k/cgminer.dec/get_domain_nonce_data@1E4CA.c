void __cdecl get_domain_nonce_data(uint32_t *buf, uint32_t *len)
{
  uint32_t v2; // r3
  uint32_t nonce_num; // [sp+8h] [bp+8h]
  uint32_t index; // [sp+Ch] [bp+Ch]
  signed int domain_id; // [sp+10h] [bp+10h]
  signed int chain_id; // [sp+14h] [bp+14h]

  index = 0;
  for ( chain_id = 0; chain_id <= 15; ++chain_id )
  {
    if ( dev->chain_exist[chain_id] == 1 )
    {
      for ( domain_id = 0; domain_id <= 23; ++domain_id )
      {
        nonce_num = get_domain_nounce_number(chain_id, domain_id);
        v2 = index++;
        buf[v2] = nonce_num;
      }
    }
  }

  *len = index;
}
