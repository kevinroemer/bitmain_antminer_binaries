int __fastcall write_string(int a1, int a2)
{
  const char *v3; // r0

  if ( (unsigned int)(UI_get_string_type(a2) - 4) <= 1 )
  {
    v3 = (const char *)UI_get0_output_string(a2);
    sub_4B6A8(v3, (FILE *)tty_out);
    sub_4B27C((FILE *)tty_out);
  }

  return 1;
}
