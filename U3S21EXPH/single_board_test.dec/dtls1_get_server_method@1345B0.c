void *__fastcall dtls1_get_server_method(int a1)
{
  if ( a1 == 65279 )
  {
    return &DTLSv1_server_method_data_18564;
  }

  if ( a1 == 65277 )
  {
    return &DTLSv1_2_server_method_data_18568;
  }

  return nullptr;
}
