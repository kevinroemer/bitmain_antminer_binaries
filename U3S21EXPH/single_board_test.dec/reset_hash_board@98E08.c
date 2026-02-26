int __cdecl reset_hash_board(uint32_t chain)
{
  usleep(700000u);
  chain_reset_low(chain);
  usleep(10000u);
  chain_reset_high(chain);
  usleep(100000u);
  chain_reset_low(chain);
  usleep(10000u);
  chain_reset_high(chain);
  usleep(10000u);
  set_chain_ticketmask(chain, 65535u);
  uart_flush_rx(chain);
  usleep(50000u);
  return 0;
}
