int __fastcall dprintf_DollarString(unsigned __int8 *a1, _DWORD *a2)
{
  const unsigned __int16 **v4; // r0
  unsigned __int8 *v5; // r3
  const unsigned __int16 *v6; // r7
  int result; // r0
  int v8; // r2
  int v9; // t1
  int v10; // r5
  int v11; // r4

  v4 = _ctype_b_loc();
  v5 = a1;
  v6 = *v4;
  for ( result = 0; ; result = v10 + 10 * result )
  {
    v9 = *v5++;
    v8 = v9;
    v10 = v9 - 48;
    v11 = v6[v9] & 0x800;
    if ( (v6[v9] & 0x800) == 0 )
    {
      break;
    }
  }

  if ( result )
  {
    if ( v8 == 36 )
    {
      *a2 = v5;
    }
    else
    {
      return v11;
    }
  }

  return result;
}
