int __fastcall erase_PIC16F1704_app_flash(unsigned __int8 a1, unsigned __int8 a2)
{
  char s[1024]; // [sp+10h] [bp+8h] BYREF
  int v6; // [sp+410h] [bp+408h]
  char v7; // [sp+414h] [bp+40Ch]
  char v8; // [sp+415h] [bp+40Dh]
  char v9; // [sp+416h] [bp+40Eh]
  char v10; // [sp+417h] [bp+40Fh]
  unsigned int v11; // [sp+418h] [bp+410h]
  unsigned int i; // [sp+41Ch] [bp+414h]

  i = 0;
  v10 = 6;
  v9 = 0;
  v8 = 15;
  v7 = 127;
  set_PIC16F1704_flash_pointer(a1, a2, 6u, 0);
  v6 = 2432;
  v11 = 76;
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(s, 1024u, "%s: erase_loop = %d\n", "erase_PIC16F1704_app_flash", v11);
    applog(2, s, 0);
  }

  for ( i = 0; i < v11; ++i )
  {
    erase_PIC16F1704_flash(a1, a2);
  }

  return 1;
}
