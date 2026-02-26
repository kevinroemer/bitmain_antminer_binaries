void *__fastcall ssl2_get_server_method(int a1)
{
  if ( a1 == 2 )
  {
    return &SSLv2_server_method_data_18654;
  }
  else
  {
    return nullptr;
  }
}
