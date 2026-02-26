int __fastcall NCONF_get_number_e(int a1, int a2, char *a3, _DWORD *a4)
{
  int string; // r0
  unsigned __int8 *v9; // r5
  int v10; // r7
  int v11; // t1

  if ( a4 )
  {
    string = CONF_get_string(a1, a2, a3);
    if ( string )
    {
      v9 = (unsigned __int8 *)string;
      for ( *a4 = 0; ; *a4 = v10 + (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)a1 + 32))(a1, *(v9 - 1)) )
      {
        v11 = *v9++;
        if ( !(*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 28))(a1, v11) )
        {
          break;
        }

        v10 = 10 * *a4;
      }

      return 1;
    }
    else
    {
      if ( a1 )
      {
        ERR_put_error(14, 109, 108, (int)"conf_lib.c", 324);
        ERR_add_error_data(4, "group=", a2, " name=", a3);
      }
      else
      {
        ERR_put_error(14, 109, 106, (int)"conf_lib.c", 321);
      }

      return 0;
    }
  }
  else
  {
    ERR_put_error(14, 112, 67, (int)"conf_lib.c", 335);
    return 0;
  }
}
