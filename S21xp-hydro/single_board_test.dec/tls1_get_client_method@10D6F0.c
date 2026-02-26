void *__fastcall tls1_get_client_method(int a1)
{
  switch ( a1 )
  {
    case 771:
      return &TLSv1_2_client_method_data_18536;

    case 770:
      return &TLSv1_1_client_method_data_18540;

    case 769:
      return &TLSv1_client_method_data_18544;
  }

  return nullptr;
}
