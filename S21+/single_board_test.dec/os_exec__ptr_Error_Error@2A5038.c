// os/exec.(*Error).Error
string __gostk os_exec__ptr_Error_Error(os_exec_Error_0 *e)
{
  int v1; // r10
  int v2; // r1
  void *data; // r0
  int (__gostk *v4)(void *); // r1
  _slice_uint8 et; // [sp+4h] [bp-60h]
  string len; // [sp+8h] [bp-5Ch]
  string s; // [sp+10h] [bp-54h]
  _slice_uint8 ptr; // [sp+1Ch] [bp-48h]
  runtime_tmpBuf buf; // [sp+30h] [bp-34h] BYREF
  __int32 v10; // [sp+50h] [bp-14h]
  __int32 v11; // [sp+54h] [bp-10h]
  int cap; // [sp+58h] [bp-Ch]
  string a1; // [sp+5Ch] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  v11 = e->Name.len;
  a1.len = (__int32)e->Name.str;
  cap = 3 * v11 / 2;
  *(_QWORD *)&et.array = (unsigned int)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, cap);
  et.cap = cap;
  ptr = strconv_appendQuotedWith(et, (string)__PAIR64__(v11, a1.len), 34u, 0, 0);
  s = runtime_slicebytetostring((runtime_tmpBuf *)buf, ptr.array, ptr.len);
  data = e->Err.data;
  v4 = (int (__gostk *)(void *))e->Err.tab->Fun[0];
  v10 = s.len;
  a1.str = s.str;
  len.str = (uint8 *)v4(data);
  return runtime_concatstring4(
           nullptr,
           (string)(*(unsigned int *)"\x93\x8F0\x00\x01\x89" | 0x600000000LL),
           (string)__PAIR64__(v10, (unsigned int)a1.str),
           (string)(*(unsigned int *)"\x01\x89" | 0x200000000LL),
           len);
}
