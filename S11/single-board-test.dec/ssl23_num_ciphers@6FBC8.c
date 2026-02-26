int ssl23_num_ciphers()
{
  int v0; // r4

  v0 = ssl3_num_ciphers();
  return v0 + ssl2_num_ciphers();
}
