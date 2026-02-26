void *__fastcall ssl3_get_client_method(int a1)
{
  if ( a1 == 768 )
  {
    return &SSLv3_client_method_data_19247;
  }
  else
  {
    return nullptr;
  }
}
