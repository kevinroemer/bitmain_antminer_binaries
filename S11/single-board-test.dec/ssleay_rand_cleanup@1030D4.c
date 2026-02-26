void *ssleay_rand_cleanup()
{
  void *result; // r0

  OPENSSL_cleanse(state, 1043u);
  state_num = 0;
  state_index = 0;
  result = OPENSSL_cleanse((unsigned __int8 *)&md, 20u);
  md_count = 0;
  dword_3B4A8C = 0;
  entropy = 0.0;
  initialized_0 = 0;
  return result;
}
