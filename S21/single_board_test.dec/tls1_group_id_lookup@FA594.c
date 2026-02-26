char *__fastcall tls1_group_id_lookup(int a1)
{
  if ( (unsigned __int16)(a1 - 1) > 29u )
  {
    return nullptr;
  }
  else
  {
    return (char *)&nid_list + 12 * a1 - 12;
  }
}
