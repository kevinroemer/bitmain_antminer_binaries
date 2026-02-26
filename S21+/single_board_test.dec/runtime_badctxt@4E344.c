// runtime.badctxt
void __gostk __noreturn runtime_badctxt()
{
  string s; // [sp+4h] [bp-8h]

  s.str = (uint8 *)"ctxt != 0";
  s.len = 9;
  runtime_throw(s);
  while ( 1 )
  {
    ;
  }
}
