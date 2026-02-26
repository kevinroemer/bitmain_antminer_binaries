// runtime.morestackc
void __gostk __noreturn runtime_morestackc()
{
  string s; // [sp+4h] [bp-8h]

  s.str = (uint8 *)"attempt to execute system stack code on user stack";
  s.len = 50;
  runtime_throw(s);
  while ( 1 )
  {
    ;
  }
}
