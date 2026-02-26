int __fastcall dtls_raw_hello_verify_request(int a1, int a2, int a3)
{
  int result; // r0

  result = WPACKET_put_bytes__(a1, a2, 65279, 0, 2);
  if ( result )
  {
    return WPACKET_sub_memcpy__(a1, a2, a3, 1) != 0;
  }

  return result;
}
