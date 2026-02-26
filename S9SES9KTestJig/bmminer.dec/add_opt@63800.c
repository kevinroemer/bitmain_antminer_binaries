void __cdecl add_opt(const opt_table *entry)
{
  unsigned int v1; // r6
  opt_table *v2; // r4
  opt_type type; // r1
  char *(*cb)(void *); // r2
  char *(*cb_arg)(const char *, void *); // r3
  const void *carg; // r1
  const char *desc; // r2

  opt_table_0 = (opt_table *)realloc(opt_table_0, 28 * (opt_count + 1));
  v1 = opt_count;
  v2 = &opt_table_0[opt_count];
  type = entry->type;
  cb = entry->cb;
  cb_arg = entry->cb_arg;
  v2->names = entry->names;
  v2->type = type;
  v2->cb = cb;
  v2->cb_arg = cb_arg;
  v2 = (opt_table *)((char *)v2 + 16);
  carg = entry->u.carg;
  desc = entry->desc;
  v2->names = (const char *)entry->show;
  v2->type = (opt_type)carg;
  v2->cb = (char *(*)(void *))desc;
  opt_count = v1 + 1;
}
