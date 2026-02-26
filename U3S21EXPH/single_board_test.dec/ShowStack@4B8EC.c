void ShowStack()
{
  void *buffer[1024]; // [sp+4h] [bp+4h] BYREF
  char **symbols; // [sp+1004h] [bp+1004h]
  int n; // [sp+1008h] [bp+1008h]
  int i; // [sp+100Ch] [bp+100Ch]

  n = sub_4B368(buffer, 1024);
  sub_4B38C("backtrace len = %d\n");
  symbols = backtrace_symbols(buffer, n);
  for ( i = 0; i < n; ++i )
  {
    sub_4B504(symbols[i]);
  }
}
