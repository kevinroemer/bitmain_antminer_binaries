// strconv.(*NumError).Error
// local variable allocation has failed, the output may be wrong!
string __gostk strconv__ptr_NumError_Error(strconv_NumError_0 *e)
{
  int v1; // r10
  int v2; // r1
  void *data; // r2
  int (__gostk *v4)(void *); // r1
  uint8 *str; // r4
  int v6; // r2
  int v7; // r3
  _slice_uint8 et; // [sp+4h] [bp-90h]
  int len; // [sp+8h] [bp-8Ch]
  __int32 *lena; // [sp+8h] [bp-8Ch]
  _BYTE capa[12]; // [sp+Ch] [bp-88h] OVERLAPPED
  int cap; // [sp+Ch] [bp-88h]
  _slice_uint8 ptr; // [sp+1Ch] [bp-78h]
  runtime_tmpBuf buf; // [sp+28h] [bp-6Ch] BYREF
  int v15; // [sp+48h] [bp-4Ch]
  __int32 v16; // [sp+4Ch] [bp-48h]
  int v17; // [sp+50h] [bp-44h]
  int v18; // [sp+54h] [bp-40h]
  string v19; // [sp+58h] [bp-3Ch] BYREF
  int v20; // [sp+60h] [bp-34h]
  uint8 *v21; // [sp+64h] [bp-30h]
  __int32 v22; // [sp+68h] [bp-2Ch]
  const char *v23; // [sp+6Ch] [bp-28h]
  int v24; // [sp+70h] [bp-24h]
  const char *v25; // [sp+74h] [bp-20h]
  int v26; // [sp+78h] [bp-1Ch]
  int v27; // [sp+7Ch] [bp-18h]
  int v28; // [sp+80h] [bp-14h]
  const char *v29; // [sp+84h] [bp-10h]
  int v30; // [sp+88h] [bp-Ch]
  int v31; // [sp+8Ch] [bp-8h]
  int v32; // [sp+90h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v16 = e->Num.len;
  v19.str = e->Num.str;
  v17 = 3 * v16 / 2;
  *(_QWORD *)&et.array = (unsigned int)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, v17);
  et.cap = v17;
  ptr = strconv_appendQuotedWith(et, (string)__PAIR64__(v16, (unsigned int)v19.str), 34u, 0, 0);
  *(string *)&capa[4] = runtime_slicebytetostring((runtime_tmpBuf *)buf, ptr.array, ptr.len);
  data = e->Err.data;
  v4 = (int (__gostk *)(void *))e->Err.tab->Fun[0];
  v15 = *(_DWORD *)&capa[8];
  v18 = *(_DWORD *)&capa[4];
  len = v4(data);
  ((void (__fastcall *)(_DWORD, __int32 *, int, int))loc_8EC98)(0, &v19.len, cap, len);
  v20 = 8;
  v19.len = (__int32)"strconv.";
  str = e->Func.str;
  v22 = e->Func.len;
  v21 = str;
  v24 = 2;
  v23 = ": ";
  v26 = 8;
  v25 = "parsing ";
  v28 = v15;
  v27 = v18;
  v30 = 2;
  v29 = ": ";
  v32 = v6;
  v31 = v7;
  lena = &v19.len;
  *(_QWORD *)capa = 30064771079LL;
  return runtime_concatstrings(nullptr, *(_slice_string *)&capa[-4]);
}
