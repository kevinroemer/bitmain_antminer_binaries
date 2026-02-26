int __fastcall md_free(int result)
{
  int v1; // r4
  int *data; // r0

  v1 = result;
  if ( result )
  {
    data = (int *)BIO_get_data(result);
    EVP_MD_CTX_free(data);
    BIO_set_data(v1, 0);
    BIO_set_init(v1, 0);
    return 1;
  }

  return result;
}
