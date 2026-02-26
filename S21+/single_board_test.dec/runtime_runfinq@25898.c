// runtime.runfinq
void __gostk __noreturn runtime_runfinq()
{
  runtime_g_0 **v0; // r8
  runtime_g_0 *v1; // r10
  uintptr stackguard0; // r1
  runtime_g_0 *v3; // r0
  uintptr v4; // r0
  void *v5; // r1
  runtime_finblock *v6; // r0
  int v7; // r0
  uintptr v8; // r2
  runtime_finblock *i; // r3
  runtime_finblock *v10; // r1
  uint32 cnt; // r4
  unsigned int v12; // r4
  runtime_finalizer *v13; // r7
  _DWORD *v14; // r8
  _DWORD *p_framesz; // r9
  internal_abi_InterfaceType *fint; // r12
  int v17; // lr
  char v18; // t1
  internal_abi_Type *p_Type; // r0
  int Size_low; // r11
  void *arg; // r2
  void *v22; // r1
  _DWORD *v23; // r0
  char v24; // t1
  void *v25; // lr
  void *v26; // r12
  int v27; // r0
  runtime_finalizer *v28; // r1
  runtime_finalizer *v29; // r2
  runtime_funcval *fn; // r2
  int v31; // r2
  runtime_TypeAssertionError *p_TypeAssertionError; // r1
  string l; // [sp+4h] [bp-5Ch]
  interface__0 la; // [sp+4h] [bp-5Ch]
  string lb; // [sp+4h] [bp-5Ch]
  runtime_funcval *lock; // [sp+8h] [bp-58h]
  void *traceskip; // [sp+10h] [bp-50h]
  uintptr framesz; // [sp+20h] [bp-40h] BYREF
  runtime_finblock *fb; // [sp+24h] [bp-3Ch]
  int argRegs; // [sp+28h] [bp-38h]
  runtime_finblock *next; // [sp+2Ch] [bp-34h]
  uintptr v42; // [sp+30h] [bp-30h]
  uintptr v43; // [sp+34h] [bp-2Ch]
  int v44; // [sp+38h] [bp-28h]
  unsigned int v45; // [sp+3Ch] [bp-24h]
  _DWORD *v46; // [sp+40h] [bp-20h]
  runtime_g_0 *gp; // [sp+44h] [bp-1Ch]
  void *r; // [sp+48h] [bp-18h]
  runtime_finalizer *f; // [sp+4Ch] [bp-14h]
  void *v50; // [sp+50h] [bp-10h]
  void *v51; // [sp+54h] [bp-Ch]
  internal_abi_Type *v52; // [sp+58h] [bp-8h]
  runtime_finalizer *fin; // [sp+5Ch] [bp-4h]

  stackguard0 = v1->stackguard0;
  gp = v1;
  runtime_lock2(&runtime_finlock);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v3 = gp;
    *v0 = gp;
    v0[1] = runtime_fing;
  }
  else
  {
    v3 = gp;
  }

  runtime_fing = v3;
  runtime_unlock2(&runtime_finlock);
  v4 = 0;
  v5 = nullptr;
  while ( 1 )
  {
    r = v5;
    framesz = v4;
    runtime_lock2(&runtime_finlock);
    v6 = runtime_finq;
    runtime_finq = nullptr;
    if ( !v6 )
    {
      runtime_gopark((func_ptr_runtime_g_comma_unsafe_Pointer_bool)&off_323544, &runtime_finlock, 16u, 10u, 1);
    }

    fb = v6;
    argRegs = runtime_intArgRegs;
    runtime_unlock2(&runtime_finlock);
    v7 = argRegs;
    v5 = r;
    v8 = framesz;
    for ( i = fb; i; i = next )
    {
      fb = i;
      cnt = i->cnt;
      while ( cnt )
      {
        v12 = cnt - 1;
        if ( v12 >= 204 )
        {
          goto LABEL_xE04;
        }

        v45 = v12;
        fin = i->fin;
        v44 = 5 * v12;
        v13 = &i->fin[v12];
        f = v13;
        v14 = (_DWORD *)(v13->nret + 8);
        framesz = (uintptr)v14;
        if ( v8 < (unsigned int)v14 )
        {
          traceskip = runtime_mallocgc((uintptr)v14, nullptr, 1);
          v5 = traceskip;
          v7 = argRegs;
          v13 = f;
          v14 = (_DWORD *)framesz;
          v8 = framesz;
        }

        if ( !v13->fint )
        {
          lb.str = (uint8 *)"missing type in runfinq";
          lb.len = 23;
          runtime_throw(lb);

LABEL_xE04:
          runtime_panicIndexU();
        }

        r = v5;
        if ( v7 <= 0 )
        {
          ((void (__fastcall *)(_DWORD))loc_8ECC8)(0);
          p_framesz = r;
        }
        else
        {
          p_framesz = &framesz;
        }

        v43 = v8;
        fint = (internal_abi_InterfaceType *)v13->fint;
        v17 = fint->Type.Kind_ & 0x1F;
        if ( v17 == 20 )
        {
          v52 = v13->fint;
          v18 = *(_BYTE *)p_framesz;
          p_Type = &v13->ot->Type;
          Size_low = SLOBYTE(p_Type->Size_);
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v14 = p_Type;
            v14[1] = *p_framesz;
            v14 = (_DWORD *)framesz;
            fint = (internal_abi_InterfaceType *)v52;
          }

          *p_framesz = p_Type;
          arg = v13->arg;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v14 = arg;
            v14[1] = p_framesz[1];
            v14 = (_DWORD *)framesz;
            fint = (internal_abi_InterfaceType *)v52;
          }

          p_framesz[1] = arg;
          if ( fint->Methods.len )
          {
            if ( !p_Type )
            {
              goto LABEL_xD98;
            }

            v46 = p_framesz;
            traceskip = runtime_getitab(fint, p_Type, 0);
            v22 = traceskip;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v14 = v22;
              v23 = v46;
              v14[1] = *v46;
            }
            else
            {
              v23 = v46;
            }

            *v23 = v22;
            v14 = (_DWORD *)framesz;
          }
        }
        else
        {
          if ( v17 != 22 )
          {
            l.str = (uint8 *)"bad kind in runfinq";
            l.len = 19;
            runtime_throw(l);

LABEL_xD98:
            p_TypeAssertionError = (runtime_TypeAssertionError *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_TypeAssertionError);
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              goto LABEL_xDE0;
            }

            while ( 1 )
            {
              p_TypeAssertionError->asserted = v52;
              p_TypeAssertionError->missingMethod.len = 0;
              p_TypeAssertionError->missingMethod.str = nullptr;
              la._type = &RTYPE__ptr_runtime_TypeAssertionError;
              la.data = p_TypeAssertionError;
              runtime_gopanic(la);

LABEL_xDE0:
              runtime_gcWriteBarrier1();
              *v14 = v52;
            }
          }

          v24 = *(_BYTE *)p_framesz;
          v25 = v13->arg;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            v51 = v13->arg;
            runtime_gcWriteBarrier2();
            v26 = v51;
            *v14 = v51;
            v14[1] = *p_framesz;
            v14 = (_DWORD *)framesz;
            v25 = v26;
          }

          *p_framesz = v25;
        }

        do
        {
          internal_runtime_atomic_Cas();
        }
        while ( !(_BYTE)traceskip );

        lock = fin[v44 / 5u].fn;
        LOBYTE(traceskip) = framesz;
        runtime_reflectcall();
        do
        {
          internal_runtime_atomic_Cas();
        }
        while ( !(_BYTE)traceskip );

        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          fn = fin[v44 / 5u].fn;
          runtime_gcWriteBarrier3();
          *v14 = v31;
          v29 = f;
          v14[1] = f->arg;
          v14[2] = v29->ot;
        }
        else
        {
          v27 = v44;
          v28 = fin;
          v29 = f;
        }

        (&v28->fn)[v27] = nullptr;
        v29->arg = nullptr;
        v29->ot = nullptr;
        internal_runtime_atomic_Store();
        v7 = argRegs;
        cnt = v45;
        i = fb;
        v8 = v43;
        v5 = r;
      }

      v50 = v5;
      v42 = v8;
      next = i->next;
      runtime_lock2(&runtime_finlock);
      v10 = fb;
      fb->next = runtime_finc;
      runtime_finc = v10;
      runtime_unlock2(&runtime_finlock);
      v7 = argRegs;
      v5 = v50;
      v8 = v42;
    }

    v4 = v8;
  }
}
