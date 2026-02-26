int openssl_add_all_ciphers_int()
{
  _DWORD *v0; // r0
  _DWORD *v1; // r0
  _DWORD *v2; // r0
  _DWORD *v3; // r0
  _DWORD *v4; // r0
  _DWORD *v5; // r0
  _DWORD *v6; // r0
  _DWORD *v7; // r0
  _DWORD *v8; // r0
  _DWORD *v9; // r0
  int v10; // r0
  _DWORD *v11; // r0
  _DWORD *v12; // r0
  _DWORD *v13; // r0
  _DWORD *v14; // r0
  _DWORD *v15; // r0
  _DWORD *v16; // r0
  _DWORD *v17; // r0
  _DWORD *v18; // r0
  _DWORD *v19; // r0
  _DWORD *v20; // r0
  _DWORD *v21; // r0
  _DWORD *v22; // r0
  _DWORD *v23; // r0
  _DWORD *v24; // r0
  _DWORD *v25; // r0
  _DWORD *v26; // r0
  _DWORD *v27; // r0
  _DWORD *v28; // r0
  _DWORD *v29; // r0
  int v30; // r0
  _DWORD *v31; // r0
  int v32; // r0
  _DWORD *v33; // r0
  int v34; // r0
  _DWORD *v35; // r0
  int v36; // r0
  _DWORD *v37; // r0
  int v38; // r0
  _DWORD *v39; // r0
  _DWORD *v40; // r0
  _DWORD *v41; // r0
  _DWORD *v42; // r0
  _DWORD *v43; // r0
  _DWORD *v44; // r0
  _DWORD *v45; // r0
  int v46; // r0
  _DWORD *v47; // r0
  int v48; // r0
  _DWORD *v49; // r0
  int v50; // r0
  _DWORD *v51; // r0
  int v52; // r0
  _DWORD *v53; // r0
  int v54; // r0
  _DWORD *v55; // r0
  int v56; // r0
  _DWORD *v57; // r0
  int v58; // r0
  _DWORD *v59; // r0
  int v60; // r0
  _DWORD *v61; // r0
  _DWORD *v62; // r0
  _DWORD *v63; // r0
  _DWORD *v64; // r0
  _DWORD *v65; // r0
  _DWORD *v66; // r0
  _DWORD *v67; // r0
  _DWORD *v68; // r0
  _DWORD *v69; // r0
  _DWORD *v70; // r0
  _DWORD *v71; // r0
  _DWORD *v72; // r0
  _DWORD *v73; // r0
  _DWORD *v74; // r0
  _DWORD *v75; // r0
  _DWORD *v76; // r0
  _DWORD *v77; // r0
  _DWORD *v78; // r0
  _DWORD *v79; // r0
  _DWORD *v80; // r0
  _DWORD *v81; // r0
  _DWORD *v82; // r0
  _DWORD *v83; // r0
  _DWORD *v84; // r0
  _DWORD *v85; // r0
  _DWORD *v86; // r0
  _DWORD *v87; // r0
  _DWORD *v88; // r0
  _DWORD *v89; // r0
  _DWORD *v90; // r0
  _DWORD *v91; // r0
  _DWORD *v92; // r0
  _DWORD *v93; // r0
  _DWORD *v94; // r0
  _DWORD *v95; // r0
  _DWORD *v96; // r0
  _DWORD *v97; // r0
  _DWORD *v98; // r0
  _DWORD *v99; // r0
  _DWORD *v100; // r0
  _DWORD *v101; // r0
  _DWORD *v102; // r0
  _DWORD *v103; // r0
  _DWORD *v104; // r0
  _DWORD *v105; // r0
  _DWORD *v106; // r0
  _DWORD *v107; // r0
  _DWORD *v108; // r0
  _DWORD *v109; // r0
  _DWORD *v110; // r0
  _DWORD *v111; // r0
  _DWORD *v112; // r0
  _DWORD *v113; // r0
  _DWORD *v114; // r0
  _DWORD *v115; // r0
  _DWORD *v116; // r0
  _DWORD *v117; // r0
  _DWORD *v118; // r0
  _DWORD *v119; // r0
  _DWORD *v120; // r0
  _DWORD *v121; // r0
  _DWORD *v122; // r0
  _DWORD *v123; // r0
  _DWORD *v124; // r0
  _DWORD *v125; // r0
  _DWORD *v126; // r0
  _DWORD *v127; // r0
  _DWORD *v128; // r0
  _DWORD *v129; // r0
  _DWORD *v130; // r0
  _DWORD *v131; // r0
  _DWORD *v132; // r0
  _DWORD *v133; // r0
  _DWORD *v134; // r0
  _DWORD *v135; // r0
  _DWORD *v136; // r0
  _DWORD *v137; // r0
  _DWORD *v138; // r0
  _DWORD *v139; // r0
  _DWORD *v140; // r0
  _DWORD *v141; // r0
  _DWORD *v142; // r0
  _DWORD *v143; // r0
  _DWORD *v144; // r0
  _DWORD *v145; // r0
  _DWORD *v146; // r0
  _DWORD *v147; // r0
  _DWORD *v148; // r0
  _DWORD *v149; // r0
  _DWORD *v150; // r0
  _DWORD *v151; // r0
  _DWORD *v152; // r0
  _DWORD *v153; // r0

  v0 = EVP_des_cfb64();
  EVP_add_cipher(v0);
  v1 = EVP_des_cfb1();
  EVP_add_cipher(v1);
  v2 = EVP_des_cfb8();
  EVP_add_cipher(v2);
  v3 = EVP_des_ede_cfb64();
  EVP_add_cipher(v3);
  v4 = EVP_des_ede3_cfb64();
  EVP_add_cipher(v4);
  v5 = EVP_des_ede3_cfb1();
  EVP_add_cipher(v5);
  v6 = EVP_des_ede3_cfb8();
  EVP_add_cipher(v6);
  v7 = EVP_des_ofb();
  EVP_add_cipher(v7);
  v8 = EVP_des_ede_ofb();
  EVP_add_cipher(v8);
  v9 = EVP_des_ede3_ofb();
  v10 = EVP_add_cipher(v9);
  v11 = (_DWORD *)EVP_desx_cbc(v10);
  EVP_add_cipher(v11);
  OBJ_NAME_add((int)"DESX", 32770, (int)"DESX-CBC");
  OBJ_NAME_add((int)"desx", 32770, (int)"DESX-CBC");
  v12 = EVP_des_cbc();
  EVP_add_cipher(v12);
  OBJ_NAME_add((int)"DES", 32770, (int)"DES-CBC");
  OBJ_NAME_add((int)"des", 32770, (int)"DES-CBC");
  v13 = EVP_des_ede_cbc();
  EVP_add_cipher(v13);
  v14 = EVP_des_ede3_cbc();
  EVP_add_cipher(v14);
  OBJ_NAME_add((int)"DES3", 32770, (int)"DES-EDE3-CBC");
  OBJ_NAME_add((int)"des3", 32770, (int)"DES-EDE3-CBC");
  v15 = EVP_des_ecb();
  EVP_add_cipher(v15);
  v16 = EVP_des_ede();
  EVP_add_cipher(v16);
  OBJ_NAME_add((int)"DES-EDE-ECB", 32770, (int)"DES-EDE");
  OBJ_NAME_add((int)"des-ede-ecb", 32770, (int)"DES-EDE");
  v17 = EVP_des_ede3();
  EVP_add_cipher(v17);
  OBJ_NAME_add((int)"DES-EDE3-ECB", 32770, (int)"DES-EDE3");
  OBJ_NAME_add((int)"des-ede3-ecb", 32770, (int)"DES-EDE3");
  v18 = EVP_des_ede3_wrap();
  EVP_add_cipher(v18);
  OBJ_NAME_add((int)"des3-wrap", 32770, (int)"id-smime-alg-CMS3DESwrap");
  v19 = EVP_rc4();
  EVP_add_cipher(v19);
  v20 = EVP_rc4_40();
  EVP_add_cipher(v20);
  v21 = EVP_rc4_hmac_md5();
  EVP_add_cipher(v21);
  v22 = EVP_idea_ecb();
  EVP_add_cipher(v22);
  v23 = EVP_idea_cfb64();
  EVP_add_cipher(v23);
  v24 = EVP_idea_ofb();
  EVP_add_cipher(v24);
  v25 = EVP_idea_cbc();
  EVP_add_cipher(v25);
  OBJ_NAME_add((int)"IDEA", 32770, (int)"IDEA-CBC");
  OBJ_NAME_add((int)"idea", 32770, (int)"IDEA-CBC");
  v26 = EVP_seed_ecb();
  EVP_add_cipher(v26);
  v27 = EVP_seed_cfb128();
  EVP_add_cipher(v27);
  v28 = EVP_seed_ofb();
  EVP_add_cipher(v28);
  v29 = EVP_seed_cbc();
  EVP_add_cipher(v29);
  OBJ_NAME_add((int)"SEED", 32770, (int)"SEED-CBC");
  v30 = OBJ_NAME_add((int)"seed", 32770, (int)"SEED-CBC");
  v31 = (_DWORD *)EVP_sm4_ecb(v30);
  v32 = EVP_add_cipher(v31);
  v33 = (_DWORD *)EVP_sm4_cbc(v32);
  v34 = EVP_add_cipher(v33);
  v35 = (_DWORD *)EVP_sm4_cfb128(v34);
  v36 = EVP_add_cipher(v35);
  v37 = (_DWORD *)EVP_sm4_ofb(v36);
  v38 = EVP_add_cipher(v37);
  v39 = (_DWORD *)EVP_sm4_ctr(v38);
  EVP_add_cipher(v39);
  OBJ_NAME_add((int)"SM4", 32770, (int)"SM4-CBC");
  OBJ_NAME_add((int)"sm4", 32770, (int)"SM4-CBC");
  v40 = EVP_rc2_ecb();
  EVP_add_cipher(v40);
  v41 = EVP_rc2_cfb64();
  EVP_add_cipher(v41);
  v42 = EVP_rc2_ofb();
  EVP_add_cipher(v42);
  v43 = EVP_rc2_cbc();
  EVP_add_cipher(v43);
  v44 = EVP_rc2_40_cbc();
  EVP_add_cipher(v44);
  v45 = EVP_rc2_64_cbc();
  EVP_add_cipher(v45);
  OBJ_NAME_add((int)"RC2", 32770, (int)"RC2-CBC");
  OBJ_NAME_add((int)"rc2", 32770, (int)"RC2-CBC");
  OBJ_NAME_add((int)"rc2-128", 32770, (int)"RC2-CBC");
  OBJ_NAME_add((int)"rc2-64", 32770, (int)"RC2-64-CBC");
  v46 = OBJ_NAME_add((int)"rc2-40", 32770, (int)"RC2-40-CBC");
  v47 = (_DWORD *)EVP_bf_ecb(v46);
  v48 = EVP_add_cipher(v47);
  v49 = (_DWORD *)EVP_bf_cfb64(v48);
  v50 = EVP_add_cipher(v49);
  v51 = (_DWORD *)EVP_bf_ofb(v50);
  v52 = EVP_add_cipher(v51);
  v53 = (_DWORD *)EVP_bf_cbc(v52);
  EVP_add_cipher(v53);
  OBJ_NAME_add((int)"BF", 32770, (int)"BF-CBC");
  OBJ_NAME_add((int)"bf", 32770, (int)"BF-CBC");
  v54 = OBJ_NAME_add((int)"blowfish", 32770, (int)"BF-CBC");
  v55 = (_DWORD *)EVP_cast5_ecb(v54);
  v56 = EVP_add_cipher(v55);
  v57 = (_DWORD *)EVP_cast5_cfb64(v56);
  v58 = EVP_add_cipher(v57);
  v59 = (_DWORD *)EVP_cast5_ofb(v58);
  v60 = EVP_add_cipher(v59);
  v61 = (_DWORD *)EVP_cast5_cbc(v60);
  EVP_add_cipher(v61);
  OBJ_NAME_add((int)"CAST", 32770, (int)"CAST5-CBC");
  OBJ_NAME_add((int)"cast", 32770, (int)"CAST5-CBC");
  OBJ_NAME_add((int)"CAST-cbc", 32770, (int)"CAST5-CBC");
  OBJ_NAME_add((int)"cast-cbc", 32770, (int)"CAST5-CBC");
  v62 = EVP_aes_128_ecb();
  EVP_add_cipher(v62);
  v63 = EVP_aes_128_cbc();
  EVP_add_cipher(v63);
  v64 = EVP_aes_128_cfb128();
  EVP_add_cipher(v64);
  v65 = EVP_aes_128_cfb1();
  EVP_add_cipher(v65);
  v66 = EVP_aes_128_cfb8();
  EVP_add_cipher(v66);
  v67 = EVP_aes_128_ofb();
  EVP_add_cipher(v67);
  v68 = EVP_aes_128_ctr();
  EVP_add_cipher(v68);
  v69 = EVP_aes_128_gcm();
  EVP_add_cipher(v69);
  v70 = EVP_aes_128_ocb();
  EVP_add_cipher(v70);
  v71 = EVP_aes_128_xts();
  EVP_add_cipher(v71);
  v72 = EVP_aes_128_ccm();
  EVP_add_cipher(v72);
  v73 = EVP_aes_128_wrap();
  EVP_add_cipher(v73);
  OBJ_NAME_add((int)"aes128-wrap", 32770, (int)"id-aes128-wrap");
  v74 = EVP_aes_128_wrap_pad();
  EVP_add_cipher(v74);
  OBJ_NAME_add((int)"AES128", 32770, (int)"AES-128-CBC");
  OBJ_NAME_add((int)"aes128", 32770, (int)"AES-128-CBC");
  v75 = EVP_aes_192_ecb();
  EVP_add_cipher(v75);
  v76 = EVP_aes_192_cbc();
  EVP_add_cipher(v76);
  v77 = EVP_aes_192_cfb128();
  EVP_add_cipher(v77);
  v78 = EVP_aes_192_cfb1();
  EVP_add_cipher(v78);
  v79 = EVP_aes_192_cfb8();
  EVP_add_cipher(v79);
  v80 = EVP_aes_192_ofb();
  EVP_add_cipher(v80);
  v81 = EVP_aes_192_ctr();
  EVP_add_cipher(v81);
  v82 = EVP_aes_192_gcm();
  EVP_add_cipher(v82);
  v83 = EVP_aes_192_ocb();
  EVP_add_cipher(v83);
  v84 = EVP_aes_192_ccm();
  EVP_add_cipher(v84);
  v85 = EVP_aes_192_wrap();
  EVP_add_cipher(v85);
  OBJ_NAME_add((int)"aes192-wrap", 32770, (int)"id-aes192-wrap");
  v86 = EVP_aes_192_wrap_pad();
  EVP_add_cipher(v86);
  OBJ_NAME_add((int)"AES192", 32770, (int)"AES-192-CBC");
  OBJ_NAME_add((int)"aes192", 32770, (int)"AES-192-CBC");
  v87 = EVP_aes_256_ecb();
  EVP_add_cipher(v87);
  v88 = EVP_aes_256_cbc();
  EVP_add_cipher(v88);
  v89 = EVP_aes_256_cfb128();
  EVP_add_cipher(v89);
  v90 = EVP_aes_256_cfb1();
  EVP_add_cipher(v90);
  v91 = EVP_aes_256_cfb8();
  EVP_add_cipher(v91);
  v92 = EVP_aes_256_ofb();
  EVP_add_cipher(v92);
  v93 = EVP_aes_256_ctr();
  EVP_add_cipher(v93);
  v94 = EVP_aes_256_gcm();
  EVP_add_cipher(v94);
  v95 = EVP_aes_256_ocb();
  EVP_add_cipher(v95);
  v96 = EVP_aes_256_xts();
  EVP_add_cipher(v96);
  v97 = EVP_aes_256_ccm();
  EVP_add_cipher(v97);
  v98 = EVP_aes_256_wrap();
  EVP_add_cipher(v98);
  OBJ_NAME_add((int)"aes256-wrap", 32770, (int)"id-aes256-wrap");
  v99 = EVP_aes_256_wrap_pad();
  EVP_add_cipher(v99);
  OBJ_NAME_add((int)"AES256", 32770, (int)"AES-256-CBC");
  OBJ_NAME_add((int)"aes256", 32770, (int)"AES-256-CBC");
  v100 = (_DWORD *)EVP_aes_128_cbc_hmac_sha1();
  EVP_add_cipher(v100);
  v101 = (_DWORD *)EVP_aes_256_cbc_hmac_sha1();
  EVP_add_cipher(v101);
  v102 = (_DWORD *)EVP_aes_128_cbc_hmac_sha256();
  EVP_add_cipher(v102);
  v103 = (_DWORD *)EVP_aes_256_cbc_hmac_sha256();
  EVP_add_cipher(v103);
  v104 = EVP_aria_128_ecb();
  EVP_add_cipher(v104);
  v105 = EVP_aria_128_cbc();
  EVP_add_cipher(v105);
  v106 = EVP_aria_128_cfb128();
  EVP_add_cipher(v106);
  v107 = EVP_aria_128_cfb1();
  EVP_add_cipher(v107);
  v108 = EVP_aria_128_cfb8();
  EVP_add_cipher(v108);
  v109 = EVP_aria_128_ctr();
  EVP_add_cipher(v109);
  v110 = EVP_aria_128_ofb();
  EVP_add_cipher(v110);
  v111 = EVP_aria_128_gcm();
  EVP_add_cipher(v111);
  v112 = EVP_aria_128_ccm();
  EVP_add_cipher(v112);
  OBJ_NAME_add((int)"ARIA128", 32770, (int)"ARIA-128-CBC");
  OBJ_NAME_add((int)"aria128", 32770, (int)"ARIA-128-CBC");
  v113 = EVP_aria_192_ecb();
  EVP_add_cipher(v113);
  v114 = EVP_aria_192_cbc();
  EVP_add_cipher(v114);
  v115 = EVP_aria_192_cfb128();
  EVP_add_cipher(v115);
  v116 = EVP_aria_192_cfb1();
  EVP_add_cipher(v116);
  v117 = EVP_aria_192_cfb8();
  EVP_add_cipher(v117);
  v118 = EVP_aria_192_ctr();
  EVP_add_cipher(v118);
  v119 = EVP_aria_192_ofb();
  EVP_add_cipher(v119);
  v120 = EVP_aria_192_gcm();
  EVP_add_cipher(v120);
  v121 = EVP_aria_192_ccm();
  EVP_add_cipher(v121);
  OBJ_NAME_add((int)"ARIA192", 32770, (int)"ARIA-192-CBC");
  OBJ_NAME_add((int)"aria192", 32770, (int)"ARIA-192-CBC");
  v122 = EVP_aria_256_ecb();
  EVP_add_cipher(v122);
  v123 = EVP_aria_256_cbc();
  EVP_add_cipher(v123);
  v124 = EVP_aria_256_cfb128();
  EVP_add_cipher(v124);
  v125 = EVP_aria_256_cfb1();
  EVP_add_cipher(v125);
  v126 = EVP_aria_256_cfb8();
  EVP_add_cipher(v126);
  v127 = EVP_aria_256_ctr();
  EVP_add_cipher(v127);
  v128 = EVP_aria_256_ofb();
  EVP_add_cipher(v128);
  v129 = EVP_aria_256_gcm();
  EVP_add_cipher(v129);
  v130 = EVP_aria_256_ccm();
  EVP_add_cipher(v130);
  OBJ_NAME_add((int)"ARIA256", 32770, (int)"ARIA-256-CBC");
  OBJ_NAME_add((int)"aria256", 32770, (int)"ARIA-256-CBC");
  v131 = EVP_camellia_128_ecb();
  EVP_add_cipher(v131);
  v132 = EVP_camellia_128_cbc();
  EVP_add_cipher(v132);
  v133 = EVP_camellia_128_cfb128();
  EVP_add_cipher(v133);
  v134 = EVP_camellia_128_cfb1();
  EVP_add_cipher(v134);
  v135 = EVP_camellia_128_cfb8();
  EVP_add_cipher(v135);
  v136 = EVP_camellia_128_ofb();
  EVP_add_cipher(v136);
  OBJ_NAME_add((int)"CAMELLIA128", 32770, (int)"CAMELLIA-128-CBC");
  OBJ_NAME_add((int)"camellia128", 32770, (int)"CAMELLIA-128-CBC");
  v137 = EVP_camellia_192_ecb();
  EVP_add_cipher(v137);
  v138 = EVP_camellia_192_cbc();
  EVP_add_cipher(v138);
  v139 = EVP_camellia_192_cfb128();
  EVP_add_cipher(v139);
  v140 = EVP_camellia_192_cfb1();
  EVP_add_cipher(v140);
  v141 = EVP_camellia_192_cfb8();
  EVP_add_cipher(v141);
  v142 = EVP_camellia_192_ofb();
  EVP_add_cipher(v142);
  OBJ_NAME_add((int)"CAMELLIA192", 32770, (int)"CAMELLIA-192-CBC");
  OBJ_NAME_add((int)"camellia192", 32770, (int)"CAMELLIA-192-CBC");
  v143 = EVP_camellia_256_ecb();
  EVP_add_cipher(v143);
  v144 = EVP_camellia_256_cbc();
  EVP_add_cipher(v144);
  v145 = EVP_camellia_256_cfb128();
  EVP_add_cipher(v145);
  v146 = EVP_camellia_256_cfb1();
  EVP_add_cipher(v146);
  v147 = EVP_camellia_256_cfb8();
  EVP_add_cipher(v147);
  v148 = EVP_camellia_256_ofb();
  EVP_add_cipher(v148);
  OBJ_NAME_add((int)"CAMELLIA256", 32770, (int)"CAMELLIA-256-CBC");
  OBJ_NAME_add((int)"camellia256", 32770, (int)"CAMELLIA-256-CBC");
  v149 = EVP_camellia_128_ctr();
  EVP_add_cipher(v149);
  v150 = EVP_camellia_192_ctr();
  EVP_add_cipher(v150);
  v151 = EVP_camellia_256_ctr();
  EVP_add_cipher(v151);
  v152 = EVP_chacha20();
  EVP_add_cipher(v152);
  v153 = EVP_chacha20_poly1305();
  return EVP_add_cipher(v153);
}
