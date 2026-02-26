int __fastcall ssl_ui_reader(int a1, int a2)
{
  char *v4; // r6
  int v5; // r0
  int (__fastcall *reader)(int, int); // r0

  if ( (unsigned int)(UI_get_string_type(a2) - 1) <= 1
    && (v4 = (char *)UI_get0_user_data(a1)) != nullptr
    && (UI_get_input_flags(a2) & 2) != 0 )
  {
    UI_set_result(a1, a2, v4);
    return 1;
  }
  else
  {
    v5 = UI_OpenSSL();
    reader = (int (__fastcall *)(int, int))UI_method_get_reader(v5);
    return reader(a1, a2);
  }
}
