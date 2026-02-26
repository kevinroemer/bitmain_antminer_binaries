int ossl_init_ssl_base_ossl_()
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
  int v51; // r0
  int v52; // r0
  int v53; // r0
  int v54; // r0
  int v55; // r0
  int v56; // r0
  int v57; // r0
  int v58; // r0
  int v59; // r0
  int v60; // r0
  int result; // r0

  v0 = EVP_des_cbc();
  v1 = EVP_add_cipher(v0);
  v2 = EVP_des_ede3_cbc(v1);
  v3 = EVP_add_cipher(v2);
  v4 = EVP_idea_cbc(v3);
  v5 = EVP_add_cipher(v4);
  v6 = EVP_rc4(v5);
  v7 = EVP_add_cipher(v6);
  v8 = EVP_rc4_hmac_md5(v7);
  v9 = EVP_add_cipher(v8);
  v10 = EVP_rc2_cbc(v9);
  v11 = EVP_add_cipher(v10);
  v12 = EVP_rc2_40_cbc(v11);
  v13 = EVP_add_cipher(v12);
  v14 = EVP_aes_128_cbc(v13);
  v15 = EVP_add_cipher(v14);
  v16 = EVP_aes_192_cbc(v15);
  v17 = EVP_add_cipher(v16);
  v18 = EVP_aes_256_cbc(v17);
  v19 = EVP_add_cipher(v18);
  v20 = EVP_aes_128_gcm(v19);
  v21 = EVP_add_cipher(v20);
  v22 = EVP_aes_256_gcm(v21);
  v23 = EVP_add_cipher(v22);
  v24 = EVP_aes_128_ccm(v23);
  v25 = EVP_add_cipher(v24);
  v26 = EVP_aes_256_ccm(v25);
  v27 = EVP_add_cipher(v26);
  v28 = EVP_aes_128_cbc_hmac_sha1(v27);
  v29 = EVP_add_cipher(v28);
  v30 = EVP_aes_256_cbc_hmac_sha1(v29);
  v31 = EVP_add_cipher(v30);
  v32 = EVP_aes_128_cbc_hmac_sha256(v31);
  v33 = EVP_add_cipher(v32);
  v34 = EVP_aes_256_cbc_hmac_sha256(v33);
  v35 = EVP_add_cipher(v34);
  v36 = EVP_aria_128_gcm(v35);
  v37 = EVP_add_cipher(v36);
  v38 = EVP_aria_256_gcm(v37);
  v39 = EVP_add_cipher(v38);
  v40 = EVP_camellia_128_cbc(v39);
  v41 = EVP_add_cipher(v40);
  v42 = EVP_camellia_256_cbc(v41);
  v43 = EVP_add_cipher(v42);
  v44 = EVP_chacha20_poly1305(v43);
  v45 = EVP_add_cipher(v44);
  v46 = EVP_seed_cbc(v45);
  v47 = EVP_add_cipher(v46);
  v48 = EVP_md5(v47);
  EVP_add_digest(v48);
  v49 = OBJ_NAME_add("ssl3-md5", 32769, "MD5");
  v50 = EVP_md5_sha1(v49);
  v51 = EVP_add_digest(v50);
  v52 = EVP_sha1(v51);
  EVP_add_digest(v52);
  OBJ_NAME_add("ssl3-sha1", 32769, "SHA1");
  v53 = OBJ_NAME_add("RSA-SHA1-2", 32769, "RSA-SHA1");
  v54 = EVP_sha224(v53);
  v55 = EVP_add_digest(v54);
  v56 = EVP_sha256(v55);
  v57 = EVP_add_digest(v56);
  v58 = EVP_sha384(v57);
  v59 = EVP_add_digest(v58);
  v60 = EVP_sha512(v59);
  EVP_add_digest(v60);
  SSL_COMP_get_compression_methods();
  result = ssl_load_ciphers();
  if ( result )
  {
    OPENSSL_atexit(ssl_library_stop);
    result = 1;
    ssl_base_inited = 1;
  }

  ossl_init_ssl_base_ossl_ret_ = result;
  return result;
}
