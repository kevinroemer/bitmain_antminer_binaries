int __fastcall ssl_cipher_get_overhead(int a1, int *a2, int *a3, unsigned int *a4, int *a5)
{
  int v5; // r5
  unsigned int v6; // r4
  int v7; // r5
  int v8; // r6
  int v9; // r7
  int digest_nid; // r0
  int v13; // r0
  int digestbyname; // r0
  int cipher_nid; // r0
  int v16; // r0
  int cipherbyname; // r0
  int v18; // r6
  int *v19; // [sp+4h] [bp-10h]
  int *v20; // [sp+8h] [bp-Ch]
  unsigned int *v21; // [sp+Ch] [bp-8h]

  v5 = *(_DWORD *)(a1 + 24);
  v6 = (unsigned int)&gHistory_Result[4].asic_core_nonce_num[39][1080] & v5;
  if ( ((unsigned int)&gHistory_Result[4].asic_core_nonce_num[39][1080] & v5) != 0 )
  {
    v6 = 0;
    v7 = 24;
    v8 = 0;
    v9 = 0;
    goto LABEL_x360;
  }

  if ( (v5 & 0xB0000) != 0 )
  {
    v7 = 16;
    v8 = 0;
    v9 = 0;

LABEL_x360:
    *a2 = v9;
    *a3 = v8;
    *a4 = v6;
    *a5 = v7;
    return 1;
  }

  v7 = *(_DWORD *)(a1 + 28) & 0x40;
  if ( !v7 )
  {
    v21 = a4;
    v20 = a3;
    v19 = a2;
    digest_nid = SSL_CIPHER_get_digest_nid(a1);
    v13 = OBJ_nid2sn(digest_nid);
    digestbyname = EVP_get_digestbyname(v13);
    if ( digestbyname )
    {
      v9 = EVP_MD_size(digestbyname);
      a2 = v19;
      a3 = v20;
      a4 = v21;
      if ( *(_DWORD *)(a1 + 24) == 32 )
      {
        v6 = 0;
        v8 = 0;
        goto LABEL_x360;
      }

      cipher_nid = SSL_CIPHER_get_cipher_nid(a1);
      v16 = OBJ_nid2sn(cipher_nid);
      cipherbyname = EVP_get_cipherbyname(v16);
      v18 = cipherbyname;
      if ( cipherbyname )
      {
        if ( (EVP_CIPHER_flags(cipherbyname) & 0xF0007) == 2 )
        {
          v7 = EVP_CIPHER_iv_length(v18);
          v6 = EVP_CIPHER_block_size(v18);
          v8 = 1;
          a2 = v19;
          a3 = v20;
          a4 = v21;
          goto LABEL_x360;
        }
      }
    }
  }

  return 0;
}
