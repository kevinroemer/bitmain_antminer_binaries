// syscall.newNetlinkRouteRequest
_slice_uint8 __gostk syscall_newNetlinkRouteRequest(int proto, int seq, int family)
{
  int v3; // r10
  int v4; // r1
  unsigned __int32 v5; // r2
  _WORD *v6; // [sp+10h] [bp-18h]
  int v7; // [sp+14h] [bp-14h] BYREF
  __int16 v8; // [sp+18h] [bp-10h]
  __int16 v9; // [sp+1Ah] [bp-Eh]
  int v10; // [sp+1Ch] [bp-Ch]
  int v11; // [sp+20h] [bp-8h]
  char v12; // [sp+24h] [bp-4h]
  _slice_uint8 result; // [sp+38h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  ((void (__fastcall *)(_DWORD, int *))loc_8ECBC)(0, &v7);
  v7 = 17;
  v8 = proto;
  v9 = 769;
  v10 = seq;
  v12 = family;
  v6 = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 17, 17);
  v5 = v7;
  if ( (unsigned int)v7 < 4 )
  {
    runtime_panicSliceAcap();
  }

  *(_DWORD *)v6 = v7;
  if ( v5 < 6 )
  {
    runtime_panicSliceAcap();
  }

  v6[2] = v8;
  if ( v5 < 8 )
  {
    runtime_panicSliceAcap();
  }

  v6[3] = v9;
  if ( v5 < 12 )
  {
    runtime_panicSliceAcap();
  }

  *((_DWORD *)v6 + 2) = v10;
  if ( v5 < 16 )
  {
    runtime_panicSliceAcap();
  }

  *((_DWORD *)v6 + 3) = v11;
  if ( v5 <= 16 )
  {
    runtime_panicIndex();
  }

  *((_BYTE *)v6 + 16) = v12;
  result.array = (uint8 *)v6;
  result.len = v5;
  result.cap = v5;
  return result;
}
