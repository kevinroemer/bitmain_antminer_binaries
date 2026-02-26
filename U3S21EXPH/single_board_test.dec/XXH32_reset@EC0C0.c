XXH_errorcode __cdecl XXH32_reset(XXH32_state_t *statePtr, unsigned int seed)
{
  XXH32_state_t state; // [sp+8h] [bp+8h] BYREF

  memset(&state, 0, sizeof(state));
  state.v1 = seed + 606290984;
  state.v2 = seed - 2048144777;
  state.v3 = seed;
  state.v4 = seed + 1640531535;
  sub_4B2D8(statePtr, &state, 44u);
  return XXH_OK;
}
