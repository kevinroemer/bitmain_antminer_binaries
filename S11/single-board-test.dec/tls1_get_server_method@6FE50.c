void *__fastcall tls1_get_server_method(int a1)
{
  switch ( a1 )
  {
    case 771:
      return &TLSv1_2_server_method_data_18536;

    case 770:
      return &TLSv1_1_server_method_data_18540;

    case 769:
      return &TLSv1_server_method_data_18544;
  }

  return nullptr;
}
