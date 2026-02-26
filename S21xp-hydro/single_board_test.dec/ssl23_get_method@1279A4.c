int __fastcall ssl23_get_method(int a1)
{
  switch ( a1 )
  {
    case 2:
      return SSLv2_method();

    case 768:
      return SSLv3_method();

    case 769:
      return TLSv1_method();

    case 770:
      return TLSv1_1_method();

    case 771:
      return TLSv1_2_method();
  }

  return 0;
}
