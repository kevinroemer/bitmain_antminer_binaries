size_t __fastcall json_dumpb(const json_t *json, char *buffer, size_t size, size_t flags)
{
  size_t data; // [sp+4h] [bp-Ch] BYREF
  size_t v6; // [sp+8h] [bp-8h]
  char *buffera; // [sp+Ch] [bp-4h]

  data = size;
  buffera = buffer;
  v6 = 0;
  if ( json_dump_callback(json, callback, &data, flags) )
  {
    return 0;
  }
  else
  {
    return v6;
  }
}
