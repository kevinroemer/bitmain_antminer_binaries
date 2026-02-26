// runtime.saveAncestors
_slice_runtime_ancestorInfo *__gostk runtime_saveAncestors(runtime_g_0 *callergp)
{
  void **v1; // r8
  int v2; // r10
  int v3; // r1
  int32 tracebackancestors; // r0
  _slice_runtime_ancestorInfo *ancestors; // r2
  runtime_ancestorInfo *array; // r3
  int v7; // r2
  signed __int32 v8; // r0
  internal_abi_Type *v9; // r3
  int v10; // r3
  int v11; // r2
  int goid_high; // r5
  _slice_runtime_ancestorInfo *p__slice_runtime_ancestorInfo; // r0
  signed __int32 v14; // r3
  runtime_ancestorInfo *v15; // r1
  int v16; // [sp+0h] [bp-114h]
  internal_abi_Type *et; // [sp+4h] [bp-110h]
  _BYTE *len; // [sp+8h] [bp-10Ch]
  _slice_uintptr cap; // [sp+Ch] [bp-108h]
  char *srcPtr; // [sp+10h] [bp-104h]
  internal_abi_Type *srcPtra; // [sp+10h] [bp-104h]
  _BYTE v22[200]; // [sp+1Ch] [bp-F8h] BYREF
  signed __int32 ipcs_len; // [sp+E4h] [bp-30h]
  signed __int32 ancestors_len; // [sp+E8h] [bp-2Ch]
  int srcLen; // [sp+ECh] [bp-28h]
  void *v26; // [sp+F0h] [bp-24h]
  internal_abi_Type *v27; // [sp+F4h] [bp-20h]
  void *dst; // [sp+F8h] [bp-1Ch]
  _DWORD src[6]; // [sp+FCh] [bp-18h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  tracebackancestors = runtime_debug.tracebackancestors;
  if ( runtime_debug.tracebackancestors <= 0 || HIDWORD(callergp->goid) == 0 && LODWORD(callergp->goid) == 0 )
  {
    return nullptr;
  }

  ancestors = callergp->ancestors;
  if ( ancestors )
  {
    array = ancestors->array;
    v7 = ancestors->len;
  }
  else
  {
    v7 = 0;
    array = nullptr;
  }

  srcLen = v7;
  v26 = array;
  if ( runtime_debug.tracebackancestors >= v7 + 1 )
  {
    tracebackancestors = v7 + 1;
  }

  ancestors_len = tracebackancestors;
  srcPtr = (char *)runtime_makeslice(
                     (internal_abi_Type *)&RTYPE_runtime_ancestorInfo,
                     tracebackancestors,
                     tracebackancestors);
  if ( !ancestors_len )
  {
    runtime_panicSliceB();
  }

  dst = srcPtr;
  runtime_typedslicecopy(
    (internal_abi_Type *)&RTYPE_runtime_ancestorInfo,
    &srcPtr[((1 - ancestors_len) >> 31) & 0x18],
    ancestors_len - 1,
    v26,
    srcLen);
  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8EC08)(0, v22);
  cap.array = (uintptr *)v22;
  *(_QWORD *)&cap.len = 214748364850LL;
  ipcs_len = runtime_gcallers(callergp, 0, cap);
  srcPtra = (internal_abi_Type *)runtime_makeslice((internal_abi_Type *)&RTYPE_uintptr, ipcs_len, ipcs_len);
  v8 = ipcs_len;
  v9 = srcPtra;
  if ( srcPtra != (internal_abi_Type *)v22 )
  {
    v27 = srcPtra;
    et = srcPtra;
    len = v22;
    runtime_memmove();
    v8 = ipcs_len;
    v9 = v27;
  }

  ((void (__fastcall *)(_DWORD, _DWORD *, signed __int32, internal_abi_Type *, int, internal_abi_Type *, _BYTE *))loc_8ECB8)(
    0,
    src,
    v8,
    v9,
    v16,
    et,
    len);
  src[0] = v10;
  src[1] = v11;
  src[2] = v11;
  goid_high = HIDWORD(callergp->goid);
  src[3] = callergp->goid;
  src[4] = goid_high;
  src[5] = callergp->gopc;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_runtime_ancestorInfo, dst, src);
  }

  ((void (*)(void))loc_8F0A4)();
  p__slice_runtime_ancestorInfo = (_slice_runtime_ancestorInfo *)runtime_newobject((internal_abi_Type *)&RTYPE__slice_runtime_ancestorInfo);
  v14 = ancestors_len;
  p__slice_runtime_ancestorInfo->len = ancestors_len;
  p__slice_runtime_ancestorInfo->cap = v14;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v15 = (runtime_ancestorInfo *)dst;
    *v1 = dst;
  }
  else
  {
    v15 = (runtime_ancestorInfo *)dst;
  }

  p__slice_runtime_ancestorInfo->array = v15;
  return p__slice_runtime_ancestorInfo;
}
