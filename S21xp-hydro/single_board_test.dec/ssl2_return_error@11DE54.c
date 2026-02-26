int __fastcall ssl2_return_error(int result, int a2)
{
  _DWORD *v2; // r4
  int (__fastcall *v3)(int, _DWORD); // r5
  int v4; // [sp+8h] [bp-10h]

  v2 = (_DWORD *)result;
  if ( !*(_DWORD *)(result + 212) )
  {
    *(_DWORD *)(result + 216) = a2;
    result = ssl2_write();
    if ( result >= 0 )
    {
      v2[53] = 3 - result;
      if ( result == 3 )
      {
        v3 = (int (__fastcall *)(int, _DWORD))v2[25];
        if ( v3 )
        {
          v4 = v2[26];
          return v3(1, *v2);
        }
      }
    }
    else
    {
      v2[53] = 3;
    }
  }

  return result;
}
