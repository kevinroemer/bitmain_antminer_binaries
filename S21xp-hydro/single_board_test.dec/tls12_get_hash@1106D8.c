int __fastcall tls12_get_hash(int a1)
{
  int result; // r0

  switch ( a1 )
  {
    case 1:
      result = EVP_md5();
      break;

    case 2:
      result = EVP_sha1();
      break;

    case 3:
      result = EVP_sha224();
      break;

    case 4:
      result = EVP_sha256();
      break;

    case 5:
      result = EVP_sha384();
      break;

    case 6:
      result = EVP_sha512();
      break;

    default:
      result = 0;
      break;
  }

  return result;
}
