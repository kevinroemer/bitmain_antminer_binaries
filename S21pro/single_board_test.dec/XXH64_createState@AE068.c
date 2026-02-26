XXH64_state_t *XXH64_createState()
{
  return (XXH64_state_t *)XXH_malloc(88u);
}
