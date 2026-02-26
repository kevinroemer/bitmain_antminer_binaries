int __fastcall failoveronly(unsigned int *a1, int a2, _BYTE *a3, unsigned __int8 a4)
{
  int v5; // r5
  unsigned int *v8; // r6
  int v9; // r1
  bool v10; // zf
  int v11; // r3
  _BOOL4 v12; // r2
  int v13; // r1
  unsigned __int8 v15; // [sp+18h] [bp+18h]

  if ( a3 && *a3 )
  {
    v8 = a1;
    v5 = (unsigned __int8)*a3;
    v9 = LOBYTE((*_ctype_tolower_loc())[v5]);
    v10 = v9 == 116;
    if ( v9 != 116 )
    {
      v10 = v9 == 102;
    }

    *a3 = v9;
    v11 = !v10;
    if ( v10 )
    {
      v15 = a4;
      a1 = v8;
      v12 = v9 == 116;
      opt_fail_only = v9 == 116;
      v13 = 77;
    }
    else
    {
      v11 = 0;
      v15 = a4;
      a1 = v8;
      v12 = 0;
      v13 = 76;
    }
  }
  else
  {
    v11 = 0;
    v15 = a4;
    v12 = 0;
    v13 = 75;
  }

  return message(a1, v13, v12, v11, v15);
}
