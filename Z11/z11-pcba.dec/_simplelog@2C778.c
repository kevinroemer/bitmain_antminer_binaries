int __fastcall simplelog(int a1, const char *a2, char a3)
{
  int v3; // r0

  v3 = fileno((FILE *)stderr);
  if ( !isatty(v3) )
  {
    fprintf((FILE *)stderr, "%s\n", a2);
    fflush((FILE *)stderr);
  }

  return my_log_curses(a1, byte_3665C, a2, a3);
}
