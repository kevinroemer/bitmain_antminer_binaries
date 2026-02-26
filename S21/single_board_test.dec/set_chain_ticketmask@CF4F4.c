int32_t __fastcall set_chain_ticketmask(uint8_t which_chain, uint32_t ticketmask)
{
  return send_set_config_command(
           which_chain,
           1u,
           0,
           20u,
           pllparameter_register_array[(unsigned __int8)ticketmask + 20]
         | (unsigned __int16)(pllparameter_register_array[BYTE1(ticketmask) + 20] << 8)
         | (pllparameter_register_array[BYTE2(ticketmask) + 20] << 16) & 0xFFFFFF
         | (pllparameter_register_array[HIBYTE(ticketmask) + 20] << 24));
}
