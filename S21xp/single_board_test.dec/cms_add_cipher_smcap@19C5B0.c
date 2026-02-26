int __fastcall cms_add_cipher_smcap(int **a1, unsigned int a2, int a3)
{
  char *v6; // r0

  v6 = OBJ_nid2sn(a2);
  if ( EVP_get_cipherbyname((int)v6) )
  {
    return CMS_add_simple_smimecap(a1, a2, a3);
  }
  else
  {
    return 1;
  }
}
