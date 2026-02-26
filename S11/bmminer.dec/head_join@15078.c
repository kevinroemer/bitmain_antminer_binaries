void __fastcall head_join(unsigned int *a1, const char *a2, int a3, _BYTE *a4)
{
  char *v6; // r5

  if ( *a4 )
  {
    if ( !a3 )
    {
      *a4 = 0;

LABEL_x88:
      v6 = (char *)escape_string(a2, a3);
      io_add(a1, "CMD=");
      io_add(a1, v6);
      io_add(a1, (char *)&word_57A28);
      goto LABEL_xB6;
    }

    io_add(a1, "{");
    *a4 = 0;
    v6 = (char *)escape_string(a2, 1);
  }
  else
  {
    if ( !a3 )
    {
      goto LABEL_x88;
    }

    io_add(a1, ",");
    v6 = (char *)escape_string(a2, 1);
  }

  io_add(a1, "\"");
  io_add(a1, v6);
  io_add(a1, "\":[");

LABEL_xB6:
  if ( a2 != v6 )
  {
    j_free(v6);
  }
}
