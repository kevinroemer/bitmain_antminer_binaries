// runtime.badmorestackgsignal
void __gostk runtime_badmorestackgsignal()
{
  runtime_writeErrData((uint8 *)"fatal: morestack on gsignal\n", 28);
}
