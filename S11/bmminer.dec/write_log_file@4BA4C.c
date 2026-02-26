int __fastcall write_log_file(const char *a1, const char *a2)
{
  FILE *v3; // r4
  char v5[260]; // [sp+0h] [bp-104h] BYREF

  sprintf(v5, "%s/%s", "/config", a1);
  v3 = fopen(v5, "w+");
  fputs(a2, v3);
  return fclose(v3);
}
