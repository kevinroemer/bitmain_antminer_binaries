void *__fastcall ssl23_get_client_method(int a1)
{
  switch ( a1 )
  {
    case 2:
      return SSLv2_client_method();

    case 768:
      return SSLv3_client_method();

    case 769:
      return (void *)TLSv1_client_method();

    case 770:
      return (void *)TLSv1_1_client_method();

    case 771:
      return (void *)TLSv1_2_client_method();
  }

  return nullptr;
}
