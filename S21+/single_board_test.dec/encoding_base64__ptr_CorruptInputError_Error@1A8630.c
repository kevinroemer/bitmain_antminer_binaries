// encoding/base64.(*CorruptInputError).Error
string __gostk encoding_base64__ptr_CorruptInputError_Error(__int64 *e)
{
  int v1; // r10
  int v2; // r1
  __int64 ***v3; // r1
  int v4; // r0
  _BYTE i[12]; // [sp+4h] [bp-1Ch] BYREF
  string v6; // [sp+10h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(__int64 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &e == *v3 )
    {
      *v3 = (__int64 **)i;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  v4 = *((_DWORD *)e + 1);
  *(_DWORD *)i = *(_DWORD *)e;
  *(_DWORD *)&i[4] = v4;
  v6 = strconv_FormatInt(*(int64 *)i, 10);
  *(_DWORD *)&i[4] = "illegal base64 data at input byte ";
  *(_DWORD *)&i[8] = 34;
  return runtime_concatstring2(nullptr, *(string *)&i[4], v6);
}
