int __fastcall ssl_ui_writer(int a1, int a2)
{
  int v4; // r0
  int (__fastcall *writer)(int, int); // r0

  if ( (unsigned int)(UI_get_string_type(a2) - 1) <= 1 && UI_get0_user_data(a1) && (UI_get_input_flags(a2) & 2) != 0 )
  {
    return 1;
  }

  v4 = UI_OpenSSL();
  writer = (int (__fastcall *)(int, int))UI_method_get_writer(v4);
  return writer(a1, a2);
}
