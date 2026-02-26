int __fastcall OSSL_STORE_unregister_loader(int a1)
{
  int result; // r0

  result = ossl_store_init_once();
  if ( result )
  {
    return ossl_store_unregister_loader_int(a1);
  }

  return result;
}
