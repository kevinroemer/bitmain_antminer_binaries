XXH_errorcode __cdecl XXH64_reset(XXH64_state_t *statePtr, unsigned __int64 seed)
{
  XXH64_state_t state; // [sp+10h] [bp+10h] BYREF

  memset(&state, 0, sizeof(state));
  state.v1 = seed + 6983438078262162902LL;
  state.v2 = seed - 4417276706812531889LL;
  state.v3 = seed;
  state.v4 = seed + 7046029288634856825LL;
  sub_4B2D8(statePtr, &state, 80u);
  return XXH_OK;
}
