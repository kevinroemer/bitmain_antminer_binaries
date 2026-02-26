int __cdecl fix_hash_rate(int hashrateGH)
{
  return 500 * ((hashrateGH - 100) / 500);
}
