// runtime.throw
void __gostk runtime_throw(string s)
{
  runtime_systemstack();
  runtime_fatalthrow(2u);
}
