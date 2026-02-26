int32_t __fastcall send_set_address_command(uint8_t which_chain, uint32_t which_asic_address)
{
  set_address_t command; // [sp+0h] [bp-8h] BYREF

  if ( generate_set_address_command(which_asic_address, &command) )
  {
    return -1;
  }
  else
  {
    return send_command(which_chain, (uint8_t *)&command, 5);
  }
}
