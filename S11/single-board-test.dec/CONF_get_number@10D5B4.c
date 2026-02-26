int __fastcall CONF_get_number(int a1, int a2, char *a3)
{
  int v6; // r0
  int string; // r0
  unsigned __int8 *i; // r4
  int v10; // t1
  int v11; // [sp+8h] [bp-14h] BYREF
  _BYTE v12[8]; // [sp+Ch] [bp-10h] BYREF
  int v13; // [sp+14h] [bp-8h]

  v11 = 0;
  if ( a1 )
  {
    v6 = default_CONF_method;
    if ( !default_CONF_method )
    {
      v6 = NCONF_default();
      default_CONF_method = v6;
    }

    (*(void (__fastcall **)(_BYTE *))(v6 + 8))(v12);
    v13 = a1;
    if ( NCONF_get_number_e((int)v12, a2, a3, &v11) )
    {
      return v11;
    }

LABEL_x5FC:
    ERR_clear_error();
    return v11;
  }

  string = CONF_get_string(0, a2, a3);
  if ( !string )
  {
    ERR_put_error(14, 109, 106, (int)"conf_lib.c", 321);
    goto LABEL_x5FC;
  }

  v11 = 0;
  for ( i = (unsigned __int8 *)string;
        ;
        v11 = 10 * v11 + (*(int (__fastcall **)(_DWORD, _DWORD))(MEMORY[0] + 32))(0, *(i - 1)) )
  {
    v10 = *i++;
    if ( !(*(int (__fastcall **)(_DWORD, int))(MEMORY[0] + 28))(0, v10) )
    {
      break;
    }
  }

  return v11;
}
