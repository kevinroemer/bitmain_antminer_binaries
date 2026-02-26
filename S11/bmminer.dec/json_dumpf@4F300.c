int __fastcall json_dumpf(_DWORD *a1, int a2, __int16 a3)
{
  return json_dump_callback(a1, (int (__fastcall *)(const char *, int, int))dump_to_file, a2, a3);
}
