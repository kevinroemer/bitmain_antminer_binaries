void *__fastcall dtls1_get_method(int a1)
{
  if ( a1 == 65279 )
  {
    return &DTLSv1_method_data_18473;
  }

  if ( a1 == 65277 )
  {
    return &DTLSv1_2_method_data_18477;
  }

  return nullptr;
}
