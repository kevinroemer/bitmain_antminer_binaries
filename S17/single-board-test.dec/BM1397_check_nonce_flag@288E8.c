int __fastcall BM1397_check_nonce_flag(unsigned int data)
{
  if ( (data & 0xE0) == 128 )
  {
    return 1;
  }

  printf("%s: data = 0x%08x\n", "BM1397_check_nonce_flag", data);
  return 0;
}
