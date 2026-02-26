// context.(*valueCtx).String
string __gostk context__ptr_valueCtx_String(context_valueCtx_0 *c)
{
  int v1; // r10
  int v2; // r1
  string v3; // kr00_8
  void *data; // r4
  string v5; // kr08_8
  int v6; // r2
  int v7; // r3
  _slice_string v8; // [sp+8h] [bp-54h]
  string v9; // [sp+Ch] [bp-50h]
  _DWORD v10[12]; // [sp+24h] [bp-38h] BYREF
  uint8 *v11; // [sp+54h] [bp-8h]
  uint8 *str; // [sp+58h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = context_contextName(c->Context);
  str = v3.str;
  data = c->key.data;
  v5 = context_stringify(c->key);
  v11 = v5.str;
  v9 = context_stringify(c->val);
  ((void (__fastcall *)(_DWORD, _DWORD *, __int32, uint8 *))loc_8ECA0)(0, v10, v9.len, v9.str);
  v10[1] = v3.len;
  v10[0] = str;
  v10[3] = 11;
  v10[2] = ".WithValue(";
  v10[5] = v5.len;
  v10[4] = v11;
  v10[7] = 2;
  v10[6] = ", ";
  v10[9] = v6;
  v10[8] = v7;
  v10[11] = 1;
  v10[10] = ")";
  v8.array = (string *)v10;
  *(_QWORD *)&v8.len = 25769803782LL;
  return runtime_concatstrings(nullptr, v8);
}
