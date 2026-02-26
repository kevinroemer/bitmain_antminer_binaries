int __fastcall RAND_egd_bytes(const char *a1, int a2)
{
  int egd_bytes; // r4

  egd_bytes = RAND_query_egd_bytes(a1, 0, a2);
  if ( egd_bytes > 0 && RAND_status() == 1 )
  {
    return egd_bytes;
  }
  else
  {
    return 0;
  }
}
