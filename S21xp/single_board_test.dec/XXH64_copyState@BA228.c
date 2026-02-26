void __cdecl XXH64_copyState(XXH64_state_t *dstState, const XXH64_state_t *srcState)
{
  memcpy(dstState, srcState, sizeof(XXH64_state_t));
}
