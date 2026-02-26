int __fastcall sub_4B580(FILE *s, const char *format, __gnuc_va_list arg)
{
  return vfprintf(s, format, arg);
}
