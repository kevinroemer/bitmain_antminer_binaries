// vendor/golang.org/x/net/dns/dnsmessage.init
void __gostk vendor_golang_org_x_net_dns_dnsmessage_init()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  int *v3; // r0
  int v4; // r2
  int v5; // r2
  int *v6; // r0
  int v7; // r2
  int v8; // r2
  int *v9; // r0
  int v10; // r2
  int v11; // r2
  int *v12; // r0
  int v13; // r1
  int v14; // r1
  int *v15; // r0
  runtime_hmap *v16; // r2
  int v17; // r2
  int v18; // r2
  int *v19; // r0
  int v20; // r2
  int v21; // r2
  int *v22; // r0
  int v23; // r1
  int v24; // r1
  int *v25; // r0
  int v26; // r1
  int v27; // r1
  int *v28; // r0
  int v29; // r1
  int v30; // r1
  int *v31; // r0
  int v32; // r1
  int v33; // r1
  int *v34; // r0
  runtime_hmap *v35; // r1
  int v36; // r1
  int v37; // r1
  int *v38; // r0
  int v39; // r2
  int v40; // r2
  int *v41; // r0
  int v42; // r1
  int v43; // r1
  int *v44; // r0
  int v45; // r1
  int v46; // r1
  int *v47; // r0
  int v48; // r1
  int v49; // r1
  int *v50; // r0
  runtime_hmap *v51; // r1
  int v52; // r1
  int v53; // r1
  char v54; // [sp+15h] [bp-27h] BYREF
  char v55; // [sp+16h] [bp-26h] BYREF
  char v56; // [sp+17h] [bp-25h] BYREF
  char v57; // [sp+18h] [bp-24h] BYREF
  char v58; // [sp+19h] [bp-23h] BYREF
  __int16 v59; // [sp+1Ah] [bp-22h] BYREF
  __int16 v60; // [sp+1Ch] [bp-20h] BYREF
  __int16 v61; // [sp+1Eh] [bp-1Eh] BYREF
  __int16 v62; // [sp+20h] [bp-1Ch] BYREF
  __int16 v63; // [sp+22h] [bp-1Ah] BYREF
  __int16 v64; // [sp+24h] [bp-18h] BYREF
  __int16 v65; // [sp+26h] [bp-16h] BYREF
  __int16 v66; // [sp+28h] [bp-14h] BYREF
  __int16 v67; // [sp+2Ah] [bp-12h] BYREF
  __int16 v68; // [sp+2Ch] [bp-10h] BYREF
  __int16 key; // [sp+2Eh] [bp-Eh] BYREF
  runtime_hmap *v70; // [sp+30h] [bp-Ch]
  runtime_hmap *v71; // [sp+34h] [bp-8h]
  runtime_hmap *h; // [sp+38h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  runtime_mapinitnoop();
  h = runtime_makemap_small();
  key = 1;
  v3 = (int *)runtime_mapassign(
                (internal_abi_MapType *)&RTYPE_map_vendor_golang_org_x_net_dns_dnsmessage_Class_string,
                h,
                &key);
  v3[1] = 9;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v4 = *v3;
    runtime_gcWriteBarrier1();
    *v0 = v5;
  }

  *v3 = (int)"ClassINET";
  v68 = 2;
  v6 = (int *)runtime_mapassign(
                (internal_abi_MapType *)&RTYPE_map_vendor_golang_org_x_net_dns_dnsmessage_Class_string,
                h,
                &v68);
  v6[1] = 10;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v7 = *v6;
    runtime_gcWriteBarrier1();
    *v0 = v8;
  }

  *v6 = (int)"ClassCSNET";
  v67 = 3;
  v9 = (int *)runtime_mapassign(
                (internal_abi_MapType *)&RTYPE_map_vendor_golang_org_x_net_dns_dnsmessage_Class_string,
                h,
                &v67);
  v9[1] = 10;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v10 = *v9;
    runtime_gcWriteBarrier1();
    *v0 = v11;
  }

  *v9 = (int)"ClassCHAOS";
  v66 = 4;
  v12 = (int *)runtime_mapassign(
                 (internal_abi_MapType *)&RTYPE_map_vendor_golang_org_x_net_dns_dnsmessage_Class_string,
                 h,
                 &v66);
  v12[1] = 11;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v13 = *v12;
    runtime_gcWriteBarrier1();
    *v0 = v14;
  }

  *v12 = (int)"ClassHESIOD";
  v65 = 255;
  v15 = (int *)runtime_mapassign(
                 (internal_abi_MapType *)&RTYPE_map_vendor_golang_org_x_net_dns_dnsmessage_Class_string,
                 h,
                 &v65);
  v15[1] = 8;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v17 = *v15;
    runtime_gcWriteBarrier3();
    *v0 = v18;
    v16 = h;
    v0[1] = h;
    v0[2] = vendor_golang_org_x_net_dns_dnsmessage_classNames;
  }
  else
  {
    v16 = h;
  }

  *v15 = (int)"ClassANY";
  vendor_golang_org_x_net_dns_dnsmessage_classNames = (map_vendor_golang_org_x_net_dns_dnsmessage_Class_string_0)v16;
  v71 = runtime_makemap_small();
  v64 = 0;
  v19 = (int *)runtime_mapassign(
                 (internal_abi_MapType *)&RTYPE_map_vendor_golang_org_x_net_dns_dnsmessage_RCode_string,
                 v71,
                 &v64);
  v19[1] = 12;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v20 = *v19;
    runtime_gcWriteBarrier1();
    *v0 = v21;
  }

  *v19 = (int)"RCodeSuccess";
  v63 = 1;
  v22 = (int *)runtime_mapassign(
                 (internal_abi_MapType *)&RTYPE_map_vendor_golang_org_x_net_dns_dnsmessage_RCode_string,
                 v71,
                 &v63);
  v22[1] = 16;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v23 = *v22;
    runtime_gcWriteBarrier1();
    *v0 = v24;
  }

  *v22 = (int)"RCodeFormatError";
  v62 = 2;
  v25 = (int *)runtime_mapassign(
                 (internal_abi_MapType *)&RTYPE_map_vendor_golang_org_x_net_dns_dnsmessage_RCode_string,
                 v71,
                 &v62);
  v25[1] = 18;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v26 = *v25;
    runtime_gcWriteBarrier1();
    *v0 = v27;
  }

  *v25 = (int)"RCodeServerFailure";
  v61 = 3;
  v28 = (int *)runtime_mapassign(
                 (internal_abi_MapType *)&RTYPE_map_vendor_golang_org_x_net_dns_dnsmessage_RCode_string,
                 v71,
                 &v61);
  v28[1] = 14;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v29 = *v28;
    runtime_gcWriteBarrier1();
    *v0 = v30;
  }

  *v28 = (int)"RCodeNameError";
  v60 = 4;
  v31 = (int *)runtime_mapassign(
                 (internal_abi_MapType *)&RTYPE_map_vendor_golang_org_x_net_dns_dnsmessage_RCode_string,
                 v71,
                 &v60);
  v31[1] = 19;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v32 = *v31;
    runtime_gcWriteBarrier1();
    *v0 = v33;
  }

  *v31 = (int)"RCodeNotImplemented";
  v59 = 5;
  v34 = (int *)runtime_mapassign(
                 (internal_abi_MapType *)&RTYPE_map_vendor_golang_org_x_net_dns_dnsmessage_RCode_string,
                 v71,
                 &v59);
  v34[1] = 12;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v36 = *v34;
    runtime_gcWriteBarrier3();
    *v0 = v37;
    v35 = v71;
    v0[1] = v71;
    v0[2] = vendor_golang_org_x_net_dns_dnsmessage_rCodeNames;
  }
  else
  {
    v35 = v71;
  }

  *v34 = (int)"RCodeRefused";
  vendor_golang_org_x_net_dns_dnsmessage_rCodeNames = (map_vendor_golang_org_x_net_dns_dnsmessage_RCode_string_0)v35;
  v70 = runtime_makemap_small();
  v58 = 1;
  v38 = (int *)runtime_mapassign(
                 (internal_abi_MapType *)&RTYPE_map_vendor_golang_org_x_net_dns_dnsmessage_section_string,
                 v70,
                 &v58);
  v38[1] = 6;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v39 = *v38;
    runtime_gcWriteBarrier1();
    *v0 = v40;
  }

  *v38 = (int)"header";
  v57 = 2;
  v41 = (int *)runtime_mapassign(
                 (internal_abi_MapType *)&RTYPE_map_vendor_golang_org_x_net_dns_dnsmessage_section_string,
                 v70,
                 &v57);
  v41[1] = 8;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v42 = *v41;
    runtime_gcWriteBarrier1();
    *v0 = v43;
  }

  *v41 = (int)"Question";
  v56 = 3;
  v44 = (int *)runtime_mapassign(
                 (internal_abi_MapType *)&RTYPE_map_vendor_golang_org_x_net_dns_dnsmessage_section_string,
                 v70,
                 &v56);
  v44[1] = 6;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v45 = *v44;
    runtime_gcWriteBarrier1();
    *v0 = v46;
  }

  *v44 = (int)"Answer";
  v55 = 4;
  v47 = (int *)runtime_mapassign(
                 (internal_abi_MapType *)&RTYPE_map_vendor_golang_org_x_net_dns_dnsmessage_section_string,
                 v70,
                 &v55);
  v47[1] = 9;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v48 = *v47;
    runtime_gcWriteBarrier1();
    *v0 = v49;
  }

  *v47 = (int)"Authority";
  v54 = 5;
  v50 = (int *)runtime_mapassign(
                 (internal_abi_MapType *)&RTYPE_map_vendor_golang_org_x_net_dns_dnsmessage_section_string,
                 v70,
                 &v54);
  v50[1] = 10;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v52 = *v50;
    runtime_gcWriteBarrier3();
    *v0 = v53;
    v51 = v70;
    v0[1] = v70;
    v0[2] = vendor_golang_org_x_net_dns_dnsmessage_sectionNames;
  }
  else
  {
    v51 = v70;
  }

  *v50 = (int)"Additional";
  vendor_golang_org_x_net_dns_dnsmessage_sectionNames = (map_vendor_golang_org_x_net_dns_dnsmessage_section_string_0)v51;
}
