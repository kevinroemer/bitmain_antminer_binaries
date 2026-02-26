void reset_hash_board()
{
  write_axi_fpga(13u, 65535u);
  usleep((__useconds_t)&gAsic_Core_Nonce_Num[0][24][359]);
  write_axi_fpga(13u, 0);
  j_usleep((__useconds_t)&gAsic_Core_Nonce_Num[0][24][359]);
}
