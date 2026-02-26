int __fastcall ENGINE_ctrl_cmd_string(_DWORD *a1, const void *a2, char *a3, int a4)
{
  bool v4; // zf
  signed int v8; // r6
  signed int v9; // r0
  signed int v10; // r0
  unsigned int v12; // r2
  char *v13; // [sp+Ch] [bp-4h] BYREF

  v4 = a1 == nullptr;
  if ( a1 )
  {
    v4 = a2 == nullptr;
  }

  if ( v4 )
  {
    ERR_put_error(38, 171, 67, (int)"eng_ctrl.c", 292);
    return 0;
  }

  if ( a1[16] )
  {
    v8 = ENGINE_ctrl_constprop_1(a1, a2);
    if ( v8 > 0 )
    {
      v9 = ENGINE_ctrl_constprop_2(a1, 18, v8);
      if ( v9 < 0 )
      {
        ERR_put_error(38, 170, 138, (int)"eng_ctrl.c", 237);
      }

      else if ( v9 << 29 )
      {
        v10 = ENGINE_ctrl_constprop_2(a1, 18, v8);
        if ( v10 < 0 )
        {
          ERR_put_error(38, 171, 110, (int)"eng_ctrl.c", 326);
          return 0;
        }

        else if ( (v10 & 4) != 0 )
        {
          if ( a3 )
          {
            ERR_put_error(38, 171, 136, (int)"eng_ctrl.c", 335);
            return 0;
          }
          else
          {
            return (int)ENGINE_ctrl(a1, v8, 0, nullptr, 0) > 0;
          }
        }

        else if ( a3 )
        {
          if ( (v10 & 2) != 0 )
          {
            return (int)ENGINE_ctrl(a1, v8, 0, a3, v10 & 4) > 0;
          }

          else if ( (v10 & 1) != 0 )
          {
            v12 = sub_4B350(a3, &v13, 10);
            if ( a3 == v13 || *v13 )
            {
              ERR_put_error(38, 171, 133, (int)"eng_ctrl.c", 375);
              return 0;
            }
            else
            {
              return (int)ENGINE_ctrl_constprop_2(a1, v8, v12) > 0;
            }
          }
          else
          {
            ERR_put_error(38, 171, 110, (int)"eng_ctrl.c", 369);
            return 0;
          }
        }
        else
        {
          ERR_put_error(38, 171, 135, (int)"eng_ctrl.c", 351);
          return 0;
        }
      }

      ERR_put_error(38, 171, 134, (int)"eng_ctrl.c", 316);
      return 0;
    }
  }

  if ( a4 )
  {
    ERR_clear_error();
    return 1;
  }
  else
  {
    ERR_put_error(38, 171, 137, (int)"eng_ctrl.c", 311);
    return 0;
  }
}
