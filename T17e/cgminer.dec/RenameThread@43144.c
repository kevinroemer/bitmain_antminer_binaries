void __cdecl RenameThread(const char *name)
{
  char buf[16]; // [sp+10h] [bp-14h] BYREF

  snprintf(buf, 16u, "cg@%s", name);
  prctl(15, buf, 0, 0, 0);
}
