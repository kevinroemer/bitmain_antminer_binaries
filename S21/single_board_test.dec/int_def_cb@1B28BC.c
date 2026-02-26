int __fastcall int_def_cb(int result, size_t n, int *a3)
{
  const char *v3; // r5

  v3 = (const char *)result;
  if ( result )
  {
    if ( !strncmp((const char *)result, "ALL", n) )
    {
      *a3 = ~(~HIWORD(*a3) << 16);
      return 1;
    }

    else if ( !strncmp(v3, (const char *)&dword_216380, n) )
    {
      *a3 |= 1u;
      return 1;
    }

    else if ( !strncmp(v3, "DSA", n) )
    {
      *a3 |= 2u;
      return 1;
    }

    else if ( !strncmp(v3, "DH", n) )
    {
      *a3 |= 4u;
      return 1;
    }

    else if ( !strncmp(v3, "EC", n) )
    {
      *a3 |= 2048u;
      return 1;
    }

    else if ( !strncmp(v3, "RAND", n) )
    {
      *a3 |= 8u;
      return 1;
    }

    else if ( !strncmp(v3, "CIPHERS", n) )
    {
      *a3 |= 64u;
      return 1;
    }

    else if ( !strncmp(v3, "DIGESTS", n) )
    {
      *a3 |= 128u;
      return 1;
    }

    else if ( !strncmp(v3, "PKEY", n) )
    {
      *a3 |= 1536u;
      return 1;
    }

    else if ( !strncmp(v3, "PKEY_CRYPTO", n) )
    {
      *a3 |= 512u;
      return 1;
    }

    else if ( !strncmp(v3, "PKEY_ASN1", n) )
    {
      *a3 |= 1024u;
      return 1;
    }
    else
    {
      return 0;
    }
  }

  return result;
}
