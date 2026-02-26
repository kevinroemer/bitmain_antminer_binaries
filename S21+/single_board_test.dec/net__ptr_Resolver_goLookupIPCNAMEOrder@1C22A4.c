// net.(*Resolver).goLookupIPCNAMEOrder
// local variable allocation has failed, the output may be wrong!
retval_1C22A4 __gostk net__ptr_Resolver_goLookupIPCNAMEOrder(
        net_Resolver_0 *r,
        context_Context_0 ctx,
        string network,
        string name,
        int order,
        net_dnsConfig_0 *conf)
{
  int v6; // r10
  int v7; // r1
  vendor_golang_org_x_net_dns_dnsmessage_Name *p_cname; // r1
  unsigned int v9; // r1
  unsigned int v10; // r4
  net_IPAddr *v11; // r5
  signed __int32 v12; // r0
  _BYTE *v13; // r2
  signed __int32 v14; // r3
  net_dnsConfig_0 *v15; // r0
  chan_net_result_2 v16; // r0
  __int32 len; // r3
  uint8 *str; // r4
  int v19; // r5
  __int16 *v20; // r6
  __int16 *v21; // r0
  uint8 v22; // r7
  void (**v23)(string, unsigned __int16); // r2
  net_result_2 (**v24)(string, unsigned __int16); // r7
  int v25; // r0
  int v26; // r1
  funcstring_comma_vendor_golang_org_x_net_dns_dnsmessage_Type v27; // r2
  __int16 *v28; // r3
  int v29; // r4
  net_IPAddr *v30; // r5
  unsigned __int64 v31; // r6
  uint8 **v32; // r8
  char *v33; // r9
  _DWORD *v34; // r12
  net_DNSError_0 *v35; // r0
  vendor_golang_org_x_net_dns_dnsmessage_Name *v36; // r1
  vendor_golang_org_x_net_dns_dnsmessage_Name *v37; // r1
  int v38; // r4
  net_IPAddr *array; // r5
  char *v40; // r1
  char *v41; // r1
  char *v42; // r1
  internal_abi_ITab *v43; // r4
  void *data; // r8
  _BYTE *v45; // r2
  char *v46; // r1
  char v47; // t1
  vendor_golang_org_x_net_dns_dnsmessage_Name *v48; // r2
  uint8 *v49; // r1
  uint8 v50; // t1
  vendor_golang_org_x_net_dns_dnsmessage_Name *v51; // r1
  int v52; // lr
  uint8 *v53; // r0
  int v54; // r1
  uint8 *v55; // r1
  _DWORD *v56; // r2
  signed __int32 v57; // r0
  signed __int32 v58; // r3
  net_IPAddr *v59; // r1
  _BYTE *v60; // r2
  int v61; // r4
  net_IPAddr *v62; // r5
  char *v63; // r1
  char *v64; // r1
  char *v65; // r1
  _BYTE *v66; // r2
  char *v67; // r1
  char v68; // t1
  vendor_golang_org_x_net_dns_dnsmessage_Name *v69; // r2
  uint8 *v70; // r1
  uint8 v71; // t1
  vendor_golang_org_x_net_dns_dnsmessage_Name *v72; // r1
  internal_abi_ITab *v73; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Name *v74; // r1
  void (*v75)(string, unsigned __int16); // r5
  net_IPAddr *v76; // r2
  __int16 v77; // r2
  net_result_2 (*v78)(string, unsigned __int16); // r4
  int v79; // r0
  internal_abi_ITab *v80; // r1
  _DWORD *v81; // r2
  bool v82; // r3
  int v83; // r0
  internal_abi_ITab *v84; // r9
  _DWORD *v85; // r12
  int v86; // r4
  int v87; // r5
  net_IPAddr *v88; // r6
  const char *v89; // r0
  uint8 *v90; // r1
  int v91; // r2
  net_IPAddr *v92; // r3
  int v93; // r4
  uint8 *v94; // r0
  uint8 *v95; // r1
  uint8 *v96; // r2
  uint8 *v97; // r4
  const char *v98; // r3
  uint8 *v99; // r1
  uint8 *v100; // r2
  uint8 *v101; // r4
  uint8 *v102; // r1
  uint8 *v103; // r2
  uint8 *v104; // r4
  uint8 *v105; // r1
  uint8 *v106; // r2
  uint8 *v107; // r4
  internal_abi_ITab *v108; // r0
  bool v109; // zf
  int v110; // r1
  uint8 *v111; // r1
  uint8 *v112; // r2
  uint8 *v113; // r4
  int v114; // r0
  _BYTE *v115; // r2
  char *v116; // r1
  char v117; // t1
  _BYTE *v118; // r2
  char *v119; // r1
  char v120; // t1
  vendor_golang_org_x_net_dns_dnsmessage_AAAAResource *v121; // r2
  uint8 *v122; // r1
  uint8 v123; // t1
  int v124; // r0
  net_IPAddr *v125; // r3
  int v126; // r2
  int v127; // r4
  vendor_golang_org_x_net_dns_dnsmessage_Name *v128; // r2
  vendor_golang_org_x_net_dns_dnsmessage_CNAMEResource *v129; // r1
  uint8 v130; // t1
  int v131; // r0
  int v132; // r0
  _BYTE *v133; // r2
  char *v134; // r1
  char v135; // t1
  vendor_golang_org_x_net_dns_dnsmessage_CNAMEResource *v136; // r2
  uint8 *v137; // r1
  uint8 v138; // t1
  vendor_golang_org_x_net_dns_dnsmessage_Name *v139; // r2
  vendor_golang_org_x_net_dns_dnsmessage_CNAMEResource *v140; // r1
  uint8 v141; // t1
  uint8 v142; // r0
  int v143; // r4
  uint8 v144; // r2
  uint8 v145; // r3
  vendor_golang_org_x_net_dns_dnsmessage_AResource *v146; // r5
  int v147; // r0
  net_IPAddr *v148; // r3
  int v149; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Name *v150; // r2
  vendor_golang_org_x_net_dns_dnsmessage_CNAMEResource *p_c; // r1
  uint8 v152; // t1
  _BYTE namea[284]; // [sp+4h] [bp-8A4h] BYREF
  _BYTE v154[255]; // [sp+123h] [bp-785h] BYREF
  char v155; // [sp+222h] [bp-686h] BYREF
  _BYTE v156[255]; // [sp+223h] [bp-685h] BYREF
  char v157; // [sp+322h] [bp-586h] BYREF
  _BYTE v158[255]; // [sp+323h] [bp-585h] BYREF
  char v159; // [sp+422h] [bp-486h] BYREF
  _BYTE v160[255]; // [sp+423h] [bp-485h] BYREF
  char v161; // [sp+522h] [bp-386h] BYREF
  bool hitStrictError; // [sp+523h] [bp-385h]
  _BYTE v163[15]; // [sp+524h] [bp-384h] BYREF
  _BYTE v164[37]; // [sp+533h] [bp-375h] BYREF
  __int16 v165; // [sp+558h] [bp-350h] BYREF
  __int16 v166; // [sp+55Ah] [bp-34Eh] BYREF
  vendor_golang_org_x_net_dns_dnsmessage_Type v167[2]; // [sp+55Ch] [bp-34Ch] BYREF
  internal_abi_ITab *tab; // [sp+560h] [bp-348h]
  int v169; // [sp+564h] [bp-344h]
  char *v170; // [sp+568h] [bp-340h]
  vendor_golang_org_x_net_dns_dnsmessage_CNAMEResource c; // [sp+56Ch] [bp-33Ch] BYREF
  __int16 v172; // [sp+66Ch] [bp-23Ch]
  int v173; // [sp+678h] [bp-230h]
  _BYTE v174[255]; // [sp+67Ch] [bp-22Ch] BYREF
  char v175; // [sp+77Bh] [bp-12Dh] BYREF
  uint8 *fqdn_str_0; // [sp+788h] [bp-120h]
  int v177; // [sp+790h] [bp-118h]
  int v178; // [sp+794h] [bp-114h]
  const char *v179; // [sp+798h] [bp-110h]
  int v180; // [sp+79Ch] [bp-10Ch]
  const char *v181; // [sp+7A0h] [bp-108h]
  int v182; // [sp+7A4h] [bp-104h]
  int v183; // [sp+7A8h] [bp-100h]
  char *v184; // [sp+7ACh] [bp-FCh]
  unsigned __int64 v185; // [sp+7B0h] [bp-F8h]
  signed __int32 v186; // [sp+7B8h] [bp-F0h]
  signed __int32 v187; // [sp+7BCh] [bp-ECh]
  unsigned __int64 v188; // [sp+7C0h] [bp-E8h]
  int v189; // [sp+7C8h] [bp-E0h]
  unsigned __int64 v190; // [sp+7CCh] [bp-DCh]
  net_result_2 result; // [sp+7D4h] [bp-D4h] BYREF
  funcstring_comma_vendor_golang_org_x_net_dns_dnsmessage_Type_net_result_2 responseFn; // [sp+814h] [bp-94h]
  funcstring_comma_vendor_golang_org_x_net_dns_dnsmessage_Type queryFn; // [sp+818h] [bp-90h]
  __int16 *v194; // [sp+81Ch] [bp-8Ch]
  void *v195; // [sp+820h] [bp-88h]
  _DWORD *v196; // [sp+824h] [bp-84h]
  chan_net_result_2 lane; // [sp+828h] [bp-80h]
  uint8 *fqdn_str; // [sp+82Ch] [bp-7Ch]
  net_IPAddr *v199; // [sp+830h] [bp-78h]
  net_IPAddr *v200; // [sp+834h] [bp-74h]
  uint8 *v201; // [sp+838h] [bp-70h]
  uint8 *v202; // [sp+83Ch] [bp-6Ch]
  _DWORD *v203; // [sp+840h] [bp-68h]
  net_IPAddr *v204; // [sp+844h] [bp-64h]
  net_IPAddr *v205; // [sp+848h] [bp-60h]
  int v206; // [sp+84Ch] [bp-5Ch]
  net_dnsConfig_0 *conf_0; // [sp+850h] [bp-58h]
  _slice_net_IPAddr v208; // [sp+854h] [bp-54h] BYREF
  int v209; // [sp+860h] [bp-48h]
  _DWORD v210[2]; // [sp+86Ch] [bp-3Ch] BYREF
  _DWORD v211[2]; // [sp+874h] [bp-34h] BYREF
  context_Context_0 v212; // [sp+87Ch] [bp-2Ch]
  net_dnsConfig_0 *v213; // [sp+884h] [bp-24h]
  chan_net_result_2 v214; // [sp+888h] [bp-20h]
  _DWORD v215[2]; // [sp+88Ch] [bp-1Ch] BYREF
  context_Context_0 v216; // [sp+894h] [bp-14h]
  net_dnsConfig_0 *v217; // [sp+89Ch] [bp-Ch]
  vendor_golang_org_x_net_dns_dnsmessage_AAAAResource *v218; // [sp+8A0h] [bp-8h]
  vendor_golang_org_x_net_dns_dnsmessage_AResource *v219; // [sp+8A4h] [bp-4h]
  retval_1C22A4 addrs; // [sp+8D0h] [bp+28h] OVERLAPPED BYREF

  v7 = *(_DWORD *)(v6 + 8);
  p_cname = &addrs.cname;
  do
  {
    p_cname->Data[0] = 0;
    p_cname = (vendor_golang_org_x_net_dns_dnsmessage_Name *)((char *)p_cname + 1);
  }
  while ( (int)p_cname <= (int)&addrs.cname.Length );

  if ( order == 1 || order == 3 )
  {
    *(retval_1C1F6C *)&namea[8] = net_goLookupIPFiles(name);
    v12 = *(_DWORD *)&namea[12];
    v13 = *(_BYTE **)&namea[20];
    v14 = *(_DWORD *)&namea[16];
    if ( *(_DWORD *)&namea[12] )
    {
      v38 = *(_DWORD *)&namea[24];
      array = *(net_IPAddr **)&namea[8];
      v40 = v156;
      do
      {
        *v40++ = 0;
      }
      while ( (int)v40 <= (int)&v157 );

      v41 = v160;
      do
      {
        *v41++ = 0;
      }
      while ( (int)v41 <= (int)&v161 );

      v161 = v38;
      if ( v38 <= 255 )
      {
        if ( v38 >= 255 )
        {
          v38 = 255;
        }

        if ( v13 != v160 )
        {
          v208.array = array;
          v190 = __PAIR64__(v12, v14);
          *(_DWORD *)namea = v160;
          *(_DWORD *)&namea[4] = v13;
          *(_DWORD *)&namea[8] = v38;
          runtime_memmove();
          v12 = HIDWORD(v190);
          v14 = v190;
          array = v208.array;
        }

        v45 = v156;
        v46 = v160;
        do
        {
          v47 = *v46++;
          *v45++ = v47;
        }
        while ( (int)v46 <= (int)&v161 );

        v43 = nullptr;
        data = nullptr;
      }
      else
      {
        v42 = v156;
        do
        {
          *v42++ = 0;
        }
        while ( (int)v42 <= (int)&v157 );

        v43 = vendor_golang_org_x_net_dns_dnsmessage_errCalcLen.tab;
        data = vendor_golang_org_x_net_dns_dnsmessage_errCalcLen.data;
      }

      v48 = &addrs.cname;
      v49 = v156;
      do
      {
        v50 = *v49++;
        v48->Data[0] = v50;
        v48 = (vendor_golang_org_x_net_dns_dnsmessage_Name *)((char *)v48 + 1);
      }
      while ( (int)v49 <= (int)&v157 );

      if ( !v43 )
      {
        addrs.addrs.array = array;
        addrs.addrs.len = v12;
        addrs.addrs.cap = v14;
        addrs.err.tab = nullptr;
        addrs.err.data = nullptr;
        return addrs;
      }

      v51 = &addrs.cname;
      do
      {
        v51->Data[0] = 0;
        v51 = (vendor_golang_org_x_net_dns_dnsmessage_Name *)((char *)v51 + 1);
      }
      while ( (int)v51 <= (int)&addrs.cname.Length );

      goto LABEL_x2854;
    }

    if ( order == 3 )
    {
      *(_DWORD *)namea = "`]-";
      *(_DWORD *)&namea[4] = net_errNoSuchHost;
      v35 = net_newDNSError(*(error_0 *)namea, name, 0);
      v37 = &addrs.cname;
      do
      {
        v37->Data[0] = 0;
        v37 = (vendor_golang_org_x_net_dns_dnsmessage_Name *)((char *)v37 + 1);
      }
      while ( (int)v37 <= (int)&addrs.cname.Length );

      goto LABEL_x2678;
    }

    v10 = *(_DWORD *)&namea[12];
    v11 = *(net_IPAddr **)&namea[8];
    v9 = *(_DWORD *)&namea[16];
  }
  else
  {
    v9 = 0;
    v10 = 0;
    v11 = nullptr;
  }

  v190 = __PAIR64__(v9, v10);
  v208.array = v11;
  if ( !net_isDomainName(name) )
  {
    *(_DWORD *)namea = "`]-";
    *(_DWORD *)&namea[4] = net_errNoSuchHost;
    v35 = net_newDNSError(*(error_0 *)namea, name, 0);
    v36 = &addrs.cname;
    do
    {
      v36->Data[0] = 0;
      v36 = (vendor_golang_org_x_net_dns_dnsmessage_Name *)((char *)v36 + 1);
    }
    while ( (int)v36 <= (int)&addrs.cname.Length );

LABEL_x2678:
    addrs.addrs.array = nullptr;
    addrs.addrs.len = 0;
    addrs.addrs.cap = 0;
    addrs.err.tab = (internal_abi_ITab *)"`]-";
    addrs.err.data = v35;
    return addrs;
  }

  v15 = conf;
  if ( !conf )
  {
    *(_DWORD *)namea = net_getSystemDNSConfig();
    v15 = *(net_dnsConfig_0 **)namea;
  }

  conf_0 = v15;
  *(_DWORD *)&namea[8] = runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_net_result, 1);
  v16 = *(chan_net_result_2 *)&namea[8];
  v167[0] = 1;
  v167[1] = 28;
  len = network.len;
  if ( network.len == 5 )
  {
    str = network.str;
    if ( *network.str == 67 )
    {
      if ( network.str[1] == 78 )
      {
        if ( network.str[2] == 65 )
        {
          if ( network.str[3] == 77 )
          {
            if ( network.str[4] == 69 )
            {
              lane = *(chan_net_result_2 *)&namea[8];
              *(runtime_slice *)&namea[20] = runtime_growslice(
                                               v167,
                                               3,
                                               2,
                                               1,
                                               (internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_Type);
              v21 = *(__int16 **)&namea[20];
              *(_WORD *)(*(_DWORD *)&namea[20] + 4) = 5;
              len = 5;
              str = network.str;
              v19 = 3;
              v20 = v21;
              v16 = lane;
            }
            else
            {
              v19 = 2;
              v20 = (__int16 *)v167;
            }
          }
          else
          {
            v19 = 2;
            v20 = (__int16 *)v167;
          }
        }
        else
        {
          v19 = 2;
          v20 = (__int16 *)v167;
        }
      }
      else
      {
        v19 = 2;
        v20 = (__int16 *)v167;
      }
    }
    else
    {
      v19 = 2;
      v20 = (__int16 *)v167;
    }
  }
  else
  {
    str = network.str;
    v19 = 2;
    v20 = (__int16 *)v167;
  }

  if ( len )
  {
    v22 = str[len - 1];
    if ( v22 != 52 && v22 != 54 )
    {
      v22 = 0;
    }
  }
  else
  {
    v22 = 0;
  }

  if ( v22 == 52 )
  {
    v166 = 1;
    v19 = 1;
    v20 = &v166;
  }

  else if ( v22 == 54 )
  {
    v165 = 28;
    v19 = 1;
    v20 = &v165;
  }

  v169 = v19;
  v194 = v20;
  if ( conf_0->singleRequest )
  {
    v215[0] = net__ptr_Resolver_goLookupIPCNAMEOrder_func2;
    v215[1] = r;
    v216 = ctx;
    v217 = conf_0;
    v23 = (void (**)(string, unsigned __int16))&off_32342C;
    v24 = (net_result_2 (**)(string, unsigned __int16))v215;
  }
  else
  {
    v211[0] = net__ptr_Resolver_goLookupIPCNAMEOrder_func3;
    v211[1] = r;
    v212 = ctx;
    v213 = conf_0;
    v214 = v16;
    v210[0] = net__ptr_Resolver_goLookupIPCNAMEOrder_func4;
    v210[1] = v16;
    v23 = (void (**)(string, unsigned __int16))v211;
    v24 = (net_result_2 (**)(string, unsigned __int16))v210;
  }

  responseFn = v24;
  queryFn = v23;
  *(_slice_string *)&namea[12] = net__ptr_dnsConfig_nameList(conf_0, name);
  v25 = *(_DWORD *)&namea[12];
  v206 = *(_DWORD *)&namea[12];
  v26 = *(_DWORD *)&namea[16];
  v189 = *(_DWORD *)&namea[16];
  v27 = queryFn;
  v28 = v194;
  v29 = v169;
  v30 = v208.array;
  v31 = v190;
  v32 = nullptr;
  v33 = nullptr;
  v34 = nullptr;
  while ( (int)v32 < v26 )
  {
    HIDWORD(v190) = v32;
    v205 = v30;
    v188 = v31;
    v196 = v34;
    v170 = v33;
    fqdn_str = *(uint8 **)(v25 + 8 * (_DWORD)v32);
    v52 = *(_DWORD *)(v25 + 8 * (_DWORD)v32 + 4);
    v173 = v52;
    fqdn_str_0 = fqdn_str;
    LODWORD(v190) = 0;
    v53 = fqdn_str;
    while ( v29 > (int)v190 )
    {
      v75 = *v27;
      *(_WORD *)&namea[8] = v28[(_DWORD)v190];
      *(_DWORD *)&namea[12] = ((int (__gostk *)(uint8 *, int, _DWORD))v75)(v53, v52, *(_DWORD *)&namea[8]);
      v27 = queryFn;
      v28 = v194;
      v29 = v169;
      v30 = v205;
      v31 = v188;
      v32 = (uint8 **)HIDWORD(v190);
      v33 = v170;
      v34 = v196;
      v52 = v173;
      LODWORD(v190) = v190 + 1;
      v53 = fqdn_str;
    }

    hitStrictError = 0;
    v54 = 0;
    while ( v54 < v29 )
    {
      LODWORD(v190) = v54;
      v185 = v31;
      v204 = v30;
      v203 = v34;
      v184 = v33;
      v77 = v28[v54];
      v78 = *responseFn;
      *(_DWORD *)&namea[4] = v52;
      *(_WORD *)&namea[8] = v77;
      *(_DWORD *)&namea[4] = ((int (__gostk *)(uint8 *))v78)(v53);
      ((void (*)(void))loc_8F054)();
      if ( result.error.tab )
      {
        v195 = result.error.data;
        *(_DWORD *)&namea[8] = runtime_typeAssert(&net__typeAssert_4, result.error.tab->Type);
        if ( *(_DWORD *)&namea[8] )
        {
          *(_DWORD *)&namea[4] = (*(int (__gostk **)(void *))(*(_DWORD *)&namea[8] + 16))(v195);
          v79 = namea[4];
        }
        else
        {
          v79 = 0;
        }

        if ( v79 && r && r->StrictErrors )
        {
          v80 = result.error.tab;
          v81 = result.error.data;
          v82 = 1;
        }
        else
        {
          if ( !v184 )
          {
            goto LABEL_x2EFC;
          }

          strcpy(&namea[12], "hF7");
          *(_DWORD *)&namea[16] = 1;
          *(string *)&namea[20] = runtime_concatstring2((runtime_tmpBuf *)&v164[5], name, *(string *)&namea[12]);
          if ( *(_DWORD *)&namea[24] == v173 )
          {
            *(_DWORD *)namea = fqdn_str;
            *(_DWORD *)&namea[4] = *(_DWORD *)&namea[20];
            *(_DWORD *)&namea[8] = v173;
            runtime_memequal();
            v83 = namea[12];
          }
          else
          {
            v83 = 0;
          }

          if ( !v83 )
          {
            v84 = (internal_abi_ITab *)v184;
            v85 = v203;
          }
          else
          {
LABEL_x2EFC:
            v84 = result.error.tab;
            v85 = result.error.data;
          }

          v80 = v84;
          v81 = v85;
          v82 = hitStrictError;
        }

        v86 = HIDWORD(v185);
        v87 = v185;
        v88 = v204;
      }
      else
      {
        v89 = v184;
        v90 = (uint8 *)v203;
        v91 = HIDWORD(v185);
        v92 = v204;
        v93 = v185;
        while ( 1 )
        {
          v183 = v91;
          v182 = v93;
          v208.array = v92;
          v202 = v90;
          v181 = v89;
          *(retval_1B30B0 *)&namea[8] = vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_resourceHeader(&result.p, 3u);
          tab = *(internal_abi_ITab **)&namea[276];
          qmemcpy(v174, &namea[8], 136u);
          qmemcpy(&c, v174, 136u);
          v108 = *(internal_abi_ITab **)&namea[276];
          v109 = *(_DWORD *)&namea[276] == 0;
          if ( *(_DWORD *)&namea[276] )
          {
            if ( tab == vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.tab )
            {
              namea[12] = runtime_ifaceeq(
                            tab,
                            *(void **)&namea[280],
                            vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.data);
              v110 = namea[12] ^ 1;
              v108 = tab;
            }
            else
            {
              v110 = 1;
            }

            if ( v110 )
            {
              *(string *)&namea[4] = ((string (__gostk *)(errors_errorString *))net_errCannotUnmarshalDNSMessage.tab->Fun[0])((errors_errorString *)net_errCannotUnmarshalDNSMessage.data);
              v180 = *(_DWORD *)&namea[8];
              v202 = *(uint8 **)&namea[4];
              *(_DWORD *)&namea[4] = runtime_newobject((internal_abi_Type *)&RTYPE_net_DNSError);
              v94 = *(uint8 **)&namea[4];
              *(_DWORD *)(*(_DWORD *)&namea[4] + 12) = v180;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                v111 = v202;
                *v32 = v202;
                v112 = name.str;
                v32[1] = name.str;
              }
              else
              {
                v111 = v202;
                v112 = name.str;
              }

              *((_DWORD *)v94 + 2) = v111;
              *((_DWORD *)v94 + 5) = name.len;
              *((_DWORD *)v94 + 4) = v112;
              v113 = result.server.str;
              *((_DWORD *)v94 + 7) = result.server.len;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier1();
                *v32 = v113;
              }

              v109 = tab == nullptr;
              *((_DWORD *)v94 + 6) = v113;
              v98 = "`]-";
            }
            else
            {
              v109 = v108 == nullptr;
              v98 = v181;
              v94 = v202;
            }
          }
          else
          {
            v98 = v181;
            v94 = v202;
          }

          if ( !v109 )
          {
            break;
          }

          v201 = v94;
          v179 = v98;
          switch ( v172 )
          {
            case 1:
              *(_DWORD *)&namea[4] = runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_AResource);
              v219 = *(vendor_golang_org_x_net_dns_dnsmessage_AResource **)&namea[4];
              *(retval_1B3F04 *)&namea[4] = vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_AResource(&result.p);
              v142 = namea[7];
              v143 = *(_DWORD *)&namea[8];
              *(_DWORD *)&v164[1] = *(_DWORD *)&namea[4];
              v144 = namea[5];
              v145 = namea[6];
              v146 = v219;
              v219->A[0] = namea[4];
              v146->A[1] = v144;
              v146->A[2] = v145;
              v146->A[3] = v142;
              if ( v143 )
              {
                *(string *)&namea[4] = ((string (__gostk *)(errors_errorString *))net_errCannotUnmarshalDNSMessage.tab->Fun[0])((errors_errorString *)net_errCannotUnmarshalDNSMessage.data);
                v180 = *(_DWORD *)&namea[8];
                v202 = *(uint8 **)&namea[4];
                *(_DWORD *)&namea[4] = runtime_newobject((internal_abi_Type *)&RTYPE_net_DNSError);
                v94 = *(uint8 **)&namea[4];
                *(_DWORD *)(*(_DWORD *)&namea[4] + 12) = v180;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  v105 = v202;
                  *v32 = v202;
                  v106 = name.str;
                  v32[1] = name.str;
                }
                else
                {
                  v105 = v202;
                  v106 = name.str;
                }

                *((_DWORD *)v94 + 2) = v105;
                *((_DWORD *)v94 + 5) = name.len;
                *((_DWORD *)v94 + 4) = v106;
                v107 = result.server.str;
                *((_DWORD *)v94 + 7) = result.server.len;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier1();
                  *v32 = v107;
                }

                *((_DWORD *)v94 + 6) = v107;
                v98 = "`]-";
                goto LABEL_x3214;
              }

              ((void (__fastcall *)(_DWORD, signed __int32 *))loc_8ECBC)(0, &v208.len);
              v208.len = (signed __int32)v146;
              v208.cap = 4;
              v209 = 4;
              if ( v183 < (unsigned int)(v182 + 1) )
              {
                *(runtime_slice *)&namea[20] = runtime_growslice(
                                                 v208.array,
                                                 v182 + 1,
                                                 v183,
                                                 1,
                                                 (internal_abi_Type *)&RTYPE_net_IPAddr);
                v148 = *(net_IPAddr **)&namea[20];
                v147 = *(_DWORD *)&namea[24];
                v149 = *(_DWORD *)&namea[28];
              }
              else
              {
                v147 = v182 + 1;
                v148 = v208.array;
                v149 = v183;
              }

              v183 = v147;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                v199 = v148;
                v177 = v149;
                v208.array = &v148[v147 - 1];
                runtime_wbMove((internal_abi_Type *)&RTYPE_net_IPAddr, v208.array, &v208.len);
                v149 = v177;
              }

              v127 = v149;
              ((void (*)(void))loc_8F0AC)();
              if ( !addrs.cname.Length )
              {
                if ( c.CNAME.Length )
                {
                  v150 = &addrs.cname;
                  p_c = &c;
                  do
                  {
                    v152 = p_c->CNAME.Data[0];
                    p_c = (vendor_golang_org_x_net_dns_dnsmessage_CNAMEResource *)((char *)p_c + 1);
                    v150->Data[0] = v152;
                    v150 = (vendor_golang_org_x_net_dns_dnsmessage_Name *)((char *)v150 + 1);
                  }
                  while ( (int)p_c <= (int)&c.CNAME.Length );
                }
              }

              v131 = v183;
              break;

            case 5:
              *(retval_1B3D78 *)&namea[4] = vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_CNAMEResource(&result.p);
              v132 = *(_DWORD *)&namea[260];
              v133 = v174;
              v134 = &namea[4];
              do
              {
                v135 = *v134++;
                *v133++ = v135;
              }
              while ( (int)v134 <= (int)&namea[259] );

              v136 = &c;
              v137 = v174;
              do
              {
                v138 = *v137++;
                v136->CNAME.Data[0] = v138;
                v136 = (vendor_golang_org_x_net_dns_dnsmessage_CNAMEResource *)((char *)v136 + 1);
              }
              while ( (int)v137 <= (int)&v175 );

              if ( v132 )
              {
                *(string *)&namea[4] = ((string (__gostk *)(errors_errorString *))net_errCannotUnmarshalDNSMessage.tab->Fun[0])((errors_errorString *)net_errCannotUnmarshalDNSMessage.data);
                v180 = *(_DWORD *)&namea[8];
                v202 = *(uint8 **)&namea[4];
                *(_DWORD *)&namea[4] = runtime_newobject((internal_abi_Type *)&RTYPE_net_DNSError);
                v94 = *(uint8 **)&namea[4];
                *(_DWORD *)(*(_DWORD *)&namea[4] + 12) = v180;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  v102 = v202;
                  *v32 = v202;
                  v103 = name.str;
                  v32[1] = name.str;
                }
                else
                {
                  v102 = v202;
                  v103 = name.str;
                }

                *((_DWORD *)v94 + 2) = v102;
                *((_DWORD *)v94 + 5) = name.len;
                *((_DWORD *)v94 + 4) = v103;
                v104 = result.server.str;
                *((_DWORD *)v94 + 7) = result.server.len;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier1();
                  *v32 = v104;
                }

                *((_DWORD *)v94 + 6) = v104;
                v98 = "`]-";
                goto LABEL_x3214;
              }

              if ( !addrs.cname.Length )
              {
                if ( c.CNAME.Length )
                {
                  v139 = &addrs.cname;
                  v140 = &c;
                  do
                  {
                    v141 = v140->CNAME.Data[0];
                    v140 = (vendor_golang_org_x_net_dns_dnsmessage_CNAMEResource *)((char *)v140 + 1);
                    v139->Data[0] = v141;
                    v139 = (vendor_golang_org_x_net_dns_dnsmessage_Name *)((char *)v139 + 1);
                  }
                  while ( (int)v140 <= (int)&c.CNAME.Length );
                }
              }

              v127 = v183;
              v131 = v182;
              v92 = v208.array;
              break;

            case 28:
              *(_DWORD *)&namea[4] = runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_AAAAResource);
              v218 = *(vendor_golang_org_x_net_dns_dnsmessage_AAAAResource **)&namea[4];
              *(retval_1B4120 *)&namea[4] = vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_AAAAResource(&result.p);
              v114 = *(_DWORD *)&namea[20];
              v115 = v163;
              v116 = &namea[4];
              do
              {
                v117 = *v116++;
                *v115++ = v117;
              }
              while ( (int)v116 <= (int)&namea[19] );

              v118 = v174;
              v119 = v163;
              do
              {
                v120 = *v119++;
                *v118++ = v120;
              }
              while ( (int)v119 <= (int)v164 );

              v121 = v218;
              v122 = v174;
              do
              {
                v123 = *v122++;
                v121->AAAA[0] = v123;
                v121 = (vendor_golang_org_x_net_dns_dnsmessage_AAAAResource *)((char *)v121 + 1);
              }
              while ( (int)v122 <= (int)&v174[15] );

              if ( v114 )
              {
                *(string *)&namea[4] = ((string (__gostk *)(errors_errorString *))net_errCannotUnmarshalDNSMessage.tab->Fun[0])((errors_errorString *)net_errCannotUnmarshalDNSMessage.data);
                v180 = *(_DWORD *)&namea[8];
                v202 = *(uint8 **)&namea[4];
                *(_DWORD *)&namea[4] = runtime_newobject((internal_abi_Type *)&RTYPE_net_DNSError);
                v94 = *(uint8 **)&namea[4];
                *(_DWORD *)(*(_DWORD *)&namea[4] + 12) = v180;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  v95 = v202;
                  *v32 = v202;
                  v96 = name.str;
                  v32[1] = name.str;
                }
                else
                {
                  v95 = v202;
                  v96 = name.str;
                }

                *((_DWORD *)v94 + 2) = v95;
                *((_DWORD *)v94 + 5) = name.len;
                *((_DWORD *)v94 + 4) = v96;
                v97 = result.server.str;
                *((_DWORD *)v94 + 7) = result.server.len;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier1();
                  *v32 = v97;
                }

                *((_DWORD *)v94 + 6) = v97;
                v98 = "`]-";
                goto LABEL_x3214;
              }

              ((void (__fastcall *)(_DWORD, signed __int32 *))loc_8ECBC)(0, &v208.len);
              v208.len = (signed __int32)v218;
              v208.cap = 16;
              v209 = 16;
              if ( v183 < (unsigned int)(v182 + 1) )
              {
                *(runtime_slice *)&namea[20] = runtime_growslice(
                                                 v208.array,
                                                 v182 + 1,
                                                 v183,
                                                 1,
                                                 (internal_abi_Type *)&RTYPE_net_IPAddr);
                v125 = *(net_IPAddr **)&namea[20];
                v124 = *(_DWORD *)&namea[24];
                v126 = *(_DWORD *)&namea[28];
              }
              else
              {
                v124 = v182 + 1;
                v125 = v208.array;
                v126 = v183;
              }

              v183 = v124;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                v200 = v125;
                v178 = v126;
                v208.array = &v125[v124 - 1];
                runtime_wbMove((internal_abi_Type *)&RTYPE_net_IPAddr, v208.array, &v208.len);
                v126 = v178;
              }

              v127 = v126;
              ((void (*)(void))loc_8F0AC)();
              if ( !addrs.cname.Length )
              {
                if ( c.CNAME.Length )
                {
                  v128 = &addrs.cname;
                  v129 = &c;
                  do
                  {
                    v130 = v129->CNAME.Data[0];
                    v129 = (vendor_golang_org_x_net_dns_dnsmessage_CNAMEResource *)((char *)v129 + 1);
                    v128->Data[0] = v130;
                    v128 = (vendor_golang_org_x_net_dns_dnsmessage_Name *)((char *)v128 + 1);
                  }
                  while ( (int)v129 <= (int)&c.CNAME.Length );
                }
              }

              v131 = v183;
              break;

            default:
              *(error_0 *)&namea[8] = vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_skipResource(&result.p, 3u);
              if ( *(_DWORD *)&namea[8] )
              {
                *(string *)&namea[4] = ((string (__gostk *)(errors_errorString *))net_errCannotUnmarshalDNSMessage.tab->Fun[0])((errors_errorString *)net_errCannotUnmarshalDNSMessage.data);
                v180 = *(_DWORD *)&namea[8];
                v202 = *(uint8 **)&namea[4];
                *(_DWORD *)&namea[4] = runtime_newobject((internal_abi_Type *)&RTYPE_net_DNSError);
                v94 = *(uint8 **)&namea[4];
                *(_DWORD *)(*(_DWORD *)&namea[4] + 12) = v180;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  v99 = v202;
                  *v32 = v202;
                  v100 = name.str;
                  v32[1] = name.str;
                }
                else
                {
                  v99 = v202;
                  v100 = name.str;
                }

                *((_DWORD *)v94 + 2) = v99;
                *((_DWORD *)v94 + 5) = name.len;
                *((_DWORD *)v94 + 4) = v100;
                v101 = result.server.str;
                *((_DWORD *)v94 + 7) = result.server.len;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier1();
                  *v32 = v101;
                }

                *((_DWORD *)v94 + 6) = v101;
                v98 = "`]-";
                goto LABEL_x3214;
              }

              v127 = v183;
              v131 = v182;
              v92 = v208.array;
              break;
          }

          v90 = v201;
          v91 = v127;
          v93 = v131;
          v89 = v179;
        }

LABEL_x3214:
        v80 = (internal_abi_ITab *)v98;
        v81 = v94;
        v82 = hitStrictError;
        v86 = v183;
        v87 = v182;
        v88 = v208.array;
      }

      v53 = fqdn_str;
      v32 = (uint8 **)HIDWORD(v190);
      v52 = v173;
      v33 = (char *)v80;
      v34 = v81;
      hitStrictError = v82;
      v28 = v194;
      v54 = v190 + 1;
      HIDWORD(v31) = v86;
      v29 = v169;
      v76 = v88;
      LODWORD(v31) = v87;
      v30 = v76;
      v27 = queryFn;
    }

    if ( hitStrictError )
    {
      v31 = 0;
      v30 = nullptr;
      break;
    }

    if ( (_DWORD)v31
      || network.len == 5
      && *network.str == 67
      && __PAIR64__(network.str[2], network.str[1]) == 279172874318LL
      && __PAIR64__(network.str[4], network.str[3]) == 296352743501LL
      && addrs.cname.Length )
    {
      break;
    }

    v32 = (uint8 **)((char *)v32 + 1);
    v25 = v206;
    v26 = v189;
  }

  v196 = v34;
  v170 = v33;
  if ( v33 == "`]-" )
  {
    v34[5] = name.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v55 = name.str;
      *v32 = name.str;
      v56 = v196;
      v32[1] = (uint8 *)v196[4];
    }
    else
    {
      v55 = name.str;
      v56 = v34;
    }

    v56[4] = v55;
  }

  v190 = v31;
  v208.array = v30;
  *(_DWORD *)namea = v30;
  *(_QWORD *)&namea[4] = v31;
  net_sortByRFC6724(*(_slice_net_IPAddr *)namea);
  v57 = v190;
  if ( (_DWORD)v190 )
  {
    v58 = HIDWORD(v190);
    v59 = v208.array;
    goto LABEL_x2CD4;
  }

  if ( network.len == 5
    && *network.str == 67
    && __PAIR64__(network.str[2], network.str[1]) == 279172874318LL
    && __PAIR64__(network.str[4], network.str[3]) == 296352743501LL
    && addrs.cname.Length )
  {
    v58 = HIDWORD(v190);
    v59 = v208.array;

LABEL_x2CD4:
    addrs.addrs.array = v59;
    addrs.addrs.len = v57;
    addrs.addrs.cap = v58;
    addrs.err.tab = nullptr;
    addrs.err.data = nullptr;
    return addrs;
  }

  if ( order != 2 )
  {
    v58 = HIDWORD(v190);
    v59 = v208.array;
    goto LABEL_x2C7C;
  }

  *(retval_1C1F6C *)&namea[8] = net_goLookupIPFiles(name);
  v57 = *(_DWORD *)&namea[12];
  v59 = *(net_IPAddr **)&namea[8];
  v60 = *(_BYTE **)&namea[20];
  v58 = *(_DWORD *)&namea[16];
  if ( *(_DWORD *)&namea[12] )
  {
    v61 = *(_DWORD *)&namea[24];
    v62 = *(net_IPAddr **)&namea[8];
    v63 = v154;
    do
    {
      *v63++ = 0;
    }
    while ( (int)v63 <= (int)&v155 );

    v64 = v158;
    do
    {
      *v64++ = 0;
    }
    while ( (int)v64 <= (int)&v159 );

    v159 = v61;
    if ( v61 <= 255 )
    {
      if ( v61 >= 255 )
      {
        v61 = 255;
      }

      if ( v60 != v158 )
      {
        v187 = v58;
        v208.array = v62;
        v186 = v57;
        *(_DWORD *)namea = v158;
        *(_DWORD *)&namea[4] = v60;
        *(_DWORD *)&namea[8] = v61;
        runtime_memmove();
        v57 = v186;
        v58 = v187;
        v62 = v208.array;
      }

      v66 = v154;
      v67 = v158;
      do
      {
        v68 = *v67++;
        *v66++ = v68;
      }
      while ( (int)v67 <= (int)&v159 );

      v43 = nullptr;
      data = nullptr;
    }
    else
    {
      v65 = v154;
      do
      {
        *v65++ = 0;
      }
      while ( (int)v65 <= (int)&v155 );

      v43 = vendor_golang_org_x_net_dns_dnsmessage_errCalcLen.tab;
      data = vendor_golang_org_x_net_dns_dnsmessage_errCalcLen.data;
    }

    v69 = &addrs.cname;
    v70 = v154;
    do
    {
      v71 = *v70++;
      v69->Data[0] = v71;
      v69 = (vendor_golang_org_x_net_dns_dnsmessage_Name *)((char *)v69 + 1);
    }
    while ( (int)v70 <= (int)&v155 );

    if ( !v43 )
    {
      addrs.addrs.array = v62;
      addrs.addrs.len = v57;
      addrs.addrs.cap = v58;
      addrs.err.tab = nullptr;
      addrs.err.data = nullptr;
      return addrs;
    }

    v72 = &addrs.cname;
    do
    {
      v72->Data[0] = 0;
      v72 = (vendor_golang_org_x_net_dns_dnsmessage_Name *)((char *)v72 + 1);
    }
    while ( (int)v72 <= (int)&addrs.cname.Length );

LABEL_x2854:
    addrs.addrs.array = nullptr;
    addrs.addrs.len = 0;
    addrs.addrs.cap = 0;
    addrs.err.tab = v43;
    addrs.err.data = data;
    return addrs;
  }

LABEL_x2C7C:
  v73 = (internal_abi_ITab *)v170;
  if ( !v170 )
  {
    goto LABEL_x2CD4;
  }

  v74 = &addrs.cname;
  do
  {
    v74->Data[0] = 0;
    v74 = (vendor_golang_org_x_net_dns_dnsmessage_Name *)((char *)v74 + 1);
  }
  while ( (int)v74 <= (int)&addrs.cname.Length );

  addrs.addrs.array = nullptr;
  addrs.addrs.len = 0;
  addrs.addrs.cap = 0;
  addrs.err.tab = v73;
  addrs.err.data = v196;
  return addrs;
}
