int __fastcall json_dumpfd(const json_t *json, int output, size_t flags)
{
  int v4; // [sp+4h] [bp-4h] BYREF

  v4 = output;
  return json_dump_callback(json, dump_to_fd, &v4, flags);
}
