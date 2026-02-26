void __cdecl set_asic_ticket_mask(unsigned int ticket_mask)
{
  uint32_t ticket_mask_bit_swap; // [sp+10h] [bp-Ch]
  unsigned int i; // [sp+14h] [bp-8h]

  ticket_mask_bit_swap = 0;
  for ( i = 0; i <= 3; ++i )
  {
    ticket_mask_bit_swap |= bit_swap_table[(unsigned __int8)ticket_mask] << (8 * i);
    ticket_mask >>= 8;
  }

  send_set_config_command_all_chain(1u, 0, 20u, ticket_mask_bit_swap);
}
