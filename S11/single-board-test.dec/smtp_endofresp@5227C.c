int __fastcall smtp_endofresp(int a1, const char *a2, unsigned int a3, int *a4)
{
  const unsigned __int16 **v8; // r0
  const unsigned __int16 *v9; // r2
  int v10; // r3
  int result; // r0
  int v12; // r3
  int v13; // r3
  int v14; // r0
  int v15; // r3
  int v16; // r0
  bool v17; // zf

  if ( a3 <= 3 )
  {
    return 0;
  }

  v8 = _ctype_b_loc();
  v9 = *v8;
  if ( ((*v8)[*(unsigned __int8 *)a2] & 0x800) == 0 )
  {
    return (*v8)[*(unsigned __int8 *)a2] & 0x800;
  }

  v10 = *((unsigned __int8 *)a2 + 1);
  result = v9[v10] & 0x800;
  if ( (v9[v10] & 0x800) != 0 )
  {
    v12 = *((unsigned __int8 *)a2 + 2);
    result = v9[v12] & 0x800;
    if ( (v9[v12] & 0x800) != 0 )
    {
      v13 = *((unsigned __int8 *)a2 + 3);
      if ( v13 == 32 || a3 == 5 )
      {
        v14 = strtol(a2, nullptr, 10);
        result = curlx_sltosi(v14);
        if ( result == 1 )
        {
          v15 = 0;
        }
        else
        {
          *a4 = result;
        }

        if ( result == 1 )
        {
          *a4 = v15;
        }
        else
        {
          return 1;
        }
      }
      else
      {
        if ( v13 != 45 )
        {
          return 0;
        }

        v16 = *(_DWORD *)(a1 + 1016);
        v17 = v16 == 2;
        if ( v16 != 2 )
        {
          v17 = v16 == 7;
        }

        result = v17;
        if ( v17 )
        {
          *a4 = 1;
          return 1;
        }
      }
    }
  }

  return result;
}
