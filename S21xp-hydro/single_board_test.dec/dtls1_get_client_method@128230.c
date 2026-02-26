void *__fastcall dtls1_get_client_method(int a1)
{
  bool v1; // zf

  v1 = a1 == 65279;
  if ( a1 != 65279 )
  {
    v1 = a1 == 256;
  }

  if ( v1 )
  {
    return &DTLSv1_client_method_data_18564;
  }

  if ( a1 == 65277 )
  {
    return &DTLSv1_2_client_method_data_18568;
  }

  return nullptr;
}
