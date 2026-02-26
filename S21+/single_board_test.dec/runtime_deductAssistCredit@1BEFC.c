// runtime.deductAssistCredit
runtime_g_0 *__gostk runtime_deductAssistCredit(uintptr size)
{
  runtime_g_0 *v1; // r10
  uintptr stackguard0; // r1
  runtime_g_0 *gp; // r0
  unsigned int gcAssistBytes; // r1
  unsigned int gcAssistBytes_high; // r2
  int v6; // r1
  runtime_g_0 *assistG; // [sp+Ch] [bp-4h]

  stackguard0 = v1->stackguard0;
  if ( !runtime_gcBlackenEnabled )
  {
    return nullptr;
  }

  gp = v1->m->curg;
  if ( !gp )
  {
    gp = v1;
  }

  gcAssistBytes = gp->gcAssistBytes;
  gcAssistBytes_high = HIDWORD(gp->gcAssistBytes);
  LODWORD(gp->gcAssistBytes) = gcAssistBytes - size;
  v6 = (__PAIR64__(gcAssistBytes_high, gcAssistBytes) - size) >> 32;
  HIDWORD(gp->gcAssistBytes) = v6;
  if ( v6 < 0 )
  {
    assistG = gp;
    runtime_gcAssistAlloc(gp);
    return assistG;
  }

  return gp;
}
