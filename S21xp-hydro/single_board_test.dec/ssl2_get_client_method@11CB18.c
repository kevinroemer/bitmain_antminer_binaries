void *__fastcall ssl2_get_client_method(int a1)
{
  if ( a1 == 2 )
  {
    return &SSLv2_client_method_data_18556;
  }
  else
  {
    return nullptr;
  }
}
