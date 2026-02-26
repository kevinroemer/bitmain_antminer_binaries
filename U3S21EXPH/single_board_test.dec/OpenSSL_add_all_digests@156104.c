bool OpenSSL_add_all_digests()
{
  unsigned int *v0; // r0
  unsigned int *v1; // r0
  _BOOL4 v2; // r0
  unsigned int *v3; // r0
  _BOOL4 v4; // r0
  unsigned int *v5; // r0
  unsigned int *v6; // r0
  unsigned int *v7; // r0
  unsigned int *v8; // r0
  _BOOL4 v9; // r0
  unsigned int *v10; // r0
  _BOOL4 v11; // r0
  unsigned int *v12; // r0
  unsigned int *v13; // r0
  unsigned int *v14; // r0
  unsigned int *v15; // r0
  unsigned int *v16; // r0
  _BOOL4 v17; // r0
  unsigned int *v18; // r0

  v0 = (unsigned int *)EVP_md4();
  EVP_add_digest(v0);
  v1 = (unsigned int *)EVP_md5();
  EVP_add_digest(v1);
  OBJ_NAME_add((int)"ssl2-md5", 32769, (int)"MD5");
  v2 = OBJ_NAME_add((int)"ssl3-md5", 32769, (int)"MD5");
  v3 = (unsigned int *)EVP_sha(v2);
  v4 = EVP_add_digest(v3);
  v5 = (unsigned int *)EVP_dss(v4);
  EVP_add_digest(v5);
  v6 = (unsigned int *)EVP_sha1();
  EVP_add_digest(v6);
  OBJ_NAME_add((int)"ssl3-sha1", 32769, (int)"SHA1");
  OBJ_NAME_add((int)"RSA-SHA1-2", 32769, (int)"RSA-SHA1");
  v7 = (unsigned int *)EVP_dss1();
  EVP_add_digest(v7);
  OBJ_NAME_add((int)"DSA-SHA1-old", 32769, (int)"DSA-SHA1");
  OBJ_NAME_add((int)"DSS1", 32769, (int)"DSA-SHA1");
  OBJ_NAME_add((int)"dss1", 32769, (int)"DSA-SHA1");
  v8 = (unsigned int *)EVP_ecdsa();
  v9 = EVP_add_digest(v8);
  v10 = (unsigned int *)EVP_mdc2(v9);
  v11 = EVP_add_digest(v10);
  v12 = (unsigned int *)EVP_ripemd160(v11);
  EVP_add_digest(v12);
  OBJ_NAME_add((int)"ripemd", 32769, (int)"RIPEMD160");
  OBJ_NAME_add((int)"rmd160", 32769, (int)"RIPEMD160");
  v13 = (unsigned int *)EVP_sha224();
  EVP_add_digest(v13);
  v14 = (unsigned int *)EVP_sha256();
  EVP_add_digest(v14);
  v15 = (unsigned int *)EVP_sha384();
  EVP_add_digest(v15);
  v16 = (unsigned int *)EVP_sha512();
  v17 = EVP_add_digest(v16);
  v18 = (unsigned int *)EVP_whirlpool(v17);
  return EVP_add_digest(v18);
}
