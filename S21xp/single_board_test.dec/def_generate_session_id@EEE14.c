int __fastcall def_generate_session_id(int *a1, const void *a2, size_t *a3)
{
  int v6; // r4

  v6 = 10;
  while ( 1 )
  {
    if ( RAND_bytes(a2, *a3) <= 0 )
    {
      return 0;
    }

    if ( !SSL_has_matching_session_id(a1, a2, *a3) )
    {
      break;
    }

    if ( !--v6 )
    {
      return 0;
    }
  }

  return 1;
}
