int __cdecl strbuffer_append_byte(strbuffer_t *strbuff, char byte)
{
  char bytea; // [sp+3h] [bp+3h] BYREF
  strbuffer_t *strbuffa; // [sp+4h] [bp+4h]

  strbuffa = strbuff;
  bytea = byte;
  return strbuffer_append_bytes(strbuff, &bytea, 1u);
}
