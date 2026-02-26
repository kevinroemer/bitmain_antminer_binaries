// net.(*onlyValuesCtx).Deadline
retval_1DB91C __gostk net__ptr_onlyValuesCtx_Deadline()
{
  int v0; // r10
  int v1; // r1
  retval_1DB91C **v2; // r1
  int v3; // r0
  int v4; // r0
  int (__fastcall *v5)(int); // r3
  int v6; // r0
  int v7; // r0
  void *data; // [sp+4h] [bp-34h] BYREF
  _BYTE v9[27]; // [sp+8h] [bp-30h] BYREF
  char v10; // [sp+23h] [bp-15h]
  _BYTE v11[20]; // [sp+24h] [bp-14h] BYREF
  retval_1DB91C result; // [sp+3Ch] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(retval_1DB91C ***)(v0 + 16);
  if ( v2 )
  {
    if ( &result == *v2 )
    {
      *v2 = (retval_1DB91C *)&data;
    }
  }

  v3 = ((int (__fastcall *)(_DWORD, time_Time *))loc_8ECBC)(0, &result.deadline);
  v4 = ((int (__fastcall *)(int, _BYTE *))loc_8ECBC)(v3, v11);
  v5 = (int (__fastcall *)(int))result._p0->Context.tab->Fun[0];
  data = result._p0->Context.data;
  v6 = v5(v4);
  v10 = v9[20];
  v7 = ((int (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v6, v9, v11);
  ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v7, v11, &result.deadline);
  result.ok = v10;
  return result;
}
