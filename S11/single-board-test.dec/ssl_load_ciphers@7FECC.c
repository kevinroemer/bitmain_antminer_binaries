int ssl_load_ciphers()
{
  int digestbyname; // r0
  int str; // r0
  int result; // r0
  int v3; // [sp+8h] [bp-Ch] BYREF
  int v4; // [sp+Ch] [bp-8h] BYREF

  ssl_cipher_methods = EVP_get_cipherbyname("DES-CBC");
  dword_3B10FC = EVP_get_cipherbyname("DES-EDE3-CBC");
  dword_3B1100 = EVP_get_cipherbyname("RC4");
  dword_3B1104 = EVP_get_cipherbyname("RC2-CBC");
  dword_3B1108 = EVP_get_cipherbyname("IDEA-CBC");
  dword_3B1110 = EVP_get_cipherbyname("AES-128-CBC");
  dword_3B1114 = EVP_get_cipherbyname("AES-256-CBC");
  dword_3B1118 = EVP_get_cipherbyname("CAMELLIA-128-CBC");
  dword_3B111C = EVP_get_cipherbyname("CAMELLIA-256-CBC");
  dword_3B1120 = EVP_get_cipherbyname("gost89-cnt");
  dword_3B1124 = EVP_get_cipherbyname("SEED-CBC");
  dword_3B1128 = EVP_get_cipherbyname("id-aes128-GCM");
  dword_3B112C = EVP_get_cipherbyname("id-aes256-GCM");
  ssl_digest_methods = EVP_get_digestbyname("MD5");
  ssl_mac_secret_size = EVP_MD_size(ssl_digest_methods);
  if ( ssl_mac_secret_size < 0 )
  {
    OpenSSLDie("ssl_ciph.c", 435, "ssl_mac_secret_size[SSL_MD_MD5_IDX] >= 0");
  }

  dword_3B1134 = EVP_get_digestbyname("SHA1");
  dword_3B114C = EVP_MD_size(dword_3B1134);
  if ( dword_3B114C < 0 )
  {
    OpenSSLDie("ssl_ciph.c", 439, &unk_142E9C);
  }

  digestbyname = EVP_get_digestbyname("md_gost94");
  dword_3B1138 = digestbyname;
  if ( digestbyname )
  {
    dword_3B1150 = EVP_MD_size(digestbyname);
    if ( dword_3B1150 < 0 )
    {
      OpenSSLDie("ssl_ciph.c", 445, "ssl_mac_secret_size[SSL_MD_GOST94_IDX] >= 0");
    }
  }

  dword_3B113C = EVP_get_digestbyname("gost-mac");
  v3 = 0;
  v4 = 0;
  str = EVP_PKEY_asn1_find_str((int)&v3, "gost-mac");
  if ( str )
  {
    EVP_PKEY_asn1_get0_info(&v4, 0, 0, 0, 0, str);
  }

  if ( v3 )
  {
    ENGINE_finish(v3);
  }

  dword_1968B4 = v4;
  if ( v4 )
  {
    dword_3B1154 = 32;
  }

  dword_3B1140 = EVP_get_digestbyname("SHA256");
  dword_3B1158 = EVP_MD_size(dword_3B1140);
  dword_3B1144 = EVP_get_digestbyname("SHA384");
  result = EVP_MD_size(dword_3B1144);
  dword_3B115C = result;
  return result;
}
