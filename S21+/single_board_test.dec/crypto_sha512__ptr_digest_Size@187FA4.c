// crypto/sha512.(*digest).Size
int __gostk crypto_sha512__ptr_digest_Size(crypto_sha512_digest *d)
{
  crypto_Hash function; // r0

  function = d->function;
  switch ( function )
  {
    case 6u:
      return 48;

    case 14u:
      return 28;

    case 15u:
      return 32;
  }

  return 64;
}
