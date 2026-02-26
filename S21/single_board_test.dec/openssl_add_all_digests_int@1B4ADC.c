int openssl_add_all_digests_int()
{
  _DWORD *v0; // r0
  _DWORD *v1; // r0
  _DWORD *v2; // r0
  _DWORD *v3; // r0
  int v4; // r0
  _DWORD *v5; // r0
  int v6; // r0
  _DWORD *v7; // r0
  _DWORD *v8; // r0
  _DWORD *v9; // r0
  _DWORD *v10; // r0
  _DWORD *v11; // r0
  _DWORD *v12; // r0
  _DWORD *v13; // r0
  int v14; // r0
  _DWORD *v15; // r0
  _DWORD *v16; // r0
  int v17; // r0
  _DWORD *v18; // r0
  int v19; // r0
  _DWORD *v20; // r0
  int v21; // r0
  _DWORD *v22; // r0
  int v23; // r0
  _DWORD *v24; // r0
  int v25; // r0
  _DWORD *v26; // r0
  int v27; // r0
  _DWORD *v28; // r0
  int v29; // r0
  _DWORD *v30; // r0
  int v31; // r0
  _DWORD *v32; // r0

  v0 = (_DWORD *)EVP_md4();
  EVP_add_digest(v0);
  v1 = EVP_md5();
  EVP_add_digest(v1);
  OBJ_NAME_add((int)"ssl3-md5", 32769, (int)"MD5");
  v2 = EVP_md5_sha1();
  EVP_add_digest(v2);
  v3 = EVP_sha1();
  EVP_add_digest(v3);
  OBJ_NAME_add((int)"ssl3-sha1", 32769, (int)"SHA1");
  v4 = OBJ_NAME_add((int)"RSA-SHA1-2", 32769, (int)"RSA-SHA1");
  v5 = (_DWORD *)EVP_mdc2(v4);
  v6 = EVP_add_digest(v5);
  v7 = (_DWORD *)EVP_ripemd160(v6);
  EVP_add_digest(v7);
  OBJ_NAME_add((int)"ripemd", 32769, (int)"RIPEMD160");
  OBJ_NAME_add((int)"rmd160", 32769, (int)"RIPEMD160");
  v8 = EVP_sha224();
  EVP_add_digest(v8);
  v9 = EVP_sha256();
  EVP_add_digest(v9);
  v10 = EVP_sha384();
  EVP_add_digest(v10);
  v11 = EVP_sha512();
  EVP_add_digest(v11);
  v12 = EVP_sha512_224();
  EVP_add_digest(v12);
  v13 = EVP_sha512_256();
  v14 = EVP_add_digest(v13);
  v15 = (_DWORD *)EVP_whirlpool(v14);
  EVP_add_digest(v15);
  v16 = EVP_sm3();
  v17 = EVP_add_digest(v16);
  v18 = (_DWORD *)EVP_blake2b512(v17);
  v19 = EVP_add_digest(v18);
  v20 = (_DWORD *)EVP_blake2s256(v19);
  v21 = EVP_add_digest(v20);
  v22 = (_DWORD *)EVP_sha3_224(v21);
  v23 = EVP_add_digest(v22);
  v24 = (_DWORD *)EVP_sha3_256(v23);
  v25 = EVP_add_digest(v24);
  v26 = (_DWORD *)EVP_sha3_384(v25);
  v27 = EVP_add_digest(v26);
  v28 = (_DWORD *)EVP_sha3_512(v27);
  v29 = EVP_add_digest(v28);
  v30 = (_DWORD *)EVP_shake128(v29);
  v31 = EVP_add_digest(v30);
  v32 = (_DWORD *)EVP_shake256(v31);
  return EVP_add_digest(v32);
}
