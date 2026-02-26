XXH_errorcode __cdecl XXH64_freeState(XXH64_state_t *statePtr)
{
  XXH_free(statePtr);
  return XXH_OK;
}
