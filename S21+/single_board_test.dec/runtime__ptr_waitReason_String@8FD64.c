// runtime.(*waitReason).String
string __gostk runtime__ptr_waitReason_String(unsigned __int8 *w)
{
  int v1; // r10
  int v2; // r1
  unsigned __int8 ***v3; // r1
  unsigned int v4; // r0
  __int32 len; // r1
  uint8 *str; // r0
  string *v7; // r2
  char v8; // [sp+0h] [bp+0h] BYREF
  string result; // [sp+8h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(unsigned __int8 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &w == *v3 )
    {
      *v3 = (unsigned __int8 **)&v8;
    }
  }

  if ( !w )
  {
    runtime_panicwrap();
  }

  v4 = *w;
  if ( v4 < 38 )
  {
    v7 = &runtime_waitReasonStrings[v4];
    str = v7->str;
    len = v7->len;
  }
  else
  {
    len = 19;
    str = (uint8 *)"unknown wait reason";
  }

  result.str = str;
  result.len = len;
  return result;
}
