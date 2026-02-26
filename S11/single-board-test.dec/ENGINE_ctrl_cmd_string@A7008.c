int __fastcall ENGINE_ctrl_cmd_string(_DWORD *a1, char *a2, char *a3, int a4)
{
  bool v4; // zf
  _DWORD *v7; // r4
  unsigned int v8; // r6
  int v9; // r0
  int v10; // r0
  unsigned int v12; // r2
  char *endptr; // [sp+Ch] [bp-4h] BYREF

  v4 = a1 == nullptr;
  if ( a1 )
  {
    v4 = a2 == nullptr;
  }

  v7 = a1;
  if ( v4 )
  {
    ERR_put_error(38, 171, 67, "eng_ctrl.c", 292);
    return 0;
  }

  if ( a1[16] )
  {
    a1 = (_DWORD *)ENGINE_ctrl_constprop_1(a1, a2);
    v8 = (unsigned int)a1;
    if ( (int)a1 > 0 )
    {
      v9 = ENGINE_ctrl_constprop_2(v7, 18, (unsigned int)a1);
      if ( v9 < 0 )
      {
        ERR_put_error(38, 170, 138, "eng_ctrl.c", 237);
      }

      else if ( v9 << 29 )
      {
        v10 = ENGINE_ctrl_constprop_2(v7, 18, v8);
        if ( v10 < 0 )
        {
          ERR_put_error(38, 171, 110, "eng_ctrl.c", 326);
          return 0;
        }

        else if ( (v10 & 4) != 0 )
        {
          if ( a3 )
          {
            ERR_put_error(38, 171, 136, "eng_ctrl.c", 335);
            return 0;
          }
          else
          {
            return ENGINE_ctrl(v7, v8, 0, nullptr, 0) > 0;
          }
        }

        else if ( a3 )
        {
          if ( (v10 & 2) != 0 )
          {
            return ENGINE_ctrl(v7, v8, 0, a3, v10 & 4) > 0;
          }

          else if ( (v10 & 1) != 0 )
          {
            v12 = strtol(a3, &endptr, 10);
            if ( a3 == endptr || *endptr )
            {
              ERR_put_error(38, 171, 133, "eng_ctrl.c", 375);
              return 0;
            }
            else
            {
              return ENGINE_ctrl_constprop_2(v7, v8, v12) > 0;
            }
          }
          else
          {
            ERR_put_error(38, 171, 110, "eng_ctrl.c", 369);
            return 0;
          }
        }
        else
        {
          ERR_put_error(38, 171, 135, "eng_ctrl.c", 351);
          return 0;
        }
      }

      ERR_put_error(38, 171, 134, "eng_ctrl.c", 316);
      return 0;
    }
  }

  if ( a4 )
  {
    ERR_clear_error(a1);
    return 1;
  }
  else
  {
    ERR_put_error(38, 171, 137, "eng_ctrl.c", 311);
    return 0;
  }
}
