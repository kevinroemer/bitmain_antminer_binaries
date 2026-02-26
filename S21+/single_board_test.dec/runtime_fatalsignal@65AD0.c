// runtime.fatalsignal
runtime_g_0 *__gostk runtime_fatalsignal(uint32 sig, runtime_sigctxt *c, runtime_g_0 *gp, runtime_m_0 *mp)
{
  int v4; // r10
  int v5; // r1
  runtime_sigTabT *v6; // r1
  runtime_g_0 *curg; // r3
  uintptr v8; // r4
  int v9; // r1
  int v10; // r2
  char *v11; // r0
  unsigned int v12; // r1
  unsigned int v13; // r2
  int v14; // r11
  string s; // [sp+4h] [bp-38h]
  string sa; // [sp+4h] [bp-38h]
  string sb; // [sp+4h] [bp-38h]
  string sc; // [sp+4h] [bp-38h]
  string sd; // [sp+4h] [bp-38h]
  unsigned __int8 v; // [sp+Fh] [bp-2Dh]
  char *v_1; // [sp+10h] [bp-2Ch]
  unsigned int v_5; // [sp+14h] [bp-28h]
  int v23; // [sp+18h] [bp-24h]
  uintptr i; // [sp+1Ch] [bp-20h]
  int32 si_code; // [sp+20h] [bp-1Ch]
  unsigned int id_high; // [sp+24h] [bp-18h]
  unsigned int id; // [sp+28h] [bp-14h]
  unsigned int v28; // [sp+28h] [bp-14h]
  __int32 len; // [sp+2Ch] [bp-10h]
  runtime_g_0 *gp_0; // [sp+34h] [bp-8h]
  uint8 *str; // [sp+38h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( sig >= 65 )
  {
    runtime_printlock();
    s.str = (uint8 *)"Signal ";
    s.len = 7;
    runtime_printstring(s);
    runtime_printuint(sig);
  }
  else
  {
    v6 = &runtime_sigtable[sig];
    str = v6->name.str;
    len = v6->name.len;
    runtime_printlock();
    runtime_printstring((string)__PAIR64__(len, (unsigned int)str));
  }

  runtime_printnl();
  runtime_printunlock();
  if ( runtime_secureMode )
  {
    runtime_exit();
  }

  id = mp->id;
  id_high = HIDWORD(mp->id);
  si_code = c->info->siginfoFields.si_code;
  v_5 = *((_DWORD *)c->ctxt + 23);
  runtime_printlock();
  runtime_printstring((string)(*(unsigned int *)"V\x8A0" | 0x300000000LL));
  runtime_printhex(v_5);
  runtime_printstring((string)(*(unsigned int *)"\xFC\x890" | 0x300000000LL));
  runtime_printint(__SPAIR64__(id_high, id));
  sa.str = (uint8 *)" sigcode=";
  sa.len = 9;
  runtime_printstring(sa);
  runtime_printuint((unsigned int)si_code);
  runtime_printunlock();
  if ( sig == 11 || sig == 7 )
  {
    v28 = *((_DWORD *)c->ctxt + 25);
    runtime_printlock();
    sb.str = (uint8 *)" addr=";
    sb.len = 6;
    runtime_printstring(sb);
    runtime_printhex(v28);
    runtime_printunlock();
  }

  runtime_printlock();
  runtime_printnl();
  runtime_printunlock();
  if ( mp->incgo )
  {
    curg = gp;
    if ( gp == mp->g0 )
    {
      if ( mp->curg )
      {
        runtime_printlock();
        sc.str = (uint8 *)"signal arrived during cgo execution\n";
        sc.len = 36;
        runtime_printstring(sc);
        runtime_printunlock();
        curg = mp->curg;
      }
    }
  }
  else
  {
    curg = gp;
  }

  gp_0 = curg;
  if ( sig == 4 || sig == 8 )
  {
    if ( !runtime_physPageSize )
    {
      runtime_panicdivide();
    }

    v_1 = *((char **)c->ctxt + 23);
    v8 = runtime_physPageSize;
    runtime_udiv();
    v10 = v8 - v9;
    if ( v8 - v9 >= 16 )
    {
      v10 = 16;
    }

    v23 = v10;
    runtime_printlock();
    sd.str = (uint8 *)"instruction bytes:";
    sd.len = 18;
    runtime_printstring(sd);
    runtime_printunlock();
    v11 = v_1;
    v12 = v23;
    v13 = 0;
    while ( v12 > v13 )
    {
      if ( v13 >= 16 )
      {
        runtime_panicIndexU();
      }

      i = v13;
      v14 = *v11;
      v = v11[v13];
      runtime_printlock();
      runtime_printsp();
      runtime_printhex(v);
      runtime_printunlock();
      v13 = i + 1;
      v11 = v_1;
      v12 = v23;
    }

    runtime_printlock();
    runtime_printnl();
    runtime_printunlock();
  }

  runtime_printlock();
  runtime_printnl();
  runtime_printunlock();
  return gp_0;
}
