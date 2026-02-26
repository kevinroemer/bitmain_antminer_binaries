bool OpenSSL_add_all_ciphers()
{
  unsigned int *v0; // r0
  unsigned int *v1; // r0
  unsigned int *v2; // r0
  unsigned int *v3; // r0
  unsigned int *v4; // r0
  unsigned int *v5; // r0
  unsigned int *v6; // r0
  unsigned int *v7; // r0
  unsigned int *v8; // r0
  unsigned int *v9; // r0
  _BOOL4 v10; // r0
  unsigned int *v11; // r0
  unsigned int *v12; // r0
  unsigned int *v13; // r0
  unsigned int *v14; // r0
  unsigned int *v15; // r0
  unsigned int *v16; // r0
  unsigned int *v17; // r0
  unsigned int *v18; // r0
  unsigned int *v19; // r0
  unsigned int *v20; // r0
  _BOOL4 v21; // r0
  unsigned int *v22; // r0
  unsigned int *v23; // r0
  unsigned int *v24; // r0
  unsigned int *v25; // r0
  unsigned int *v26; // r0
  unsigned int *v27; // r0
  unsigned int *v28; // r0
  unsigned int *v29; // r0
  unsigned int *v30; // r0
  unsigned int *v31; // r0
  unsigned int *v32; // r0
  unsigned int *v33; // r0
  unsigned int *v34; // r0
  unsigned int *v35; // r0
  unsigned int *v36; // r0
  _BOOL4 v37; // r0
  unsigned int *v38; // r0
  _BOOL4 v39; // r0
  unsigned int *v40; // r0
  _BOOL4 v41; // r0
  unsigned int *v42; // r0
  _BOOL4 v43; // r0
  unsigned int *v44; // r0
  _BOOL4 v45; // r0
  unsigned int *v46; // r0
  _BOOL4 v47; // r0
  unsigned int *v48; // r0
  _BOOL4 v49; // r0
  unsigned int *v50; // r0
  _BOOL4 v51; // r0
  unsigned int *v52; // r0
  unsigned int *v53; // r0
  unsigned int *v54; // r0
  unsigned int *v55; // r0
  unsigned int *v56; // r0
  unsigned int *v57; // r0
  unsigned int *v58; // r0
  unsigned int *v59; // r0
  unsigned int *v60; // r0
  unsigned int *v61; // r0
  unsigned int *v62; // r0
  unsigned int *v63; // r0
  unsigned int *v64; // r0
  unsigned int *v65; // r0
  unsigned int *v66; // r0
  unsigned int *v67; // r0
  unsigned int *v68; // r0
  unsigned int *v69; // r0
  unsigned int *v70; // r0
  unsigned int *v71; // r0
  unsigned int *v72; // r0
  unsigned int *v73; // r0
  unsigned int *v74; // r0
  unsigned int *v75; // r0
  unsigned int *v76; // r0
  unsigned int *v77; // r0
  unsigned int *v78; // r0
  unsigned int *v79; // r0
  unsigned int *v80; // r0
  unsigned int *v81; // r0
  unsigned int *v82; // r0
  unsigned int *v83; // r0
  unsigned int *v84; // r0
  _BOOL4 v85; // r0
  unsigned int *v86; // r0
  _BOOL4 v87; // r0
  unsigned int *v88; // r0
  _BOOL4 v89; // r0
  unsigned int *v90; // r0
  _BOOL4 v91; // r0
  unsigned int *v92; // r0
  unsigned int *v93; // r0
  unsigned int *v94; // r0
  unsigned int *v95; // r0
  unsigned int *v96; // r0
  unsigned int *v97; // r0
  unsigned int *v98; // r0
  unsigned int *v99; // r0
  unsigned int *v100; // r0
  unsigned int *v101; // r0
  unsigned int *v102; // r0
  unsigned int *v103; // r0
  unsigned int *v104; // r0
  unsigned int *v105; // r0
  unsigned int *v106; // r0
  unsigned int *v107; // r0
  unsigned int *v108; // r0
  unsigned int *v109; // r0
  unsigned int *v110; // r0

  v0 = (unsigned int *)EVP_des_cfb64();
  EVP_add_cipher(v0);
  v1 = (unsigned int *)EVP_des_cfb1();
  EVP_add_cipher(v1);
  v2 = (unsigned int *)EVP_des_cfb8();
  EVP_add_cipher(v2);
  v3 = (unsigned int *)EVP_des_ede_cfb64();
  EVP_add_cipher(v3);
  v4 = (unsigned int *)EVP_des_ede3_cfb64();
  EVP_add_cipher(v4);
  v5 = (unsigned int *)EVP_des_ede3_cfb1();
  EVP_add_cipher(v5);
  v6 = (unsigned int *)EVP_des_ede3_cfb8();
  EVP_add_cipher(v6);
  v7 = (unsigned int *)EVP_des_ofb();
  EVP_add_cipher(v7);
  v8 = (unsigned int *)EVP_des_ede_ofb();
  EVP_add_cipher(v8);
  v9 = (unsigned int *)EVP_des_ede3_ofb();
  v10 = EVP_add_cipher(v9);
  v11 = (unsigned int *)EVP_desx_cbc(v10);
  EVP_add_cipher(v11);
  OBJ_NAME_add((int)"DESX", 32770, (int)"DESX-CBC");
  OBJ_NAME_add((int)"desx", 32770, (int)"DESX-CBC");
  v12 = (unsigned int *)EVP_des_cbc();
  EVP_add_cipher(v12);
  OBJ_NAME_add((int)"DES", 32770, (int)"DES-CBC");
  OBJ_NAME_add((int)"des", 32770, (int)"DES-CBC");
  v13 = (unsigned int *)EVP_des_ede_cbc();
  EVP_add_cipher(v13);
  v14 = (unsigned int *)EVP_des_ede3_cbc();
  EVP_add_cipher(v14);
  OBJ_NAME_add((int)"DES3", 32770, (int)"DES-EDE3-CBC");
  OBJ_NAME_add((int)"des3", 32770, (int)"DES-EDE3-CBC");
  v15 = (unsigned int *)EVP_des_ecb();
  EVP_add_cipher(v15);
  v16 = (unsigned int *)EVP_des_ede();
  EVP_add_cipher(v16);
  v17 = (unsigned int *)EVP_des_ede3();
  EVP_add_cipher(v17);
  v18 = (unsigned int *)EVP_des_ede3_wrap();
  EVP_add_cipher(v18);
  v19 = (unsigned int *)EVP_rc4();
  EVP_add_cipher(v19);
  v20 = (unsigned int *)EVP_rc4_40();
  v21 = EVP_add_cipher(v20);
  v22 = (unsigned int *)EVP_rc4_hmac_md5(v21);
  EVP_add_cipher(v22);
  v23 = (unsigned int *)EVP_idea_ecb();
  EVP_add_cipher(v23);
  v24 = (unsigned int *)EVP_idea_cfb64();
  EVP_add_cipher(v24);
  v25 = (unsigned int *)EVP_idea_ofb();
  EVP_add_cipher(v25);
  v26 = (unsigned int *)EVP_idea_cbc();
  EVP_add_cipher(v26);
  OBJ_NAME_add((int)"IDEA", 32770, (int)"IDEA-CBC");
  OBJ_NAME_add((int)"idea", 32770, (int)"IDEA-CBC");
  v27 = (unsigned int *)EVP_seed_ecb();
  EVP_add_cipher(v27);
  v28 = (unsigned int *)EVP_seed_cfb128();
  EVP_add_cipher(v28);
  v29 = (unsigned int *)EVP_seed_ofb();
  EVP_add_cipher(v29);
  v30 = (unsigned int *)EVP_seed_cbc();
  EVP_add_cipher(v30);
  OBJ_NAME_add((int)"SEED", 32770, (int)"SEED-CBC");
  OBJ_NAME_add((int)"seed", 32770, (int)"SEED-CBC");
  v31 = (unsigned int *)EVP_rc2_ecb();
  EVP_add_cipher(v31);
  v32 = (unsigned int *)EVP_rc2_cfb64();
  EVP_add_cipher(v32);
  v33 = (unsigned int *)EVP_rc2_ofb();
  EVP_add_cipher(v33);
  v34 = (unsigned int *)EVP_rc2_cbc();
  EVP_add_cipher(v34);
  v35 = (unsigned int *)EVP_rc2_40_cbc();
  EVP_add_cipher(v35);
  v36 = (unsigned int *)EVP_rc2_64_cbc();
  EVP_add_cipher(v36);
  OBJ_NAME_add((int)"RC2", 32770, (int)"RC2-CBC");
  v37 = OBJ_NAME_add((int)"rc2", 32770, (int)"RC2-CBC");
  v38 = (unsigned int *)EVP_bf_ecb(v37);
  v39 = EVP_add_cipher(v38);
  v40 = (unsigned int *)EVP_bf_cfb64(v39);
  v41 = EVP_add_cipher(v40);
  v42 = (unsigned int *)EVP_bf_ofb(v41);
  v43 = EVP_add_cipher(v42);
  v44 = (unsigned int *)EVP_bf_cbc(v43);
  EVP_add_cipher(v44);
  OBJ_NAME_add((int)"BF", 32770, (int)"BF-CBC");
  OBJ_NAME_add((int)"bf", 32770, (int)"BF-CBC");
  v45 = OBJ_NAME_add((int)"blowfish", 32770, (int)"BF-CBC");
  v46 = (unsigned int *)EVP_cast5_ecb(v45);
  v47 = EVP_add_cipher(v46);
  v48 = (unsigned int *)EVP_cast5_cfb64(v47);
  v49 = EVP_add_cipher(v48);
  v50 = (unsigned int *)EVP_cast5_ofb(v49);
  v51 = EVP_add_cipher(v50);
  v52 = (unsigned int *)EVP_cast5_cbc(v51);
  EVP_add_cipher(v52);
  OBJ_NAME_add((int)"CAST", 32770, (int)"CAST5-CBC");
  OBJ_NAME_add((int)"cast", 32770, (int)"CAST5-CBC");
  OBJ_NAME_add((int)"CAST-cbc", 32770, (int)"CAST5-CBC");
  OBJ_NAME_add((int)"cast-cbc", 32770, (int)"CAST5-CBC");
  v53 = (unsigned int *)EVP_aes_128_ecb();
  EVP_add_cipher(v53);
  v54 = (unsigned int *)EVP_aes_128_cbc();
  EVP_add_cipher(v54);
  v55 = (unsigned int *)EVP_aes_128_cfb128();
  EVP_add_cipher(v55);
  v56 = (unsigned int *)EVP_aes_128_cfb1();
  EVP_add_cipher(v56);
  v57 = (unsigned int *)EVP_aes_128_cfb8();
  EVP_add_cipher(v57);
  v58 = (unsigned int *)EVP_aes_128_ofb();
  EVP_add_cipher(v58);
  v59 = (unsigned int *)EVP_aes_128_ctr();
  EVP_add_cipher(v59);
  v60 = (unsigned int *)EVP_aes_128_gcm();
  EVP_add_cipher(v60);
  v61 = (unsigned int *)EVP_aes_128_xts();
  EVP_add_cipher(v61);
  v62 = (unsigned int *)EVP_aes_128_ccm();
  EVP_add_cipher(v62);
  v63 = (unsigned int *)EVP_aes_128_wrap();
  EVP_add_cipher(v63);
  OBJ_NAME_add((int)"AES128", 32770, (int)"AES-128-CBC");
  OBJ_NAME_add((int)"aes128", 32770, (int)"AES-128-CBC");
  v64 = (unsigned int *)EVP_aes_192_ecb();
  EVP_add_cipher(v64);
  v65 = (unsigned int *)EVP_aes_192_cbc();
  EVP_add_cipher(v65);
  v66 = (unsigned int *)EVP_aes_192_cfb128();
  EVP_add_cipher(v66);
  v67 = (unsigned int *)EVP_aes_192_cfb1();
  EVP_add_cipher(v67);
  v68 = (unsigned int *)EVP_aes_192_cfb8();
  EVP_add_cipher(v68);
  v69 = (unsigned int *)EVP_aes_192_ofb();
  EVP_add_cipher(v69);
  v70 = (unsigned int *)EVP_aes_192_ctr();
  EVP_add_cipher(v70);
  v71 = (unsigned int *)EVP_aes_192_gcm();
  EVP_add_cipher(v71);
  v72 = (unsigned int *)EVP_aes_192_ccm();
  EVP_add_cipher(v72);
  v73 = (unsigned int *)EVP_aes_192_wrap();
  EVP_add_cipher(v73);
  OBJ_NAME_add((int)"AES192", 32770, (int)"AES-192-CBC");
  OBJ_NAME_add((int)"aes192", 32770, (int)"AES-192-CBC");
  v74 = (unsigned int *)EVP_aes_256_ecb();
  EVP_add_cipher(v74);
  v75 = (unsigned int *)EVP_aes_256_cbc();
  EVP_add_cipher(v75);
  v76 = (unsigned int *)EVP_aes_256_cfb128();
  EVP_add_cipher(v76);
  v77 = (unsigned int *)EVP_aes_256_cfb1();
  EVP_add_cipher(v77);
  v78 = (unsigned int *)EVP_aes_256_cfb8();
  EVP_add_cipher(v78);
  v79 = (unsigned int *)EVP_aes_256_ofb();
  EVP_add_cipher(v79);
  v80 = (unsigned int *)EVP_aes_256_ctr();
  EVP_add_cipher(v80);
  v81 = (unsigned int *)EVP_aes_256_gcm();
  EVP_add_cipher(v81);
  v82 = (unsigned int *)EVP_aes_256_xts();
  EVP_add_cipher(v82);
  v83 = (unsigned int *)EVP_aes_256_ccm();
  EVP_add_cipher(v83);
  v84 = (unsigned int *)EVP_aes_256_wrap();
  EVP_add_cipher(v84);
  OBJ_NAME_add((int)"AES256", 32770, (int)"AES-256-CBC");
  v85 = OBJ_NAME_add((int)"aes256", 32770, (int)"AES-256-CBC");
  v86 = (unsigned int *)EVP_aes_128_cbc_hmac_sha1(v85);
  v87 = EVP_add_cipher(v86);
  v88 = (unsigned int *)EVP_aes_256_cbc_hmac_sha1(v87);
  v89 = EVP_add_cipher(v88);
  v90 = (unsigned int *)EVP_aes_128_cbc_hmac_sha256(v89);
  v91 = EVP_add_cipher(v90);
  v92 = (unsigned int *)EVP_aes_256_cbc_hmac_sha256(v91);
  EVP_add_cipher(v92);
  v93 = (unsigned int *)EVP_camellia_128_ecb();
  EVP_add_cipher(v93);
  v94 = (unsigned int *)EVP_camellia_128_cbc();
  EVP_add_cipher(v94);
  v95 = (unsigned int *)EVP_camellia_128_cfb128();
  EVP_add_cipher(v95);
  v96 = (unsigned int *)EVP_camellia_128_cfb1();
  EVP_add_cipher(v96);
  v97 = (unsigned int *)EVP_camellia_128_cfb8();
  EVP_add_cipher(v97);
  v98 = (unsigned int *)EVP_camellia_128_ofb();
  EVP_add_cipher(v98);
  OBJ_NAME_add((int)"CAMELLIA128", 32770, (int)"CAMELLIA-128-CBC");
  OBJ_NAME_add((int)"camellia128", 32770, (int)"CAMELLIA-128-CBC");
  v99 = (unsigned int *)EVP_camellia_192_ecb();
  EVP_add_cipher(v99);
  v100 = (unsigned int *)EVP_camellia_192_cbc();
  EVP_add_cipher(v100);
  v101 = (unsigned int *)EVP_camellia_192_cfb128();
  EVP_add_cipher(v101);
  v102 = (unsigned int *)EVP_camellia_192_cfb1();
  EVP_add_cipher(v102);
  v103 = (unsigned int *)EVP_camellia_192_cfb8();
  EVP_add_cipher(v103);
  v104 = (unsigned int *)EVP_camellia_192_ofb();
  EVP_add_cipher(v104);
  OBJ_NAME_add((int)"CAMELLIA192", 32770, (int)"CAMELLIA-192-CBC");
  OBJ_NAME_add((int)"camellia192", 32770, (int)"CAMELLIA-192-CBC");
  v105 = (unsigned int *)EVP_camellia_256_ecb();
  EVP_add_cipher(v105);
  v106 = (unsigned int *)EVP_camellia_256_cbc();
  EVP_add_cipher(v106);
  v107 = (unsigned int *)EVP_camellia_256_cfb128();
  EVP_add_cipher(v107);
  v108 = (unsigned int *)EVP_camellia_256_cfb1();
  EVP_add_cipher(v108);
  v109 = (unsigned int *)EVP_camellia_256_cfb8();
  EVP_add_cipher(v109);
  v110 = (unsigned int *)EVP_camellia_256_ofb();
  EVP_add_cipher(v110);
  OBJ_NAME_add((int)"CAMELLIA256", 32770, (int)"CAMELLIA-256-CBC");
  return OBJ_NAME_add((int)"camellia256", 32770, (int)"CAMELLIA-256-CBC");
}
