// time.(*Time).GoString
string __gostk time__ptr_Time_GoString(time_Time *t)
{
  int v1; // r10
  int v2; // r1
  time_Time ***v3; // r1
  int v4; // r0
  time_Time v5; // [sp+4h] [bp-30h] BYREF
  _BYTE v6[20]; // [sp+20h] [bp-14h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(time_Time ****)(v1 + 16);
  if ( v3 )
  {
    if ( &t == *v3 )
    {
      *v3 = (time_Time **)&v5;
    }
  }

  if ( !t )
  {
    runtime_panicwrap();
  }

  v4 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v4, v6, &v5);
  return time_Time_GoString(v5);
}
