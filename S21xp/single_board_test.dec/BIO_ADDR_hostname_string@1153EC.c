int __fastcall BIO_ADDR_hostname_string(unsigned __int16 *a1, int a2)
{
  int v5; // [sp+4h] [bp-4h] BYREF

  v5 = 0;
  if ( BIO_sock_init() == 1 && addr_strings_part_2(a1, a2, &v5, nullptr) )
  {
    return v5;
  }
  else
  {
    return 0;
  }
}
