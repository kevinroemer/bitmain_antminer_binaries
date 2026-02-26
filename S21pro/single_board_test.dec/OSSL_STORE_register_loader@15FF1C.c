int __fastcall OSSL_STORE_register_loader(unsigned __int8 **a1)
{
  int result; // r0

  result = ossl_store_init_once();
  if ( result )
  {
    return ossl_store_register_loader_int(a1);
  }

  return result;
}
