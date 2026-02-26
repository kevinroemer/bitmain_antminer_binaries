int ssl_load_ciphers()
{
  int digestbyname; // r0
  int str; // r0
  int result; // r0
  int v3; // [sp+8h] [bp-Ch] BYREF
  int v4; // [sp+Ch] [bp-8h] BYREF

  ssl_cipher_methods = EVP_get_cipherbyname("DES-CBC");
  dword_F1156C = EVP_get_cipherbyname("DES-EDE3-CBC");
  dword_F11570 = EVP_get_cipherbyname("RC4");
  dword_F11574 = EVP_get_cipherbyname("RC2-CBC");
  dword_F11578 = EVP_get_cipherbyname("IDEA-CBC");
  dword_F11580 = EVP_get_cipherbyname("AES-128-CBC");
  dword_F11584 = EVP_get_cipherbyname("AES-256-CBC");
  dword_F11588 = EVP_get_cipherbyname("CAMELLIA-128-CBC");
  dword_F1158C = EVP_get_cipherbyname("CAMELLIA-256-CBC");
  dword_F11590 = EVP_get_cipherbyname("gost89-cnt");
  dword_F11594 = EVP_get_cipherbyname("SEED-CBC");
  dword_F11598 = EVP_get_cipherbyname("id-aes128-GCM");
  dword_F1159C = EVP_get_cipherbyname("id-aes256-GCM");
  ssl_digest_methods = EVP_get_digestbyname("MD5");
  ssl_mac_secret_size = EVP_MD_size(ssl_digest_methods);
  if ( ssl_mac_secret_size < 0 )
  {
    OpenSSLDie("ssl_ciph.c", 435, "ssl_mac_secret_size[SSL_MD_MD5_IDX] >= 0");
  }

  dword_F115A4 = EVP_get_digestbyname("SHA1");
  dword_F115BC = EVP_MD_size(dword_F115A4);
  if ( dword_F115BC < 0 )
  {
    OpenSSLDie("ssl_ciph.c", 439, "ssl_mac_secret_size[SSL_MD_SHA1_IDX] >= 0");
  }

  digestbyname = EVP_get_digestbyname("md_gost94");
  dword_F115A8 = digestbyname;
  if ( digestbyname )
  {
    dword_F115C0 = EVP_MD_size(digestbyname);
    if ( dword_F115C0 < 0 )
    {
      OpenSSLDie("ssl_ciph.c", 445, "ssl_mac_secret_size[SSL_MD_GOST94_IDX] >= 0");
    }
  }

  dword_F115AC = EVP_get_digestbyname("gost-mac");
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

  dword_248508 = v4;
  if ( v4 )
  {
    dword_F115C4 = 32;
  }

  dword_F115B0 = EVP_get_digestbyname("SHA256");
  dword_F115C8 = EVP_MD_size(dword_F115B0);
  dword_F115B4 = EVP_get_digestbyname("SHA384");
  result = EVP_MD_size(dword_F115B4);
  dword_F115CC = result;
  return result;
}
