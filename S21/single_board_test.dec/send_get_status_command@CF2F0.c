int32_t __fastcall send_get_status_command(
        uint8_t which_chain,
        uint8_t mode,
        uint32_t which_asic_address,
        uint32_t reg_address)
{
  get_status_t command; // [sp+0h] [bp-Ch] BYREF

  if ( generate_get_status_command(mode, which_asic_address, reg_address, &command) )
  {
    return -1;
  }
  else
  {
    return send_command(which_chain, (uint8_t *)&command, 5);
  }
}
