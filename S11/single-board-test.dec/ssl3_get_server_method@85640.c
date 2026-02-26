void *__fastcall ssl3_get_server_method(int a1)
{
  if ( a1 == 768 )
  {
    return &SSLv3_server_method_data_18660;
  }
  else
  {
    return nullptr;
  }
}
