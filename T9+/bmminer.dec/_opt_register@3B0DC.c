void __fastcall opt_register(
        const char *names,
        opt_type type,
        char *(*cb)(void *),
        char *(*cb_arg)(const char *, void *),
        void (*show)(char *, const void *),
        const void *arg,
        const char *desc)
{
  opt_table opt; // [sp+4h] [bp-1Ch] BYREF

  opt.names = names;
  opt.type = type;
  opt.cb = cb;
  opt.cb_arg = cb_arg;
  opt.show = show;
  opt.u.tlen = (size_t)arg;
  opt.desc = desc;
  check_opt(&opt);
  add_opt(&opt);
}
