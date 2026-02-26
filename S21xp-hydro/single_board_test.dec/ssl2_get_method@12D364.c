void *__fastcall ssl2_get_method(int a1)
{
  if ( a1 == 2 )
  {
    return &SSLv2_method_data_18473;
  }
  else
  {
    return nullptr;
  }
}
