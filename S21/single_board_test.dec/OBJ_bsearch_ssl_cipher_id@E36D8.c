int __fastcall OBJ_bsearch_ssl_cipher_id(int a1, int a2, int a3)
{
  return OBJ_bsearch_(a1, a2, a3, 64, ssl_cipher_id_cmp_BSEARCH_CMP_FN);
}
