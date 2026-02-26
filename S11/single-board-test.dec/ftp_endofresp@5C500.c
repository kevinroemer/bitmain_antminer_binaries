int __fastcall ftp_endofresp(int a1, const char *a2, unsigned int a3, int *a4)
{
  const unsigned __int16 **v6; // r0
  const unsigned __int16 *v7; // r1
  int v8; // r2
  int v9; // r3
  int v10; // r3
  int v12; // r0
  int v13; // r0

  if ( a3 <= 3 )
  {
    return 0;
  }

  v6 = _ctype_b_loc();
  v7 = *v6;
  v8 = (*v6)[*(unsigned __int8 *)a2] & 0x800;
  if ( ((*v6)[*(unsigned __int8 *)a2] & 0x800) != 0 )
  {
    v9 = *((unsigned __int8 *)a2 + 1);
    v8 = v7[v9] & 0x800;
    if ( (v7[v9] & 0x800) != 0 )
    {
      v10 = *((unsigned __int8 *)a2 + 2);
      v8 = v7[v10] & 0x800;
      if ( (v7[v10] & 0x800) != 0 )
      {
        if ( a2[3] == 32 )
        {
          v12 = strtol(a2, nullptr, 10);
          v13 = curlx_sltosi(v12);
          v8 = 1;
          *a4 = v13;
          return v8;
        }

        return 0;
      }
    }
  }

  return v8;
}
