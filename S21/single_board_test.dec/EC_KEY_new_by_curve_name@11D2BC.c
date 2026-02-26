int __fastcall EC_KEY_new_by_curve_name(int a1)
{
  int result; // r0
  _DWORD *v3; // r4
  int v4; // r1
  int (__fastcall *v5)(_DWORD *, int); // r3
  int v6; // r5

  result = EC_KEY_new();
  v3 = (_DWORD *)result;
  if ( result )
  {
    v4 = EC_GROUP_new_by_curve_name(a1);
    v3[3] = v4;
    if ( !v4 )
    {
      goto LABEL_x2EC;
    }

    result = (int)v3;
    v5 = *(int (__fastcall **)(_DWORD *, int))(*v3 + 20);
    if ( v5 )
    {
      v6 = v5(v3, v4);
      result = (int)v3;
      if ( !v6 )
      {
LABEL_x2EC:
        EC_KEY_free((int)v3);
        return 0;
      }
    }
  }

  return result;
}
