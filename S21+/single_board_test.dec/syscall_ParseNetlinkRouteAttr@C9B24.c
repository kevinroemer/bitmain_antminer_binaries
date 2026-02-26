// syscall.ParseNetlinkRouteAttr
retval_C9B24 __gostk syscall_ParseNetlinkRouteAttr(syscall_NetlinkMessage *m)
{
  int v1; // r10
  int v2; // r1
  uint16 Type; // r4
  unsigned __int32 v4; // r1
  signed __int32 v5; // r4
  uint8 *v6; // r3
  int v7; // r5
  signed __int32 v8; // r4
  unsigned __int32 v9; // r1
  signed __int32 v10; // r6
  unsigned __int32 len; // r1
  signed __int32 cap; // r6
  unsigned int oldCap; // r0
  syscall_NetlinkRouteAttr *oldPtr; // r1
  unsigned int newLen; // r2
  unsigned int v16; // r6
  internal_abi_ITab *v17; // r6
  unsigned int v18; // r7
  uint8 **v19; // r8
  uint8 *v20; // r9
  void *v21; // r12
  uint8 *v22; // lr
  uint16 v23; // r6
  unsigned int v24; // r12
  uint16 v25; // lr
  syscall_NetlinkRouteAttr *v26; // r0
  int v27; // r1
  runtime_slice v28; // [sp+18h] [bp-34h]
  uint16 v29; // [sp+2Ah] [bp-22h]
  unsigned int v30; // [sp+34h] [bp-18h]
  unsigned int v31; // [sp+40h] [bp-Ch]
  uint8 *v32; // [sp+48h] [bp-4h]
  retval_C9B24 result; // [sp+54h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  Type = m->Header.Type;
  if ( (unsigned __int16)(Type - 16) > 1u )
  {
    if ( (unsigned __int16)(Type - 20) > 1u )
    {
      if ( (unsigned __int16)(Type - 24) > 1u )
      {
        result._r0.array = nullptr;
        result._r0.len = 0;
        result._r0.cap = 0;
        result._r1.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
        result._r1.data = &unk_374734;
        return result;
      }

      len = m->Data.len;
      if ( len < 12 )
      {
        runtime_panicSliceB();
      }

      cap = m->Data.cap;
      v6 = &m->Data.array[((12 - cap) >> 31) & 0xC];
      v7 = len - 12;
      v8 = cap - 12;
    }
    else
    {
      v9 = m->Data.len;
      if ( v9 < 8 )
      {
        runtime_panicSliceB();
      }

      v10 = m->Data.cap;
      v6 = &m->Data.array[((8 - v10) >> 31) & 8];
      v7 = v9 - 8;
      v8 = v10 - 8;
    }
  }
  else
  {
    v4 = m->Data.len;
    if ( v4 < 16 )
    {
      runtime_panicSliceB();
    }

    v5 = m->Data.cap;
    v6 = &m->Data.array[((16 - v5) >> 31) & 0x10];
    v7 = v4 - 16;
    v8 = v5 - 16;
  }

  oldCap = 0;
  oldPtr = nullptr;
  newLen = 0;
  while ( v7 >= 4 )
  {
    v16 = *(unsigned __int16 *)v6;
    if ( v16 >= 4 && v7 >= (int)v16 )
    {
      v19 = (uint8 **)(v8 - 4);
      v20 = &v6[((4 - v8) >> 31) & 4];
      v21 = nullptr;
      v22 = v6;
      v18 = (v16 + 3) & 0xFFFFFFFC;
      v17 = nullptr;
    }
    else
    {
      v17 = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
      v18 = 0;
      v19 = nullptr;
      v20 = nullptr;
      v21 = &unk_374734;
      v22 = nullptr;
    }

    if ( v17 )
    {
      result._r0.array = nullptr;
      result._r0.len = 0;
      result._r0.cap = 0;
      result._r1.tab = v17;
      result._r1.data = v21;
      return result;
    }

    v23 = *(_WORD *)v22;
    v24 = *(unsigned __int16 *)v22 - 4;
    if ( (unsigned int)v19 < v24 )
    {
      v27 = *(unsigned __int16 *)v22 - 4;
      runtime_panicSliceAcap();
    }

    ++newLen;
    v25 = *((_WORD *)v22 + 1);
    if ( oldCap < newLen )
    {
      v29 = v25;
      v30 = v24;
      v32 = v6;
      v28 = runtime_growslice(oldPtr, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_syscall_NetlinkRouteAttr);
      oldPtr = (syscall_NetlinkRouteAttr *)v28.array;
      newLen = v28.len;
      oldCap = v28.cap;
      v6 = v32;
      v24 = v30;
      v25 = v29;
    }

    v31 = oldCap;
    v26 = &oldPtr[newLen - 1];
    v26->Attr.Len = v23;
    v26->Attr.Type = v25;
    v26->Value.len = v24;
    v26->Value.cap = (signed __int32)v19;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v19 = v20;
      v19[1] = v26->Value.array;
    }

    v26->Value.array = v20;
    if ( v18 > v7 )
    {
      runtime_panicSliceB();
    }

    v8 -= v18;
    v7 -= v18;
    v6 += v18 & (-v8 >> 31);
    oldCap = v31;
  }

  result._r0.array = oldPtr;
  result._r0.len = newLen;
  result._r0.cap = oldCap;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
