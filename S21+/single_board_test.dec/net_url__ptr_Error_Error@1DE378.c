// net/url.(*Error).Error
string __gostk net_url__ptr_Error_Error(net_url_Error_0 *e)
{
  int v1; // r10
  int v2; // r1
  __int32 len; // r5
  internal_abi_ITab *tab; // r3
  void *data; // r0
  string val; // [sp+4h] [bp-34h]
  void *a; // [sp+Ch] [bp-2Ch]
  void *aa; // [sp+Ch] [bp-2Ch]
  _slice_interface__0 ab; // [sp+Ch] [bp-2Ch]
  _DWORD v10[6]; // [sp+20h] [bp-18h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB8)(0, v10);
  a = runtime_convTstring(e->Op);
  v10[0] = &RTYPE_string;
  v10[1] = a;
  len = e->URL.len;
  aa = runtime_convTstring(e->URL);
  v10[2] = &RTYPE_string;
  v10[3] = aa;
  tab = e->Err.tab;
  if ( tab )
  {
    tab = (internal_abi_ITab *)tab->Type;
  }

  data = e->Err.data;
  v10[4] = tab;
  v10[5] = data;
  val.str = (uint8 *)"%s %q: %s";
  val.len = 9;
  ab.array = (interface__0 *)v10;
  *(_QWORD *)&ab.len = 12884901891LL;
  return fmt_Sprintf(val, ab);
}
