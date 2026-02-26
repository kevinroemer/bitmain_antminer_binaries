void __fastcall dump_str(FILE *a1, const char *a2, int a3, int a4)
{
  char *ptr; // [sp+1Ch] [bp+14h]

  if ( a1 )
  {
    ptr = bin2hex(a3, a4);
    if ( a2 )
    {
      fprintf(a1, "%s %s len=%d\n", a2, ptr, a4);
    }
    else
    {
      fprintf(a1, "%s\n", ptr);
    }

    fflush(a1);
    free(ptr);
  }
}
