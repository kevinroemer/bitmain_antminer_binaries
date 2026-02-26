XXH_errorcode __cdecl XXH32_freeState(XXH32_state_t *statePtr)
{
  XXH_free(statePtr);
  return XXH_OK;
}
