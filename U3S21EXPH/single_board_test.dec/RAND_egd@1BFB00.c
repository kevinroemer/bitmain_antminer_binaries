int __fastcall RAND_egd(const char *a1)
{
  int egd_bytes; // r4

  egd_bytes = RAND_query_egd_bytes(a1, 0, 255);
  if ( egd_bytes <= 0 || RAND_status() != 1 )
  {
    return 0;
  }

  return egd_bytes;
}
