// runtime.fatal
void __gostk runtime_fatal(string s)
{
  runtime_systemstack();
  runtime_fatalthrow(1u);
}
