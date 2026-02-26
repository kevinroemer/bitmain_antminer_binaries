void reset_fpga_and_hash_board()
{
  set_QN_write_data_command(2155905039u);
  sleep(2u);
}
