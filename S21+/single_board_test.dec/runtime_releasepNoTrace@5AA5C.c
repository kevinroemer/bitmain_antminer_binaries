// runtime.releasepNoTrace
runtime_p_0 *__gostk runtime_releasepNoTrace()
{
  int v0; // r10
  int v1; // r1
  int v2; // r0
  runtime_p_0 *v3; // r1
  string s; // [sp+4h] [bp-18h]
  string sa; // [sp+4h] [bp-18h]
  string sb; // [sp+4h] [bp-18h]
  string sc; // [sp+4h] [bp-18h]
  string sd; // [sp+4h] [bp-18h]
  string se; // [sp+4h] [bp-18h]
  unsigned int v; // [sp+Ch] [bp-10h]
  uint32 v_4; // [sp+10h] [bp-Ch]
  runtime_p_0 *pp; // [sp+14h] [bp-8h]
  void *p; // [sp+18h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(_DWORD *)(v0 + 24);
  v3 = *(runtime_p_0 **)(v2 + 116);
  if ( !v3 )
  {
LABEL_xB7C:
    se.str = (uint8 *)"releasep: invalid arg";
    se.len = 21;
    runtime_throw(se);
  }

  p = *(void **)(v0 + 24);
  v = v3->m;
  if ( v != v2 || v3->status != 1 )
  {
    pp = *(runtime_p_0 **)(v2 + 116);
    v_4 = v3->status;
    runtime_printlock();
    s.str = (uint8 *)"releasep: m=";
    s.len = 12;
    runtime_printstring(s);
    runtime_printpointer(p);
    sa.str = (uint8 *)" m->p=";
    sa.len = 6;
    runtime_printstring(sa);
    runtime_printpointer(pp);
    sb.str = (uint8 *)" p->m=";
    sb.len = 6;
    runtime_printstring(sb);
    runtime_printhex(v);
    sc.str = (uint8 *)" p->status=";
    sc.len = 11;
    runtime_printstring(sc);
    runtime_printuint(v_4);
    runtime_printnl();
    runtime_printunlock();
    sd.str = (uint8 *)"releasep: invalid p state";
    sd.len = 25;
    runtime_throw(sd);
    goto LABEL_xB7C;
  }

  *(_DWORD *)(v2 + 116) = 0;
  v3->m = 0;
  v3->status = 0;
  return v3;
}
