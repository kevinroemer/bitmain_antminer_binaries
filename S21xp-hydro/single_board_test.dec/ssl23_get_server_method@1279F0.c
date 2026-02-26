int __fastcall ssl23_get_server_method(int a1)
{
  switch ( a1 )
  {
    case 2:
      return SSLv2_server_method();

    case 768:
      return SSLv3_server_method();

    case 769:
      return TLSv1_server_method();

    case 770:
      return TLSv1_1_server_method();

    case 771:
      return TLSv1_2_server_method();
  }

  return 0;
}
