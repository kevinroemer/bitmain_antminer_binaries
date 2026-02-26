int __fastcall json_dumpf(int a1, int a2, int a3)
{
  return json_dump_callback(a1, dump_to_file, a2, a3);
}
