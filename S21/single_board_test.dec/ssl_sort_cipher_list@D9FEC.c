void ssl_sort_cipher_list()
{
  qsort(&tls13_ciphers, 5u, 64u, (__compar_fn_t)cipher_compare);
  qsort(&ssl3_ciphers, 164u, 64u, (__compar_fn_t)cipher_compare);
  sub_16170(&ssl3_scsvs, 2u, 64u, (__compar_fn_t)cipher_compare);
}
