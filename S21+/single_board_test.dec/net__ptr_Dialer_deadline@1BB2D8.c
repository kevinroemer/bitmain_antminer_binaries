// net.(*Dialer).deadline
time_Time __gostk net__ptr_Dialer_deadline(net_Dialer_1 *d, context_Context_0 ctx, time_Time now)
{
  int v3; // r10
  int v4; // r1
  __int64 Timeout; // r4
  int v6; // r0
  int (__fastcall *v7)(int); // r2
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r0
  time_Time a; // [sp+4h] [bp-68h] BYREF
  _BYTE b[40]; // [sp+18h] [bp-54h] BYREF
  bool ok; // [sp+43h] [bp-29h]
  time_Time d_0; // [sp+44h] [bp-28h] BYREF
  _BYTE v18[20]; // [sp+58h] [bp-14h] BYREF
  time_Time earliest; // [sp+90h] [bp+24h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  ((void (__fastcall *)(_DWORD, time_Time *))loc_8ECBC)(0, &earliest);
  Timeout = d->Timeout;
  if ( HIDWORD(d->Timeout) != 0 || LODWORD(d->Timeout) != 0 )
  {
    ((void (*)(void))loc_8F0AC)();
    *(time_Time *)&b[8] = time_Time_Add(a, Timeout);
    ((void (*)(void))loc_8F0AC)();
  }

  v6 = ((int (*)(void))loc_8ECBC)();
  v7 = (int (__fastcall *)(int))ctx.tab->Fun[0];
  LODWORD(a.wall) = ctx.data;
  v8 = v7(v6);
  ok = b[4];
  v9 = ((int (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v8, (char *)&a.wall + 4, v18);
  ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v9, v18, &d_0);
  if ( ok )
  {
    v10 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v10, &d_0, b);
    *(time_Time *)&b[20] = net_minNonzeroTime(a, *(time_Time *)b);
    ((void (*)(void))loc_8F0AC)();
  }

  v11 = ((int (*)(void))loc_8F0AC)();
  v12 = ((int (__fastcall *)(int, time_Time *, time_Time *))loc_8F0AC)(v11, &earliest, &a);
  ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v12, v18, b);
  *(time_Time *)&b[20] = net_minNonzeroTime(a, *(time_Time *)b);
  v13 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v13, v18, &earliest);
  return earliest;
}
