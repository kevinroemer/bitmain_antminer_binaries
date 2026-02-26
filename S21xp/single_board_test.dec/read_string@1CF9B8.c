int __fastcall read_string(int a1, unsigned int *a2)
{
  int string_type; // r0
  int v5; // r5
  int result; // r0
  const char *v7; // r0
  char v8; // r0
  const char *v9; // r0
  const char *v10; // r0
  char input_flags; // r0
  FILE *v12; // r7
  const char *v13; // r0
  char v14; // r0
  const char *v15; // r6
  const char *v16; // r0

  string_type = UI_get_string_type((int)a2);
  if ( string_type != 2 )
  {
    v5 = string_type;
    if ( string_type == 3 )
    {
      v9 = (const char *)UI_get0_output_string((int)a2);
      fputs(v9, (FILE *)tty_out);
      v10 = (const char *)UI_get0_action_string(a2);
      fputs(v10, (FILE *)tty_out);
      fflush((FILE *)tty_out);
      input_flags = UI_get_input_flags((int)a2);
      return read_string_inner(a1, a2, input_flags & 1, 0);
    }

    if ( string_type == 1 )
    {
      v7 = (const char *)UI_get0_output_string((int)a2);
      fputs(v7, (FILE *)tty_out);
      fflush((FILE *)tty_out);
      v8 = UI_get_input_flags((int)a2);
      return read_string_inner(a1, a2, v8 & 1, v5);
    }

    return 1;
  }

  v12 = (FILE *)tty_out;
  v13 = (const char *)UI_get0_output_string((int)a2);
  fprintf(v12, "Verifying - %s", v13);
  fflush((FILE *)tty_out);
  v14 = UI_get_input_flags((int)a2);
  result = read_string_inner(a1, a2, v14 & 1, 1);
  if ( result > 0 )
  {
    v15 = (const char *)UI_get0_result_string(a2);
    v16 = (const char *)UI_get0_test_string(a2);
    if ( strcmp(v15, v16) )
    {
      fwrite("Verify failure\n", 1u, 15u, (FILE *)tty_out);
      fflush((FILE *)tty_out);
      return 0;
    }

    return 1;
  }

  return result;
}
