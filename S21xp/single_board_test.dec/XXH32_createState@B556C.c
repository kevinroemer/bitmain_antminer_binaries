XXH32_state_t *XXH32_createState()
{
  return (XXH32_state_t *)XXH_malloc(48u);
}
