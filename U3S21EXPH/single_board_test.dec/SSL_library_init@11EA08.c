int SSL_library_init()
{
  int v0; // r0
  int v1; // r0
  int v2; // r0
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r0
  int v15; // r0
  int v16; // r0
  int v17; // r0
  int v18; // r0
  int v19; // r0
  int v20; // r0
  int v21; // r0
  int v22; // r0
  int v23; // r0
  int v24; // r0
  int v25; // r0
  int v26; // r0
  int v27; // r0
  int v28; // r0
  int v29; // r0
  int v30; // r0
  int v31; // r0
  int v32; // r0
  int v33; // r0
  int v34; // r0
  int v35; // r0
  int v36; // r0
  int v37; // r0
  int v38; // r0
  int v39; // r0
  int v40; // r0
  int v41; // r0
  int v42; // r0
  int v43; // r0
  int v44; // r0
  int v45; // r0
  int v46; // r0
  int v47; // r0
  int v48; // r0
  int v49; // r0
  int v50; // r0

  v0 = EVP_des_cbc();
  v1 = EVP_add_cipher(v0);
  v2 = EVP_des_ede3_cbc(v1);
  v3 = EVP_add_cipher(v2);
  v4 = EVP_idea_cbc(v3);
  v5 = EVP_add_cipher(v4);
  v6 = EVP_rc4(v5);
  v7 = EVP_add_cipher(v6);
  v8 = EVP_rc2_cbc(v7);
  v9 = EVP_add_cipher(v8);
  v10 = EVP_rc2_40_cbc(v9);
  v11 = EVP_add_cipher(v10);
  v12 = EVP_aes_128_cbc(v11);
  v13 = EVP_add_cipher(v12);
  v14 = EVP_aes_192_cbc(v13);
  v15 = EVP_add_cipher(v14);
  v16 = EVP_aes_256_cbc(v15);
  v17 = EVP_add_cipher(v16);
  v18 = EVP_aes_128_gcm(v17);
  v19 = EVP_add_cipher(v18);
  v20 = EVP_aes_256_gcm(v19);
  v21 = EVP_add_cipher(v20);
  v22 = EVP_aes_128_cbc_hmac_sha1(v21);
  v23 = EVP_add_cipher(v22);
  v24 = EVP_aes_256_cbc_hmac_sha1(v23);
  v25 = EVP_add_cipher(v24);
  v26 = EVP_aes_128_cbc_hmac_sha256(v25);
  v27 = EVP_add_cipher(v26);
  v28 = EVP_aes_256_cbc_hmac_sha256(v27);
  v29 = EVP_add_cipher(v28);
  v30 = EVP_camellia_128_cbc(v29);
  v31 = EVP_add_cipher(v30);
  v32 = EVP_camellia_256_cbc(v31);
  v33 = EVP_add_cipher(v32);
  v34 = EVP_seed_cbc(v33);
  v35 = EVP_add_cipher(v34);
  v36 = EVP_md5(v35);
  EVP_add_digest(v36);
  OBJ_NAME_add("ssl2-md5", 32769, "MD5");
  v37 = OBJ_NAME_add("ssl3-md5", 32769, "MD5");
  v38 = EVP_sha1(v37);
  EVP_add_digest(v38);
  OBJ_NAME_add("ssl3-sha1", 32769, "SHA1");
  v39 = OBJ_NAME_add("RSA-SHA1-2", 32769, "RSA-SHA1");
  v40 = EVP_sha224(v39);
  v41 = EVP_add_digest(v40);
  v42 = EVP_sha256(v41);
  v43 = EVP_add_digest(v42);
  v44 = EVP_sha384(v43);
  v45 = EVP_add_digest(v44);
  v46 = EVP_sha512(v45);
  v47 = EVP_add_digest(v46);
  v48 = EVP_dss1(v47);
  EVP_add_digest(v48);
  OBJ_NAME_add("DSA-SHA1-old", 32769, "DSA-SHA1");
  OBJ_NAME_add("DSS1", 32769, "DSA-SHA1");
  v49 = OBJ_NAME_add("dss1", 32769, "DSA-SHA1");
  v50 = EVP_ecdsa(v49);
  EVP_add_digest(v50);
  SSL_COMP_get_compression_methods();
  ssl_load_ciphers();
  return 1;
}
