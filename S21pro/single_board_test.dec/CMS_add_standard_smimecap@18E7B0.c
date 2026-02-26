bool __fastcall CMS_add_standard_smimecap(int **a1)
{
  char *v2; // r0
  char *v4; // r0
  char *v5; // r0
  char *v6; // r0
  char *v7; // r0
  char *v8; // r0
  char *v9; // r0

  v2 = OBJ_nid2sn(427u);
  if ( EVP_get_cipherbyname((int)v2) && !CMS_add_simple_smimecap(a1, 427u, -1) )
  {
    return 0;
  }

  v4 = OBJ_nid2sn(982u);
  if ( EVP_get_digestbyname((int)v4) && !CMS_add_simple_smimecap(a1, 982u, -1) )
  {
    return 0;
  }

  v5 = OBJ_nid2sn(983u);
  if ( EVP_get_digestbyname((int)v5) && !CMS_add_simple_smimecap(a1, 983u, -1) )
  {
    return 0;
  }

  v6 = OBJ_nid2sn(809u);
  if ( EVP_get_digestbyname((int)v6) && !CMS_add_simple_smimecap(a1, 809u, -1) )
  {
    return 0;
  }

  if ( ((v7 = OBJ_nid2sn(813u), !EVP_get_cipherbyname((int)v7)) || CMS_add_simple_smimecap(a1, 813u, -1))
    && ((v8 = OBJ_nid2sn(423u), !EVP_get_cipherbyname((int)v8)) || CMS_add_simple_smimecap(a1, 423u, -1))
    && ((v9 = OBJ_nid2sn(419u), !EVP_get_cipherbyname((int)v9)) || CMS_add_simple_smimecap(a1, 419u, -1))
    && cms_add_cipher_smcap(a1, 44u, -1)
    && cms_add_cipher_smcap(a1, 37u, 128)
    && cms_add_cipher_smcap(a1, 37u, 64)
    && cms_add_cipher_smcap(a1, 31u, -1) )
  {
    return cms_add_cipher_smcap(a1, 37u, 40) != 0;
  }
  else
  {
    return 0;
  }
}
