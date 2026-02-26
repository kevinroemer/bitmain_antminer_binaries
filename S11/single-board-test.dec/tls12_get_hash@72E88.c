int __fastcall tls12_get_hash(int a1)
{
  int v1; // r0
  int result; // r0

  v1 = a1 - 1;
  switch ( v1 )
  {
    case 0:
      result = EVP_md5(v1);
      break;

    case 1:
      result = EVP_sha1(v1);
      break;

    case 2:
      result = EVP_sha224();
      break;

    case 3:
      result = EVP_sha256(v1);
      break;

    case 4:
      result = EVP_sha384();
      break;

    case 5:
      result = EVP_sha512();
      break;

    default:
      result = 0;
      break;
  }

  return result;
}
