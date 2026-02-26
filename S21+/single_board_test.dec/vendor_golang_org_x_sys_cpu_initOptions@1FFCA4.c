// vendor/golang.org/x/sys/cpu.initOptions
void __gostk vendor_golang_org_x_sys_cpu_initOptions()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  vendor_golang_org_x_sys_cpu_option *v3; // r2
  _ptr_bool Feature; // r0
  int v5; // r0
  _DWORD *v6; // r2
  int v7; // r0
  int v8; // r0
  _DWORD *v9; // r2
  int v10; // r0
  int v11; // r0
  _DWORD *v12; // r2
  int v13; // r0
  int v14; // r0
  _DWORD *v15; // r2
  vendor_golang_org_x_sys_cpu_option *dst; // [sp+8h] [bp-Ch]
  vendor_golang_org_x_sys_cpu_option *v17; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  dst = (vendor_golang_org_x_sys_cpu_option *)runtime_newobject((internal_abi_Type *)&RTYPE__27_vendor_golang_org_x_sys_cpu_option);
  v3 = dst;
  v17 = dst;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    Feature = dst->Feature;
    runtime_gcWriteBarrier8();
    *v0 = v5;
    v0[1] = v6[6];
    v0[2] = v6[10];
    v0[3] = v6[14];
    v0[4] = v6[18];
    v0[5] = v6[22];
    v0[6] = v6[26];
    v0[7] = v6[30];
    v7 = v6[34];
    runtime_gcWriteBarrier8();
    *v0 = v8;
    v0[1] = v9[38];
    v0[2] = v9[42];
    v0[3] = v9[46];
    v0[4] = v9[50];
    v0[5] = v9[54];
    v0[6] = v9[58];
    v0[7] = v9[62];
    v10 = v9[66];
    runtime_gcWriteBarrier8();
    *v0 = v11;
    v0[1] = v12[70];
    v0[2] = v12[74];
    v0[3] = v12[78];
    v0[4] = v12[82];
    v0[5] = v12[86];
    v0[6] = v12[90];
    v0[7] = v12[94];
    v13 = v12[98];
    runtime_gcWriteBarrier5();
    *v0 = v14;
    v0[1] = v15[102];
    v0[2] = v15[106];
    v0[3] = v15;
    v0[4] = vendor_golang_org_x_sys_cpu_options.array;
    runtime_wbMove((internal_abi_Type *)&RTYPE__27_vendor_golang_org_x_sys_cpu_option, v15, &sPmull);
    v3 = v17;
  }

  qmemcpy(v3, &sPmull, 300u);
  v17->Feature = (_BYTE *)(&vendor_golang_org_x_sys_cpu_ARM + 55);
  v17[1].Feature = &vendor_golang_org_x_sys_cpu_ARM.HasSHA1;
  v17[2].Feature = (_BYTE *)(&vendor_golang_org_x_sys_cpu_ARM + 57);
  v17[3].Feature = &vendor_golang_org_x_sys_cpu_ARM.HasSWP;
  v17[4].Feature = (_BYTE *)(&vendor_golang_org_x_sys_cpu_ARM + 34);
  v17[5].Feature = (_BYTE *)(&vendor_golang_org_x_sys_cpu_ARM + 43);
  v17[6].Feature = (_BYTE *)(&vendor_golang_org_x_sys_cpu_ARM + 47);
  v17[7].Feature = (_BYTE *)(&vendor_golang_org_x_sys_cpu_ARM + 38);
  v17[8].Feature = (_BYTE *)(&vendor_golang_org_x_sys_cpu_ARM + 51);
  v17[9].Feature = (_BYTE *)(&vendor_golang_org_x_sys_cpu_ARM + 45);
  v17[10].Feature = (_BYTE *)(&vendor_golang_org_x_sys_cpu_ARM + 46);
  v17[11].Feature = &vendor_golang_org_x_sys_cpu_ARM.HasVFPv4;
  v17[12].Feature = (_BYTE *)(&vendor_golang_org_x_sys_cpu_ARM + 33);
  v17[13].Feature = (_BYTE *)(&vendor_golang_org_x_sys_cpu_ARM + 35);
  v17[14].Feature = &vendor_golang_org_x_sys_cpu_ARM.HasFASTMUL;
  v17[15].Feature = (_BYTE *)(&vendor_golang_org_x_sys_cpu_ARM + 37);
  v17[16].Feature = (_BYTE *)(&vendor_golang_org_x_sys_cpu_ARM + 39);
  v17[17].Feature = &vendor_golang_org_x_sys_cpu_ARM.HasJAVA;
  v17[18].Feature = (_BYTE *)(&vendor_golang_org_x_sys_cpu_ARM + 41);
  v17[19].Feature = (_BYTE *)(&vendor_golang_org_x_sys_cpu_ARM + 42);
  v17[20].Feature = &vendor_golang_org_x_sys_cpu_ARM.HasNEON;
  v17[21].Feature = (_BYTE *)(&vendor_golang_org_x_sys_cpu_ARM + 50);
  v17[22].Feature = (_BYTE *)(&vendor_golang_org_x_sys_cpu_ARM + 49);
  v17[23].Feature = &vendor_golang_org_x_sys_cpu_ARM.HasLPAE;
  v17[24].Feature = (_BYTE *)(&vendor_golang_org_x_sys_cpu_ARM + 53);
  v17[25].Feature = (_BYTE *)(&vendor_golang_org_x_sys_cpu_ARM + 54);
  v17[26].Feature = (_BYTE *)(&vendor_golang_org_x_sys_cpu_ARM + 58);
  vendor_golang_org_x_sys_cpu_options.len = 27;
  vendor_golang_org_x_sys_cpu_options.cap = 27;
  vendor_golang_org_x_sys_cpu_options.array = v17;
}
