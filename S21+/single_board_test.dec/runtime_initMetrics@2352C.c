// runtime.initMetrics
void __gostk runtime_initMetrics()
{
  unsigned int v0; // r8
  int v1; // r10
  int v2; // r1
  float64 *v3; // r0
  signed __int32 i; // r0
  signed __int32 v5; // r2
  float64 *array; // r3
  float64 *v7; // r1
  float64 *v8; // r2
  _DWORD *v9; // r0
  int v10; // r2
  int v11; // r2
  int v12; // r0
  int v13; // r2
  _DWORD *v14; // r0
  int v15; // r2
  int v16; // r2
  int v17; // r0
  int v18; // r2
  _DWORD *v19; // r0
  int v20; // r2
  int v21; // r2
  int v22; // r0
  int v23; // r2
  _DWORD *v24; // r0
  int v25; // r2
  int v26; // r2
  int v27; // r0
  int v28; // r2
  _DWORD *v29; // r0
  int v30; // r2
  int v31; // r2
  int v32; // r0
  int v33; // r2
  _DWORD *v34; // r0
  int v35; // r2
  int v36; // r2
  int v37; // r0
  int v38; // r2
  _DWORD *v39; // r0
  int v40; // r2
  int v41; // r2
  int v42; // r0
  int v43; // r2
  _DWORD *v44; // r0
  int v45; // r2
  int v46; // r2
  int v47; // r0
  int v48; // r2
  _DWORD *v49; // r0
  int v50; // r2
  int v51; // r2
  int v52; // r0
  int v53; // r2
  _DWORD *v54; // r0
  int v55; // r2
  int v56; // r2
  int v57; // r0
  int v58; // r2
  _DWORD *v59; // r0
  int v60; // r2
  int v61; // r2
  int v62; // r0
  int v63; // r2
  _DWORD *v64; // r0
  int v65; // r2
  int v66; // r2
  int v67; // r0
  int v68; // r2
  _DWORD *v69; // r0
  int v70; // r2
  int v71; // r2
  int v72; // r0
  int v73; // r2
  _DWORD *v74; // r0
  int v75; // r2
  int v76; // r2
  int v77; // r0
  int v78; // r2
  _DWORD *v79; // r0
  int v80; // r2
  int v81; // r2
  int v82; // r0
  int v83; // r2
  _DWORD *v84; // r0
  int v85; // r2
  int v86; // r2
  int v87; // r0
  int v88; // r2
  _DWORD *v89; // r0
  int v90; // r2
  int v91; // r2
  int v92; // r0
  int v93; // r2
  _DWORD *v94; // r0
  int v95; // r2
  int v96; // r2
  int v97; // r0
  int v98; // r2
  _DWORD *v99; // r0
  int v100; // r2
  int v101; // r2
  int v102; // r0
  int v103; // r2
  _DWORD *v104; // r0
  int v105; // r2
  int v106; // r2
  int v107; // r0
  int v108; // r2
  _DWORD *v109; // r0
  int v110; // r2
  int v111; // r2
  int v112; // r0
  int v113; // r2
  _DWORD *v114; // r0
  int v115; // r2
  int v116; // r2
  int v117; // r0
  int v118; // r2
  _DWORD *v119; // r0
  int v120; // r2
  int v121; // r2
  int v122; // r0
  int v123; // r2
  _DWORD *v124; // r0
  int v125; // r2
  int v126; // r2
  int v127; // r0
  int v128; // r2
  _DWORD *v129; // r0
  int v130; // r2
  int v131; // r2
  int v132; // r0
  int v133; // r2
  _DWORD *v134; // r0
  int v135; // r2
  int v136; // r2
  _DWORD *v137; // r0
  int v138; // r2
  int v139; // r2
  _DWORD *v140; // r0
  int v141; // r2
  int v142; // r2
  int v143; // r0
  int v144; // r2
  _DWORD *v145; // r0
  int v146; // r2
  int v147; // r2
  int v148; // r0
  int v149; // r2
  _DWORD *v150; // r0
  int v151; // r2
  int v152; // r2
  int v153; // r0
  int v154; // r2
  _DWORD *v155; // r0
  int v156; // r2
  int v157; // r2
  _DWORD *v158; // r0
  int v159; // r2
  int v160; // r2
  _DWORD *v161; // r0
  int v162; // r2
  int v163; // r2
  _DWORD *v164; // r0
  int v165; // r2
  int v166; // r2
  int v167; // r0
  int v168; // r2
  _DWORD *v169; // r0
  int v170; // r2
  int v171; // r2
  int v172; // r0
  int v173; // r2
  _DWORD *v174; // r0
  int v175; // r2
  int v176; // r2
  int v177; // r0
  int v178; // r2
  _DWORD *v179; // r0
  int v180; // r2
  int v181; // r2
  int v182; // r0
  int v183; // r2
  _DWORD *v184; // r0
  int v185; // r2
  int v186; // r2
  int v187; // r0
  int v188; // r2
  _DWORD *v189; // r0
  int v190; // r2
  int v191; // r2
  int v192; // r0
  int v193; // r2
  _DWORD *v194; // r0
  int v195; // r2
  int v196; // r2
  int v197; // r0
  int v198; // r2
  _DWORD *v199; // r0
  int v200; // r2
  int v201; // r2
  int v202; // r0
  int v203; // r2
  _DWORD *v204; // r0
  int v205; // r2
  int v206; // r2
  int v207; // r0
  int v208; // r2
  _DWORD *v209; // r0
  int v210; // r1
  int v211; // r2
  int v212; // r2
  int v213; // r1
  int v214; // r3
  int v215; // r4
  int v216; // r6
  int v217; // r9
  unsigned int v218; // lr
  _DWORD *v219; // r0
  int v220; // r1
  int v221; // r1
  int v222; // r0
  int v223; // r1
  _DWORD *v224; // r0
  int v225; // r2
  int v226; // r2
  int v227; // r0
  int v228; // r2
  _DWORD *v229; // r0
  int v230; // r2
  int v231; // r2
  int v232; // r0
  int v233; // r2
  _DWORD *v234; // r0
  int v235; // r1
  int v236; // r2
  int v237; // r2
  int v238; // r1
  int v239; // r2
  int v240; // r3
  int v241; // r5
  int v242; // r12
  _DWORD *v243; // r0
  int v244; // r1
  int v245; // r1
  _DWORD *v246; // r0
  int v247; // r2
  int v248; // r2
  _DWORD *v249; // r0
  int v250; // r2
  int v251; // r2
  _DWORD *v252; // r0
  int v253; // r2
  int v254; // r2
  _DWORD *v255; // r0
  int v256; // r2
  int v257; // r2
  _DWORD *v258; // r0
  int v259; // r2
  int v260; // r2
  _DWORD *v261; // r0
  int v262; // r2
  int v263; // r2
  _DWORD *v264; // r0
  int v265; // r2
  int v266; // r2
  _DWORD *v267; // r0
  runtime_hmap *v268; // r3
  int v269; // r3
  int v270; // r3
  internal_godebugs_Info *v271; // r0
  int j; // r3
  int v273; // r3
  _DWORD *v274; // r0
  int v275; // r3
  int v276; // r3
  _slice_float64 et; // [sp+4h] [bp-120h]
  string len; // [sp+8h] [bp-11Ch]
  string cap; // [sp+Ch] [bp-118h]
  string capa; // [sp+Ch] [bp-118h]
  string capb; // [sp+Ch] [bp-118h]
  string capc; // [sp+Ch] [bp-118h]
  string capd; // [sp+Ch] [bp-118h]
  string cape; // [sp+Ch] [bp-118h]
  string capf; // [sp+Ch] [bp-118h]
  string capg; // [sp+Ch] [bp-118h]
  string caph; // [sp+Ch] [bp-118h]
  string capi; // [sp+Ch] [bp-118h]
  string capj; // [sp+Ch] [bp-118h]
  string capk; // [sp+Ch] [bp-118h]
  string capl; // [sp+Ch] [bp-118h]
  string capm; // [sp+Ch] [bp-118h]
  string capn; // [sp+Ch] [bp-118h]
  string capo; // [sp+Ch] [bp-118h]
  string capp; // [sp+Ch] [bp-118h]
  string capq; // [sp+Ch] [bp-118h]
  string capr; // [sp+Ch] [bp-118h]
  string caps; // [sp+Ch] [bp-118h]
  string capt; // [sp+Ch] [bp-118h]
  string capu; // [sp+Ch] [bp-118h]
  string capv; // [sp+Ch] [bp-118h]
  string capw; // [sp+Ch] [bp-118h]
  string capx; // [sp+Ch] [bp-118h]
  string capy; // [sp+Ch] [bp-118h]
  string capz; // [sp+Ch] [bp-118h]
  string capba; // [sp+Ch] [bp-118h]
  string capbb; // [sp+Ch] [bp-118h]
  string capbc; // [sp+Ch] [bp-118h]
  string capbd; // [sp+Ch] [bp-118h]
  string capbe; // [sp+Ch] [bp-118h]
  string capbf; // [sp+Ch] [bp-118h]
  string capbg; // [sp+Ch] [bp-118h]
  string capbh; // [sp+Ch] [bp-118h]
  string capbi; // [sp+Ch] [bp-118h]
  string capbj; // [sp+Ch] [bp-118h]
  string capbk; // [sp+Ch] [bp-118h]
  string capbl; // [sp+Ch] [bp-118h]
  string capbm; // [sp+Ch] [bp-118h]
  string capbn; // [sp+Ch] [bp-118h]
  string capbo; // [sp+Ch] [bp-118h]
  string capbp; // [sp+Ch] [bp-118h]
  string capbq; // [sp+Ch] [bp-118h]
  string capbr; // [sp+Ch] [bp-118h]
  string capbs; // [sp+Ch] [bp-118h]
  string capbt; // [sp+Ch] [bp-118h]
  string capbu; // [sp+Ch] [bp-118h]
  string capbv; // [sp+Ch] [bp-118h]
  string capbw; // [sp+Ch] [bp-118h]
  string capbx; // [sp+Ch] [bp-118h]
  string capby; // [sp+Ch] [bp-118h]
  string capbz; // [sp+Ch] [bp-118h]
  string capca; // [sp+Ch] [bp-118h]
  string capcb; // [sp+Ch] [bp-118h]
  string capcc; // [sp+Ch] [bp-118h]
  runtime_slice a2; // [sp+18h] [bp-10Ch]
  string a2a; // [sp+18h] [bp-10Ch]
  string s; // [sp+20h] [bp-104h]
  int v338; // [sp+30h] [bp-F4h]
  int v339; // [sp+34h] [bp-F0h]
  int v340; // [sp+38h] [bp-ECh]
  int v341; // [sp+3Ch] [bp-E8h]
  int v342; // [sp+44h] [bp-E0h]
  int v343; // [sp+48h] [bp-DCh]
  int v344; // [sp+4Ch] [bp-D8h]
  int v345; // [sp+50h] [bp-D4h]
  int v346; // [sp+54h] [bp-D0h]
  int v347; // [sp+58h] [bp-CCh]
  int v348; // [sp+5Ch] [bp-C8h]
  int v349; // [sp+60h] [bp-C4h]
  int v350; // [sp+64h] [bp-C0h]
  int v351; // [sp+68h] [bp-BCh]
  int v352; // [sp+6Ch] [bp-B8h]
  int v353; // [sp+70h] [bp-B4h]
  int v354; // [sp+74h] [bp-B0h]
  int v355; // [sp+78h] [bp-ACh]
  int v356; // [sp+7Ch] [bp-A8h]
  int v357; // [sp+80h] [bp-A4h]
  int v358; // [sp+84h] [bp-A0h]
  int v359; // [sp+88h] [bp-9Ch]
  int v360; // [sp+8Ch] [bp-98h]
  int v361; // [sp+90h] [bp-94h]
  int v362; // [sp+94h] [bp-90h]
  int v363; // [sp+98h] [bp-8Ch]
  int v364; // [sp+9Ch] [bp-88h]
  int v365; // [sp+A0h] [bp-84h]
  int v366; // [sp+A4h] [bp-80h]
  int v367; // [sp+A8h] [bp-7Ch]
  int v368; // [sp+ACh] [bp-78h]
  int v369; // [sp+B0h] [bp-74h]
  int v370; // [sp+B4h] [bp-70h]
  int v371; // [sp+B8h] [bp-6Ch]
  int v372; // [sp+BCh] [bp-68h]
  int v373; // [sp+C0h] [bp-64h]
  int v374; // [sp+C4h] [bp-60h]
  int v375; // [sp+C8h] [bp-5Ch]
  int v376; // [sp+CCh] [bp-58h]
  int v377; // [sp+D0h] [bp-54h]
  int v378; // [sp+D4h] [bp-50h]
  int v379; // [sp+D8h] [bp-4Ch]
  int v380; // [sp+DCh] [bp-48h]
  int v381; // [sp+E8h] [bp-3Ch]
  _BYTE v382[4]; // [sp+ECh] [bp-38h] BYREF
  int v383; // [sp+F0h] [bp-34h]
  _BYTE v384[4]; // [sp+F4h] [bp-30h] BYREF
  int v385; // [sp+F8h] [bp-2Ch]
  internal_godebugs_Info info; // [sp+FCh] [bp-28h]
  internal_godebugs_Info *v387; // [sp+11Ch] [bp-8h]
  runtime_hmap *h; // [sp+120h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !runtime_metricsInit )
  {
    v3 = (float64 *)runtime_makeslice((internal_abi_Type *)&RTYPE_float64, 68, 69);
    runtime_sizeClassBuckets.len = 68;
    runtime_sizeClassBuckets.cap = 69;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)v0 = v3;
      *(_DWORD *)(v0 + 4) = runtime_sizeClassBuckets.array;
    }

    runtime_sizeClassBuckets.array = v3;
    *v3 = 1.0;
    for ( i = 1; i < 68; ++i )
    {
      if ( (unsigned int)i >= runtime_sizeClassBuckets.len )
      {
        runtime_panicIndex();
      }

      runtime_sizeClassBuckets.array[i] = (double)(unsigned __int16)(runtime_class_to_size[i] + 1);
    }

    v5 = runtime_sizeClassBuckets.len + 1;
    array = runtime_sizeClassBuckets.array;
    if ( runtime_sizeClassBuckets.cap < (unsigned int)(runtime_sizeClassBuckets.len + 1) )
    {
      a2 = runtime_growslice(
             runtime_sizeClassBuckets.array,
             runtime_sizeClassBuckets.len + 1,
             runtime_sizeClassBuckets.cap,
             1,
             (internal_abi_Type *)&RTYPE_float64);
      v7 = (float64 *)a2.array;
      v5 = a2.len;
      runtime_sizeClassBuckets.cap = a2.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v0 = v7;
        *(_DWORD *)(v0 + 4) = runtime_sizeClassBuckets.array;
      }

      runtime_sizeClassBuckets.array = v7;
      array = v7;
    }

    runtime_sizeClassBuckets.len = v5;
    array[v5 - 1] = INFINITY;
    et = runtime_timeHistogramMetricsBuckets();
    v8 = et.array;
    runtime_timeHistBuckets.len = et.len;
    runtime_timeHistBuckets.cap = et.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)v0 = v8;
      *(_DWORD *)(v0 + 4) = runtime_timeHistBuckets.array;
    }

    runtime_timeHistBuckets.array = v8;
    h = runtime_makemap((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, 56, nullptr);
    cap.str = (uint8 *)"/cgo/go-to-c-calls:calls";
    cap.len = 24;
    v9 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, cap);
    *v9 = 0;
    v9[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v10 = v9[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v11;
    }

    v9[2] = off_32358C;
    v12 = 0;
    v13 = 0;
    while ( v12 <= 0 )
    {
      v13 |= 4u;
      v12 = 1;
    }

    v378 = v13;
    capa.str = (uint8 *)"/cpu/classes/gc/mark/assist:cpu-seconds";
    capa.len = 39;
    v14 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capa);
    *v14 = v378;
    v14[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v15 = v14[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v16;
    }

    v14[2] = off_3235B8;
    v17 = 0;
    v18 = 0;
    while ( v17 <= 0 )
    {
      v18 |= 4u;
      v17 = 1;
    }

    v377 = v18;
    capb.str = (uint8 *)"/cpu/classes/gc/mark/dedicated:cpu-seconds";
    capb.len = 42;
    v19 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capb);
    *v19 = v377;
    v19[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v20 = v19[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v21;
    }

    v19[2] = off_3235E4;
    v22 = 0;
    v23 = 0;
    while ( v22 <= 0 )
    {
      v23 |= 4u;
      v22 = 1;
    }

    v376 = v23;
    capc.str = (uint8 *)"/cpu/classes/gc/mark/idle:cpu-seconds";
    capc.len = 37;
    v24 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capc);
    *v24 = v376;
    v24[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v25 = v24[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v26;
    }

    v24[2] = off_323610;
    v27 = 0;
    v28 = 0;
    while ( v27 <= 0 )
    {
      v28 |= 4u;
      v27 = 1;
    }

    v375 = v28;
    capd.str = (uint8 *)"/cpu/classes/gc/pause:cpu-seconds";
    capd.len = 33;
    v29 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capd);
    *v29 = v375;
    v29[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v30 = v29[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v31;
    }

    v29[2] = off_32363C;
    v32 = 0;
    v33 = 0;
    while ( v32 <= 0 )
    {
      v33 |= 4u;
      v32 = 1;
    }

    v374 = v33;
    cape.str = (uint8 *)"/cpu/classes/gc/total:cpu-seconds";
    cape.len = 33;
    v34 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, cape);
    *v34 = v374;
    v34[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v35 = v34[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v36;
    }

    v34[2] = off_32365C;
    v37 = 0;
    v38 = 0;
    while ( v37 <= 0 )
    {
      v38 |= 4u;
      v37 = 1;
    }

    v373 = v38;
    capf.str = (uint8 *)"/cpu/classes/idle:cpu-seconds";
    capf.len = 29;
    v39 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capf);
    *v39 = v373;
    v39[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v40 = v39[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v41;
    }

    v39[2] = off_323660;
    v42 = 0;
    v43 = 0;
    while ( v42 <= 0 )
    {
      v43 |= 4u;
      v42 = 1;
    }

    v372 = v43;
    capg.str = (uint8 *)"/cpu/classes/scavenge/assist:cpu-seconds";
    capg.len = 40;
    v44 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capg);
    *v44 = v372;
    v44[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v45 = v44[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v46;
    }

    v44[2] = off_323664;
    v47 = 0;
    v48 = 0;
    while ( v47 <= 0 )
    {
      v48 |= 4u;
      v47 = 1;
    }

    v371 = v48;
    caph.str = (uint8 *)"/cpu/classes/scavenge/background:cpu-seconds";
    caph.len = 44;
    v49 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, caph);
    *v49 = v371;
    v49[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v50 = v49[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v51;
    }

    v49[2] = &off_323668;
    v52 = 0;
    v53 = 0;
    while ( v52 <= 0 )
    {
      v53 |= 4u;
      v52 = 1;
    }

    v370 = v53;
    capi.str = (uint8 *)"/cpu/classes/scavenge/total:cpu-seconds";
    capi.len = 39;
    v54 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capi);
    *v54 = v370;
    v54[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v55 = v54[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v56;
    }

    v54[2] = off_323590;
    v57 = 0;
    v58 = 0;
    while ( v57 <= 0 )
    {
      v58 |= 4u;
      v57 = 1;
    }

    v369 = v58;
    capj.str = (uint8 *)"/cpu/classes/total:cpu-seconds";
    capj.len = 30;
    v59 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capj);
    *v59 = v369;
    v59[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v60 = v59[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v61;
    }

    v59[2] = off_323594;
    v62 = 0;
    v63 = 0;
    while ( v62 <= 0 )
    {
      v63 |= 4u;
      v62 = 1;
    }

    v368 = v63;
    capk.str = (uint8 *)"/cpu/classes/user:cpu-seconds";
    capk.len = 29;
    v64 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capk);
    *v64 = v368;
    v64[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v65 = v64[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v66;
    }

    v64[2] = off_323598;
    v67 = 0;
    v68 = 0;
    while ( v67 <= 0 )
    {
      v68 |= 2u;
      v67 = 1;
    }

    v367 = v68;
    capl.str = (uint8 *)"/gc/cycles/automatic:gc-cycles";
    capl.len = 30;
    v69 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capl);
    *v69 = v367;
    v69[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v70 = v69[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v71;
    }

    v69[2] = off_32359C;
    v72 = 0;
    v73 = 0;
    while ( v72 <= 0 )
    {
      v73 |= 2u;
      v72 = 1;
    }

    v366 = v73;
    capm.str = (uint8 *)"/gc/cycles/forced:gc-cycles";
    capm.len = 27;
    v74 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capm);
    *v74 = v366;
    v74[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v75 = v74[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v76;
    }

    v74[2] = off_3235A0;
    v77 = 0;
    v78 = 0;
    while ( v77 <= 0 )
    {
      v78 |= 2u;
      v77 = 1;
    }

    v365 = v78;
    capn.str = (uint8 *)"/gc/cycles/total:gc-cycles";
    capn.len = 26;
    v79 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capn);
    *v79 = v365;
    v79[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v80 = v79[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v81;
    }

    v79[2] = off_3235A4;
    v82 = 0;
    v83 = 0;
    while ( v82 <= 0 )
    {
      v83 |= 8u;
      v82 = 1;
    }

    v364 = v83;
    capo.str = (uint8 *)"/gc/scan/globals:bytes";
    capo.len = 22;
    v84 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capo);
    *v84 = v364;
    v84[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v85 = v84[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v86;
    }

    v84[2] = off_3235A8;
    v87 = 0;
    v88 = 0;
    while ( v87 <= 0 )
    {
      v88 |= 8u;
      v87 = 1;
    }

    v363 = v88;
    capp.str = (uint8 *)"/gc/scan/heap:bytes";
    capp.len = 19;
    v89 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capp);
    *v89 = v363;
    v89[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v90 = v89[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v91;
    }

    v89[2] = off_3235AC;
    v92 = 0;
    v93 = 0;
    while ( v92 <= 0 )
    {
      v93 |= 8u;
      v92 = 1;
    }

    v362 = v93;
    capq.str = (uint8 *)"/gc/scan/stack:bytes";
    capq.len = 20;
    v94 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capq);
    *v94 = v362;
    v94[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v95 = v94[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v96;
    }

    v94[2] = L"(\bL\b";
    v97 = 0;
    v98 = 0;
    while ( v97 <= 0 )
    {
      v98 |= 8u;
      v97 = 1;
    }

    v361 = v98;
    capr.str = (uint8 *)"/gc/scan/total:bytes";
    capr.len = 20;
    v99 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capr);
    *v99 = v361;
    v99[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v100 = v99[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v101;
    }

    v99[2] = L"L\b";
    v102 = 0;
    v103 = 0;
    while ( v102 <= 0 )
    {
      v103 |= 1u;
      v102 = 1;
    }

    v360 = v103;
    caps.str = (uint8 *)"/gc/heap/allocs-by-size:bytes";
    caps.len = 29;
    v104 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, caps);
    *v104 = v360;
    v104[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v105 = v104[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v106;
    }

    v104[2] = "p";
    v107 = 0;
    v108 = 0;
    while ( v107 <= 0 )
    {
      v108 |= 1u;
      v107 = 1;
    }

    v359 = v108;
    capt.str = (uint8 *)"/gc/heap/allocs:bytes";
    capt.len = 21;
    v109 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capt);
    *v109 = v359;
    v109[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v110 = v109[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v111;
    }

    v109[2] = off_3235C0;
    v112 = 0;
    v113 = 0;
    while ( v112 <= 0 )
    {
      v113 |= 1u;
      v112 = 1;
    }

    v358 = v113;
    capu.str = (uint8 *)"/gc/heap/allocs:objects";
    capu.len = 23;
    v114 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capu);
    *v114 = v358;
    v114[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v115 = v114[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v116;
    }

    v114[2] = off_3235C4;
    v117 = 0;
    v118 = 0;
    while ( v117 <= 0 )
    {
      v118 |= 1u;
      v117 = 1;
    }

    v357 = v118;
    capv.str = (uint8 *)"/gc/heap/frees-by-size:bytes";
    capv.len = 28;
    v119 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capv);
    *v119 = v357;
    v119[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v120 = v119[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v121;
    }

    v119[2] = off_3235C8;
    v122 = 0;
    v123 = 0;
    while ( v122 <= 0 )
    {
      v123 |= 1u;
      v122 = 1;
    }

    v356 = v123;
    capw.str = (uint8 *)"/gc/heap/frees:bytes";
    capw.len = 20;
    v124 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capw);
    *v124 = v356;
    v124[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v125 = v124[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v126;
    }

    v124[2] = off_3235CC;
    v127 = 0;
    v128 = 0;
    while ( v127 <= 0 )
    {
      v128 |= 1u;
      v127 = 1;
    }

    v355 = v128;
    capx.str = (uint8 *)"/gc/heap/frees:objects";
    capx.len = 22;
    v129 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capx);
    *v129 = v355;
    v129[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v130 = v129[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v131;
    }

    v129[2] = off_3235D0;
    v132 = 0;
    v133 = 0;
    while ( v132 <= 0 )
    {
      v133 |= 2u;
      v132 = 1;
    }

    v354 = v133;
    capy.str = (uint8 *)"/gc/heap/goal:bytes";
    capy.len = 19;
    v134 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capy);
    *v134 = v354;
    v134[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v135 = v134[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v136;
    }

    v134[2] = off_3235D4;
    capz.str = (uint8 *)"/gc/gomemlimit:bytes";
    capz.len = 20;
    v137 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capz);
    *v137 = 0;
    v137[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v138 = v137[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v139;
    }

    v137[2] = off_3235D8;
    capba.str = (uint8 *)"/gc/gogc:percent";
    capba.len = 16;
    v140 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capba);
    *v140 = 0;
    v140[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v141 = v140[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v142;
    }

    v140[2] = off_3235DC;
    v143 = 0;
    v144 = 0;
    while ( v143 <= 0 )
    {
      v144 |= 1u;
      v143 = 1;
    }

    v353 = v144;
    capbb.str = (uint8 *)"/gc/heap/live:bytes";
    capbb.len = 19;
    v145 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capbb);
    *v145 = v353;
    v145[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v146 = v145[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v147;
    }

    v145[2] = off_3235E0;
    v148 = 0;
    v149 = 0;
    while ( v148 <= 0 )
    {
      v149 |= 1u;
      v148 = 1;
    }

    v352 = v149;
    capbc.str = (uint8 *)"/gc/heap/objects:objects";
    capbc.len = 24;
    v150 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capbc);
    *v150 = v352;
    v150[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v151 = v150[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v152;
    }

    v150[2] = off_3235E8;
    v153 = 0;
    v154 = 0;
    while ( v153 <= 0 )
    {
      v154 |= 1u;
      v153 = 1;
    }

    v351 = v154;
    capbd.str = (uint8 *)"/gc/heap/tiny/allocs:objects";
    capbd.len = 28;
    v155 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capbd);
    *v155 = v351;
    v155[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v156 = v155[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v157;
    }

    v155[2] = off_3235EC;
    capbe.str = (uint8 *)"/gc/limiter/last-enabled:gc-cycle";
    capbe.len = 33;
    v158 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capbe);
    *v158 = 0;
    v158[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v159 = v158[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v160;
    }

    v158[2] = off_3235F0;
    capbf.str = (uint8 *)"/gc/pauses:seconds";
    capbf.len = 18;
    v161 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capbf);
    *v161 = 0;
    v161[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v162 = v161[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v163;
    }

    v161[2] = off_3235F4;
    capbg.str = (uint8 *)"/gc/stack/starting-size:bytes";
    capbg.len = 29;
    v164 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capbg);
    *v164 = 0;
    v164[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v165 = v164[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v166;
    }

    v164[2] = off_3235F8;
    v167 = 0;
    v168 = 0;
    while ( v167 <= 0 )
    {
      v168 |= 1u;
      v167 = 1;
    }

    v350 = v168;
    capbh.str = (uint8 *)"/memory/classes/heap/free:bytes";
    capbh.len = 31;
    v169 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capbh);
    *v169 = v350;
    v169[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v170 = v169[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v171;
    }

    v169[2] = off_3235FC;
    v172 = 0;
    v173 = 0;
    while ( v172 <= 0 )
    {
      v173 |= 1u;
      v172 = 1;
    }

    v349 = v173;
    capbi.str = (uint8 *)"/memory/classes/heap/objects:bytes";
    capbi.len = 34;
    v174 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capbi);
    *v174 = v349;
    v174[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v175 = v174[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v176;
    }

    v174[2] = "0\a\b";
    v177 = 0;
    v178 = 0;
    while ( v177 <= 0 )
    {
      v178 |= 1u;
      v177 = 1;
    }

    v348 = v178;
    capbj.str = (uint8 *)"/memory/classes/heap/released:bytes";
    capbj.len = 35;
    v179 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capbj);
    *v179 = v348;
    v179[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v180 = v179[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v181;
    }

    v179[2] = "T\a\b";
    v182 = 0;
    v183 = 0;
    while ( v182 <= 0 )
    {
      v183 |= 1u;
      v182 = 1;
    }

    v347 = v183;
    capbk.str = (uint8 *)"/memory/classes/heap/stacks:bytes";
    capbk.len = 33;
    v184 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capbk);
    *v184 = v347;
    v184[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v185 = v184[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v186;
    }

    v184[2] = "x\a\b";
    v187 = 0;
    v188 = 0;
    while ( v187 <= 0 )
    {
      v188 |= 1u;
      v187 = 1;
    }

    v346 = v188;
    capbl.str = (uint8 *)"/memory/classes/heap/unused:bytes";
    capbl.len = 33;
    v189 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capbl);
    *v189 = v346;
    v189[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v190 = v189[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v191;
    }

    v189[2] = off_32360C;
    v192 = 0;
    v193 = 0;
    while ( v192 <= 0 )
    {
      v193 |= 2u;
      v192 = 1;
    }

    v345 = v193;
    capbm.str = (uint8 *)"/memory/classes/metadata/mcache/free:bytes";
    capbm.len = 42;
    v194 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capbm);
    *v194 = v345;
    v194[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v195 = v194[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v196;
    }

    v194[2] = off_323614;
    v197 = 0;
    v198 = 0;
    while ( v197 <= 0 )
    {
      v198 |= 2u;
      v197 = 1;
    }

    v344 = v198;
    capbn.str = (uint8 *)"/memory/classes/metadata/mcache/inuse:bytes";
    capbn.len = 43;
    v199 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capbn);
    *v199 = v344;
    v199[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v200 = v199[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v201;
    }

    v199[2] = off_323618;
    v202 = 0;
    v203 = 0;
    while ( v202 <= 0 )
    {
      v203 |= 2u;
      v202 = 1;
    }

    v343 = v203;
    capbo.str = (uint8 *)"/memory/classes/metadata/mspan/free:bytes";
    capbo.len = 41;
    v204 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capbo);
    *v204 = v343;
    v204[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v205 = v204[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v206;
    }

    v204[2] = "(\b\b";
    v207 = 0;
    v208 = 0;
    while ( v207 <= 0 )
    {
      v208 |= 2u;
      v207 = 1;
    }

    v342 = v208;
    capbp.str = (uint8 *)"/memory/classes/metadata/mspan/inuse:bytes";
    capbp.len = 42;
    v209 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capbp);
    *v209 = v342;
    v210 = 0;
    v209[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v211 = v209[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v212;
    }

    v209[2] = "\\\b\b";
    ((void (__fastcall *)(int, _BYTE *))loc_8ECC8)(v210, v384);
    v385 = 1;
    v213 = 0;
    v214 = 0;
    v215 = 0;
    while ( v213 < 2 )
    {
      if ( *(_DWORD *)&v384[4 * v213] >> 6 )
      {
        runtime_panicIndexU();
      }

      v216 = *(_DWORD *)&v384[4 * v213] & 0x3F;
      v0 = 1;
      v217 = 1 << (v216 - 32);
      v218 = 1u >> (32 - v216);
      ++v213;
      v215 |= 1 << v216;
      if ( (unsigned int)(32 - v216) >= 256 )
      {
        v218 = 0;
      }

      if ( (unsigned int)(v216 - 32) >= 256 )
      {
        v217 = 0;
      }

      v214 |= v218 | v217;
    }

    v380 = v214;
    capbq.str = (uint8 *)"/memory/classes/metadata/other:bytes";
    capbq.len = 36;
    v219 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capbq);
    *v219 = v215;
    v219[1] = v380;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v220 = v219[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v221;
    }

    v219[2] = off_323624;
    v222 = 0;
    v223 = 0;
    while ( v222 <= 0 )
    {
      v223 |= 2u;
      v222 = 1;
    }

    v341 = v223;
    capbr.str = (uint8 *)"/memory/classes/os-stacks:bytes";
    capbr.len = 31;
    v224 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capbr);
    *v224 = v341;
    v224[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v225 = v224[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v226;
    }

    v224[2] = off_323628;
    v227 = 0;
    v228 = 0;
    while ( v227 <= 0 )
    {
      v228 |= 2u;
      v227 = 1;
    }

    v340 = v228;
    capbs.str = (uint8 *)"/memory/classes/other:bytes";
    capbs.len = 27;
    v229 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capbs);
    *v229 = v340;
    v229[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v230 = v229[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v231;
    }

    v229[2] = off_32362C;
    v232 = 0;
    v233 = 0;
    while ( v232 <= 0 )
    {
      v233 |= 2u;
      v232 = 1;
    }

    v339 = v233;
    capbt.str = (uint8 *)"/memory/classes/profiling/buckets:bytes";
    capbt.len = 39;
    v234 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capbt);
    *v234 = v339;
    v235 = 0;
    v234[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v236 = v234[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v237;
    }

    v234[2] = off_323630;
    ((void (__fastcall *)(int, _BYTE *))loc_8ECC8)(v235, v382);
    v383 = 1;
    v238 = 0;
    v239 = 0;
    v240 = 0;
    while ( v238 < 2 )
    {
      if ( *(_DWORD *)&v382[4 * v238] >> 6 )
      {
        runtime_panicIndexU();
      }

      v241 = *(_DWORD *)&v382[4 * v238] & 0x3F;
      v0 = 1u >> (32 - v241);
      v242 = 1 << (v241 - 32);
      ++v238;
      v239 |= 1 << v241;
      if ( (unsigned int)(v241 - 32) >= 256 )
      {
        v242 = 0;
      }

      if ( (unsigned int)(32 - v241) >= 256 )
      {
        v0 = 0;
      }

      v240 |= v242 | v0;
    }

    v338 = v239;
    v379 = v240;
    capbu.str = (uint8 *)"/memory/classes/total:bytes";
    capbu.len = 27;
    v243 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capbu);
    *v243 = v338;
    v243[1] = v379;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v244 = v243[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v245;
    }

    v243[2] = "0\t\b";
    capbv.str = (uint8 *)"/sched/gomaxprocs:threads";
    capbv.len = 25;
    v246 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capbv);
    *v246 = 0;
    v246[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v247 = v246[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v248;
    }

    v246[2] = off_323638;
    capbw.str = (uint8 *)"/sched/goroutines:goroutines";
    capbw.len = 28;
    v249 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capbw);
    *v249 = 0;
    v249[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v250 = v249[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v251;
    }

    v249[2] = "8\n\b";
    capbx.str = (uint8 *)"/sched/latencies:seconds";
    capbx.len = 24;
    v252 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capbx);
    *v252 = 0;
    v252[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v253 = v252[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v254;
    }

    v252[2] = "|\n\b";
    capby.str = (uint8 *)"/sched/pauses/stopping/gc:seconds";
    capby.len = 33;
    v255 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capby);
    *v255 = 0;
    v255[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v256 = v255[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v257;
    }

    v255[2] = off_323648;
    capbz.str = (uint8 *)"/sched/pauses/stopping/other:seconds";
    capbz.len = 36;
    v258 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capbz);
    *v258 = 0;
    v258[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v259 = v258[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v260;
    }

    v258[2] = off_32364C;
    capca.str = (uint8 *)"/sched/pauses/total/gc:seconds";
    capca.len = 30;
    v261 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capca);
    *v261 = 0;
    v261[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v262 = v261[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v263;
    }

    v261[2] = "0\v\b";
    capcb.str = (uint8 *)"/sched/pauses/total/other:seconds";
    capcb.len = 33;
    v264 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capcb);
    *v264 = 0;
    v264[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v265 = v264[2];
      runtime_gcWriteBarrier1();
      *(_DWORD *)v0 = v266;
    }

    v264[2] = "l\v\b";
    capcc.str = (uint8 *)"/sync/mutex/wait/total:seconds";
    capcc.len = 30;
    v267 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_runtime_metricData, h, capcc);
    *v267 = 0;
    v267[1] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v269 = v267[2];
      runtime_gcWriteBarrier3();
      *(_DWORD *)v0 = v270;
      v268 = h;
      *(_DWORD *)(v0 + 4) = h;
      *(_DWORD *)(v0 + 8) = runtime_metrics;
    }
    else
    {
      v268 = h;
    }

    v267[2] = off_323658;
    runtime_metrics = (map_string_runtime_metricData_0)v268;
    v271 = internal_godebugs_All.array;
    for ( j = internal_godebugs_All.len; j > 0; j = v273 - 1 )
    {
      v387 = v271;
      ((void (*)(void))loc_8F094)();
      if ( !info.Opaque )
      {
        v381 = v273;
        len.str = (uint8 *)"/godebug/non-default-behavior/";
        len.len = 30;
        a2a.str = (uint8 *)":events";
        a2a.len = 7;
        s = runtime_concatstring3(nullptr, len, info.Name, a2a);
        v274 = runtime_mapassign_faststr(
                 (internal_abi_MapType *)&RTYPE_map_string_runtime_metricData,
                 (runtime_hmap *)runtime_metrics,
                 s);
        *v274 = 0;
        v274[1] = 0;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v275 = v274[2];
          runtime_gcWriteBarrier1();
          *(_DWORD *)v0 = v276;
        }

        v274[2] = &off_32352C;
        v273 = v381;
      }

      v271 = v387 + 1;
    }

    runtime_metricsInit = 1;
  }
}
