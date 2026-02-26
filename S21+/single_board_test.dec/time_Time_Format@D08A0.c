// time.Time.Format
string __gostk time_Time_Format(time_Time t, string layout)
{
  int v2; // r10
  int v3; // r1
  char *v4; // r1
  __int32 v5; // r1
  signed __int32 v6; // r4
  unsigned int v7; // r3
  time_Time et; // [sp+4h] [bp-78h]
  _slice_uint8 v9; // [sp+18h] [bp-64h]
  _slice_uint8 ptr; // [sp+2Ch] [bp-50h]
  char v11; // [sp+38h] [bp-44h] BYREF
  char v12; // [sp+77h] [bp-5h] BYREF
  int max; // [sp+78h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( layout.len + 10 >= 64 )
  {
    max = layout.len + 10;
    HIDWORD(et.ext) = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, layout.len + 10);
    v5 = layout.len + 10;
  }
  else
  {
    v4 = &v11;
    do
    {
      *v4++ = 0;
    }
    while ( (int)v4 <= (int)&v12 );

    v5 = 64;
  }

  v6 = v5;
  ((void (*)(void))loc_8F0AC)();
  *(_QWORD *)&v9.array = v7;
  v9.cap = v6;
  ptr = time_Time_AppendFormat(et, v9, layout);
  return runtime_slicebytetostring(nullptr, ptr.array, ptr.len);
}
