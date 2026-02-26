int __fastcall int_def_cb(const char *a1, size_t n, int *a3)
{
  if ( !a1 )
  {
    return 0;
  }

  if ( !strncmp(a1, "ALL", n) )
  {
    *a3 = ~(~HIWORD(*a3) << 16);
    return 1;
  }

  if ( !strncmp(a1, "RSA", n) )
  {
    *a3 |= 1u;
    return 1;
  }

  if ( !strncmp(a1, "DSA", n) )
  {
    *a3 |= 2u;
    return 1;
  }

  if ( !strncmp(a1, "ECDH", n) )
  {
    *a3 |= 16u;
    return 1;
  }

  else if ( !strncmp(a1, "ECDSA", n) )
  {
    *a3 |= 32u;
    return 1;
  }

  else if ( !strncmp(a1, "DH", n) )
  {
    *a3 |= 4u;
    return 1;
  }

  else if ( !strncmp(a1, "RAND", n) )
  {
    *a3 |= 8u;
    return 1;
  }

  else if ( !strncmp(a1, "CIPHERS", n) )
  {
    *a3 |= 64u;
    return 1;
  }

  else if ( !strncmp(a1, "DIGESTS", n) )
  {
    *a3 |= 128u;
    return 1;
  }

  else if ( !strncmp(a1, "PKEY", n) )
  {
    *a3 |= 1536u;
    return 1;
  }
  else
  {
    if ( strncmp(a1, "PKEY_CRYPTO", n) )
    {
      if ( !strncmp(a1, "PKEY_ASN1", n) )
      {
        *a3 |= 1024u;
        return 1;
      }

      return 0;
    }

    *a3 |= 512u;
    return 1;
  }
}
