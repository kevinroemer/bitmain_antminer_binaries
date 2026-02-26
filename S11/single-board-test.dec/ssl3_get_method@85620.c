void *__fastcall ssl3_get_method(int a1)
{
  if ( a1 == 768 )
  {
    return &SSLv3_method_data_18471;
  }
  else
  {
    return nullptr;
  }
}
