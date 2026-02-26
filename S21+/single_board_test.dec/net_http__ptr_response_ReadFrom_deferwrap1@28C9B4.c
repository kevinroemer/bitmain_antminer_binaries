// net/http.(*response).ReadFrom.deferwrap1
void __gostk net_http__ptr_response_ReadFrom_deferwrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  char **v3; // r1
  int v4; // r0
  _BYTE p[12]; // [sp+4h] [bp-Ch] BYREF
  char v6; // [sp+14h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(char ***)(v1 + 16);
  if ( v3 )
  {
    if ( &v6 == *v3 )
    {
      *v3 = p;
    }
  }

  if ( *(_DWORD *)(v0 + 8) != 32768 )
  {
    *(_DWORD *)p = &RTYPE_string;
    *(_DWORD *)&p[4] = &p2.loc.len;
    runtime_gopanic(*(interface__0 *)p);
  }

  v4 = *(_DWORD *)(v0 + 4);
  *(_DWORD *)&p[4] = &RTYPE__ptr__32768_uint8;
  *(_DWORD *)&p[8] = v4;
  sync__ptr_Pool_Put(&net_http_copyBufPool, *(interface__0 *)&p[4]);
}
