void __cdecl XXH32_copyState(XXH32_state_t *dstState, const XXH32_state_t *srcState)
{
  memcpy(dstState, srcState, sizeof(XXH32_state_t));
}
