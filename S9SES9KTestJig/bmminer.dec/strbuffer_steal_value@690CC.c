char *__cdecl strbuffer_steal_value(strbuffer_t *strbuff)
{
  char *result; // [sp+Ch] [bp+Ch]

  result = strbuff->value;
  strbuff->value = nullptr;
  return result;
}
