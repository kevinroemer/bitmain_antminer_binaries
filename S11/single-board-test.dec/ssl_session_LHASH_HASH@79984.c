int __fastcall ssl_session_LHASH_HASH(unsigned __int8 *a1)
{
  return (a1[74] << 16) | (a1[73] << 8) | a1[72] | (a1[75] << 24);
}
