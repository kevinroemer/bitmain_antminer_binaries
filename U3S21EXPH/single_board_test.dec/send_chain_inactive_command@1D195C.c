int32_t __fastcall send_chain_inactive_command(uint8_t which_chain)
{
  chain_inactive_t command; // [sp+0h] [bp-8h] BYREF

  if ( generate_chain_inactive_command(&command) )
  {
    return -1;
  }
  else
  {
    return send_command(which_chain, (uint8_t *)&command, 5);
  }
}
