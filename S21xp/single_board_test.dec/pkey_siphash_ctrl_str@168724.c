int __fastcall pkey_siphash_ctrl_str(int a1, char *s1, char *a3)
{
  int v7; // r4
  int data; // r0

  if ( !a3 )
  {
    return 0;
  }

  if ( !strcmp(s1, "digestsize") )
  {
    v7 = strtol(a3, nullptr, 10);
    data = EVP_PKEY_CTX_get_data(a1);
    return SipHash_set_hash_size(data + 16, v7);
  }

  else if ( *s1 == 107 && s1[1] == 101 && s1[2] == 121 && !s1[3] )
  {
    return EVP_PKEY_CTX_str2ctrl(a1, 6, a3);
  }

  else if ( !strcmp(s1, "hexkey") )
  {
    return EVP_PKEY_CTX_hex2ctrl(a1, 6, (int)a3);
  }
  else
  {
    return -2;
  }
}
