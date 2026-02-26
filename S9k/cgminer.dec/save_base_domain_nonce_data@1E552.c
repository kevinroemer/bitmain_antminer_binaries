void save_base_domain_nonce_data()
{
  uint32_t len; // [sp+4h] [bp+4h] BYREF

  get_domain_nonce_data(base_domain_nonce_buf, &len);
}
