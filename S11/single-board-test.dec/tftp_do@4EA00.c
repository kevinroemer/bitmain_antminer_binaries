int __fastcall tftp_do(int *a1, _BYTE *a2)
{
  _DWORD *v4; // r4
  int result; // r0

  *a2 = 0;
  v4 = (_DWORD *)a1[240];
  if ( v4 || (result = tftp_connect((_DWORD **)a1, a2)) == 0 && (v4 = (_DWORD *)a1[240], result = 44, v4) )
  {
    *a2 = 0;
    result = tftp_state_machine((int)v4, 0);
    if ( *v4 != 3 )
    {
      if ( result )
      {
        return result;
      }

      tftp_multi_statemach(a1, a2);
      return tftp_translate_code(v4[2]);
    }

    if ( !result )
    {
      return tftp_translate_code(v4[2]);
    }
  }

  return result;
}
