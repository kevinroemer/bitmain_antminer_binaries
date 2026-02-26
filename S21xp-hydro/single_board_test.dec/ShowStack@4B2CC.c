void ShowStack()
{
  void *buffer[1024]; // [sp+4h] [bp+4h] BYREF
  char **symbols; // [sp+1004h] [bp+1004h]
  int n; // [sp+1008h] [bp+1008h]
  int i; // [sp+100Ch] [bp+100Ch]

  n = backtrace(buffer, 1024);
  printf("backtrace len = %d\n", n);
  symbols = backtrace_symbols(buffer, n);
  for ( i = 0; i < n; ++i )
  {
    puts(symbols[i]);
  }
}
