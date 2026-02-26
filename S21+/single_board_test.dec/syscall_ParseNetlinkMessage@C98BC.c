// syscall.ParseNetlinkMessage
retval_C98BC __gostk syscall_ParseNetlinkMessage(_slice_uint8 b)
{
  int v1; // r10
  int v2; // r1
  signed __int32 cap; // r3
  uint8 *array; // r4
  signed __int32 len; // r5
  int v6; // r0
  syscall_NetlinkMessage *v7; // r1
  int v8; // r2
  internal_abi_ITab *v9; // r6
  unsigned int v10; // r7
  unsigned __int32 v11; // r8
  uint8 *v12; // r9
  void *v13; // r12
  uint8 *v14; // lr
  unsigned __int32 v15; // r6
  int v16; // r0
  int v17; // r6
  int v18; // r8
  syscall_NetlinkMessage *v19; // r1
  int v20; // r3
  int v21; // r1
  runtime_slice v22; // [sp+18h] [bp-58h]
  int v23; // [sp+2Ch] [bp-44h]
  unsigned int oldCap; // [sp+30h] [bp-40h]
  syscall_NlMsghdr *h; // [sp+44h] [bp-2Ch]
  syscall_NetlinkMessage *msgs_array; // [sp+48h] [bp-28h]
  syscall_NetlinkMessage *msgs_arraya; // [sp+48h] [bp-28h]
  syscall_NetlinkMessage m; // [sp+4Ch] [bp-24h] BYREF
  uint8 *b_array_0; // [sp+68h] [bp-8h]
  syscall_NetlinkMessage *v30; // [sp+6Ch] [bp-4h]
  retval_C98BC result; // [sp+80h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  cap = b.cap;
  array = b.array;
  len = b.len;
  v6 = 0;
  v7 = nullptr;
  v8 = 0;
  while ( len >= 16 )
  {
    if ( *(int *)array >= 16 && len >= (int)((*(_DWORD *)array + 3) & 0xFFFFFFFC) )
    {
      v11 = cap - 16;
      v12 = &array[((16 - cap) >> 31) & 0x10];
      v13 = nullptr;
      v14 = array;
      v10 = (*(_DWORD *)array + 3) & 0xFFFFFFFC;
      v9 = nullptr;
    }
    else
    {
      v9 = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
      v10 = 0;
      v11 = 0;
      v12 = nullptr;
      v13 = &unk_374734;
      v14 = nullptr;
    }

    if ( v9 )
    {
      result._r0.array = nullptr;
      result._r0.len = 0;
      result._r0.cap = 0;
      result._r1.tab = v9;
      result._r1.data = v13;
      return result;
    }

    v15 = *(_DWORD *)v14 - 16;
    if ( v11 < v15 )
    {
      v21 = *(_DWORD *)v14 - 16;
      runtime_panicSliceAcap();
    }

    b_array_0 = array;
    h = (syscall_NlMsghdr *)v14;
    msgs_array = v7;
    v23 = v8;
    oldCap = v6;
    v16 = ((int (__fastcall *)(_DWORD, syscall_NetlinkMessage *))loc_8ECB4)(0, &m);
    ((void (__fastcall *)(int, syscall_NlMsghdr *, syscall_NetlinkMessage *))loc_8F0B4)(v16, h, &m);
    m.Data.array = v12;
    m.Data.len = v15;
    m.Data.cap = v11;
    v17 = v23 + 1;
    v18 = oldCap;
    if ( oldCap < v23 + 1 )
    {
      v22 = runtime_growslice(msgs_array, v23 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_syscall_NetlinkMessage);
      v19 = (syscall_NetlinkMessage *)v22.array;
      v17 = v22.len;
      array = b_array_0;
      v18 = v22.cap;
    }
    else
    {
      v19 = msgs_array;
    }

    msgs_arraya = v19;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v30 = &v19[v17 - 1];
      runtime_wbMove((internal_abi_Type *)&RTYPE_syscall_NetlinkMessage, v30, &m);
      array = b_array_0;
    }

    ((void (*)(void))loc_8F09C)();
    if ( v10 > len )
    {
      runtime_panicSliceB();
    }

    cap = v20 - v10;
    len -= v10;
    array += v10 & (-cap >> 31);
    v7 = msgs_arraya;
    v6 = v18;
    v8 = v17;
  }

  result._r0.array = v7;
  result._r0.len = v8;
  result._r0.cap = v6;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
