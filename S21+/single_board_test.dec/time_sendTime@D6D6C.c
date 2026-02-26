// time.sendTime
void __gostk time_sendTime(interface__0 c, uintptr seq, int64 delta)
{
  int v3; // r10
  int v4; // r1
  int v5; // r0
  time_Time ca; // [sp+4h] [bp-58h] BYREF
  time_Time v7; // [sp+20h] [bp-3Ch]
  _BYTE elem[20]; // [sp+34h] [bp-28h] BYREF
  _BYTE v9[20]; // [sp+48h] [bp-14h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  if ( (const internal_abi_ChanType *)c._type != &RTYPE_chan_time_Time )
  {
    runtime_panicdottypeE(c._type, &RTYPE_chan_time_Time.Type, (internal_abi_Type *)&RTYPE_interface_);
  }

  ca = time_Now();
  v5 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v5, v9, &ca);
  v7 = time_Time_Add(ca, -delta);
  ((void (*)(void))loc_8F0AC)();
  LOBYTE(ca.ext) = runtime_selectnbsend((runtime_hchan_0 *)c.data, elem);
}
