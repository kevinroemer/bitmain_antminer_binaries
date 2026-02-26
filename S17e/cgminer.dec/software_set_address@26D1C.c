void software_set_address()
{
  uint8_t i; // [sp+7h] [bp-5h]

  dev->addrInterval = 5;
  for ( i = 0; i <= 15u; ++i )
  {
    set_addr_one_chain(i);
  }
}
