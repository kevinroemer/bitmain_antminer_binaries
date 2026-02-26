void *BIO_s_secmem()
{
  return &secmem_method;
}
