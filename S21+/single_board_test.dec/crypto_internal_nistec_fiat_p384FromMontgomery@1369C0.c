// crypto/internal/nistec/fiat.p384FromMontgomery
void __gostk crypto_internal_nistec_fiat_p384FromMontgomery(
        crypto_internal_nistec_fiat_p384NonMontgomeryDomainFieldElement *out1,
        crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *arg1)
{
  int v2; // r10
  int v3; // r1
  uint64 x; // krD8_8
  uint64 v5; // krE8_8
  uint64 v6; // kr100_8
  uint64 v7; // kr108_8
  uint64 v8; // kr110_8
  uint64 v9; // kr118_8
  uint64 v10; // krE0_8
  uint64 v11; // kr120_8
  unsigned __int64 v12; // kr138_8
  uint64 v13; // kr140_8
  uint64 v14; // kr148_8
  uint64 v15; // kr150_8
  unsigned __int64 v16; // krF0_8
  unsigned int v17; // r8
  uint64 v18; // r6
  unsigned int v19; // r9
  uint64 v20; // kr170_8
  unsigned int v21; // r9
  unsigned int v22; // lr
  unsigned int v23; // r9
  uint64 v24; // r0
  unsigned int v25; // r2
  uint64 v26; // kr180_8
  unsigned int v27; // r8
  unsigned __int64 v28; // kr198_8
  uint64 v29; // krF8_8
  uint64 v30; // kr128_8
  uint64 v31; // kr1B0_8
  uint64 v32; // r6
  unsigned int v33; // r9
  unsigned int v34; // r9
  unsigned int v35; // r9
  uint64 v36; // r0
  unsigned int v37; // r2
  uint64 v38; // kr1C8_8
  unsigned int v39; // r8
  unsigned int v40; // r8
  unsigned __int64 v41; // kr1D0_8
  unsigned __int64 v42; // kr1E8_8
  unsigned __int64 v43; // kr1F0_8
  uint64 v44; // kr208_8
  uint64 v45; // r6
  unsigned int v46; // r9
  unsigned int v47; // r9
  unsigned int v48; // r9
  uint64 v49; // r0
  unsigned int v50; // r2
  uint64 v51; // kr220_8
  unsigned int v52; // r8
  unsigned int v53; // r8
  unsigned __int64 v54; // kr228_8
  uint64 v55; // kr238_8
  unsigned __int64 v56; // kr248_8
  unsigned __int64 v57; // kr130_8
  unsigned __int64 v58; // kr250_8
  uint64 v59; // kr268_8
  unsigned int v60; // r12
  unsigned int v61; // r8
  unsigned int v62; // r12
  unsigned int v63; // r12
  uint64 v64; // r0
  unsigned int v65; // r2
  uint64 v66; // kr288_8
  unsigned __int64 v67; // kr290_8
  uint64 v68; // kr2A0_8
  unsigned __int64 v69; // kr2B0_8
  uint64 v70; // kr158_8
  unsigned __int64 v71; // kr2B8_8
  unsigned int v72; // lr
  int v73; // r2
  unsigned int v74; // r9
  unsigned int v75; // r9
  unsigned int v76; // r9
  unsigned int v77; // r12
  uint64 v78; // r0
  uint64 v79; // kr2E0_8
  uint64 v80; // r2
  uint64 v81; // kr2E8_8
  unsigned __int64 v82; // kr2F8_8
  uint64 v83; // kr300_8
  uint64 v84; // r8
  unsigned int v85; // r12
  unsigned __int64 v86; // kr318_8
  int v87; // r12
  bool v88; // cf
  int v89; // r12
  int v90; // lr
  retval_A9E20 v91; // [sp+14h] [bp-444h]
  retval_A9E20 v92; // [sp+14h] [bp-444h]
  retval_A9E20 v93; // [sp+14h] [bp-444h]
  retval_A9E20 v94; // [sp+14h] [bp-444h]
  retval_A9E20 v95; // [sp+14h] [bp-444h]
  retval_A9E20 v96; // [sp+14h] [bp-444h]
  retval_A9E20 v97; // [sp+14h] [bp-444h]
  retval_A9E20 v98; // [sp+14h] [bp-444h]
  retval_A9E20 v99; // [sp+14h] [bp-444h]
  retval_A9E20 v100; // [sp+14h] [bp-444h]
  retval_A9E20 v101; // [sp+14h] [bp-444h]
  int v102; // [sp+2Ch] [bp-42Ch]
  int v103; // [sp+34h] [bp-424h]
  unsigned int v104; // [sp+38h] [bp-420h]
  int v105; // [sp+3Ch] [bp-41Ch]
  unsigned int v106; // [sp+40h] [bp-418h]
  int v107; // [sp+44h] [bp-414h]
  int v108; // [sp+50h] [bp-408h]
  int v109; // [sp+54h] [bp-404h]
  unsigned int v110; // [sp+58h] [bp-400h]
  unsigned int v111; // [sp+5Ch] [bp-3FCh]
  int v112; // [sp+60h] [bp-3F8h]
  unsigned int x98_low4; // [sp+64h] [bp-3F4h]
  unsigned int x96_low4; // [sp+68h] [bp-3F0h]
  unsigned int x94_low4; // [sp+6Ch] [bp-3ECh]
  uint64 x9_low4; // [sp+74h] [bp-3E4h]
  unsigned int x88_low4; // [sp+7Ch] [bp-3DCh]
  unsigned int x86_low4; // [sp+80h] [bp-3D8h]
  unsigned int x80_low4; // [sp+8Ch] [bp-3CCh]
  uint64 x8_low4; // [sp+90h] [bp-3C8h]
  unsigned int x74; // [sp+98h] [bp-3C0h]
  uint64 x7_low4; // [sp+9Ch] [bp-3BCh]
  uint64 x6_low4; // [sp+CCh] [bp-38Ch]
  uint64 x52_low4; // [sp+104h] [bp-354h]
  unsigned int x50_low4; // [sp+10Ch] [bp-34Ch]
  uint64 x5_low4; // [sp+110h] [bp-348h]
  uint64 x4_low4; // [sp+128h] [bp-330h]
  unsigned int x38_low4; // [sp+130h] [bp-328h]
  unsigned int x30_low4; // [sp+174h] [bp-2E4h]
  unsigned int x292_low4; // [sp+184h] [bp-2D4h]
  unsigned int x284_low4; // [sp+18Ch] [bp-2CCh]
  unsigned int x282_low4; // [sp+190h] [bp-2C8h]
  unsigned int x280; // [sp+194h] [bp-2C4h]
  unsigned int x274; // [sp+19Ch] [bp-2BCh]
  unsigned int x272_low4; // [sp+1A0h] [bp-2B8h]
  uint64 x252_low4; // [sp+1FCh] [bp-25Ch]
  unsigned int x250_low4; // [sp+204h] [bp-254h]
  unsigned int x246_low4; // [sp+20Ch] [bp-24Ch]
  unsigned int x244_low4; // [sp+210h] [bp-248h]
  unsigned int x238_low4; // [sp+218h] [bp-240h]
  unsigned int x232_low4; // [sp+224h] [bp-234h]
  unsigned int x230_low4; // [sp+228h] [bp-230h]
  unsigned int x224; // [sp+22Ch] [bp-22Ch]
  uint64 x202_low4; // [sp+288h] [bp-1D0h]
  unsigned int x200_low4; // [sp+290h] [bp-1C8h]
  unsigned int x196_low4; // [sp+2A8h] [bp-1B0h]
  unsigned int x194_low4; // [sp+2ACh] [bp-1ACh]
  unsigned int x188_low4; // [sp+2B4h] [bp-1A4h]
  unsigned int x182_low4; // [sp+2C0h] [bp-198h]
  unsigned int x180_low4; // [sp+2C4h] [bp-194h]
  unsigned int x174; // [sp+2C8h] [bp-190h]
  uint64 x152_low4; // [sp+324h] [bp-134h]
  unsigned int x150_low4; // [sp+32Ch] [bp-12Ch]
  unsigned int x146_low4; // [sp+334h] [bp-124h]
  unsigned int x144_low4; // [sp+338h] [bp-120h]
  unsigned int x138_low4_0; // [sp+344h] [bp-114h]
  unsigned int x134_low4; // [sp+34Ch] [bp-10Ch]
  unsigned int x132_low4; // [sp+350h] [bp-108h]
  unsigned int x130_low4; // [sp+354h] [bp-104h]
  uint64 x13_low4; // [sp+358h] [bp-100h]
  unsigned int x124; // [sp+360h] [bp-F8h]
  uint64 x12_low4; // [sp+364h] [bp-F4h]
  uint64 x11_low4; // [sp+394h] [bp-C4h]
  uint64 x102_low4; // [sp+3CCh] [bp-8Ch]
  unsigned int x100_low4; // [sp+3D4h] [bp-84h]
  uint64 x10_low4; // [sp+3D8h] [bp-80h]
  uint64 v167; // [sp+3E0h] [bp-78h]
  unsigned int v168; // [sp+3E8h] [bp-70h]
  unsigned int v169; // [sp+3ECh] [bp-6Ch]
  unsigned int v170; // [sp+3F0h] [bp-68h]
  unsigned int v171; // [sp+3F4h] [bp-64h]
  unsigned int v172; // [sp+3F8h] [bp-60h]
  int v173; // [sp+3FCh] [bp-5Ch]
  int v174; // [sp+3FCh] [bp-5Ch]
  int v175; // [sp+3FCh] [bp-5Ch]
  int v176; // [sp+3FCh] [bp-5Ch]
  int v177; // [sp+400h] [bp-58h]
  int v178; // [sp+400h] [bp-58h]
  int v179; // [sp+400h] [bp-58h]
  int v180; // [sp+400h] [bp-58h]
  int v181; // [sp+404h] [bp-54h]
  unsigned int v182; // [sp+404h] [bp-54h]
  int v183; // [sp+404h] [bp-54h]
  int v184; // [sp+408h] [bp-50h]
  int v185; // [sp+408h] [bp-50h]
  unsigned int v186; // [sp+40Ch] [bp-4Ch]
  int v187; // [sp+40Ch] [bp-4Ch]
  int v188; // [sp+40Ch] [bp-4Ch]
  int v189; // [sp+40Ch] [bp-4Ch]
  int v190; // [sp+40Ch] [bp-4Ch]
  int v191; // [sp+418h] [bp-40h]
  int v192; // [sp+418h] [bp-40h]
  int v193; // [sp+418h] [bp-40h]
  int v194; // [sp+418h] [bp-40h]
  int v195; // [sp+41Ch] [bp-3Ch]
  int v196; // [sp+41Ch] [bp-3Ch]
  int v197; // [sp+41Ch] [bp-3Ch]
  int v198; // [sp+420h] [bp-38h]
  unsigned int v199; // [sp+420h] [bp-38h]
  int v200; // [sp+420h] [bp-38h]
  unsigned int v201; // [sp+420h] [bp-38h]
  int v202; // [sp+420h] [bp-38h]
  unsigned int v203; // [sp+420h] [bp-38h]
  int v204; // [sp+420h] [bp-38h]
  unsigned int v205; // [sp+420h] [bp-38h]
  int v206; // [sp+420h] [bp-38h]
  int v207; // [sp+420h] [bp-38h]
  int v208; // [sp+420h] [bp-38h]
  unsigned int v209; // [sp+424h] [bp-34h]
  int v210; // [sp+424h] [bp-34h]
  unsigned int v211; // [sp+424h] [bp-34h]
  int v212; // [sp+424h] [bp-34h]
  unsigned int v213; // [sp+424h] [bp-34h]
  int v214; // [sp+424h] [bp-34h]
  unsigned int v215; // [sp+424h] [bp-34h]
  int v216; // [sp+424h] [bp-34h]
  unsigned int v217; // [sp+424h] [bp-34h]
  int v218; // [sp+424h] [bp-34h]
  int v219; // [sp+424h] [bp-34h]
  unsigned int v220; // [sp+428h] [bp-30h]
  unsigned int v221; // [sp+428h] [bp-30h]
  int v222; // [sp+428h] [bp-30h]
  int v223; // [sp+428h] [bp-30h]
  int v224; // [sp+428h] [bp-30h]
  int v225; // [sp+428h] [bp-30h]
  int v226; // [sp+428h] [bp-30h]
  int v227; // [sp+42Ch] [bp-2Ch]
  int v228; // [sp+42Ch] [bp-2Ch]
  unsigned int v229; // [sp+42Ch] [bp-2Ch]
  int v230; // [sp+42Ch] [bp-2Ch]
  int v231; // [sp+42Ch] [bp-2Ch]
  int v232; // [sp+42Ch] [bp-2Ch]
  unsigned int v233; // [sp+42Ch] [bp-2Ch]
  int v234; // [sp+42Ch] [bp-2Ch]
  unsigned int v235; // [sp+42Ch] [bp-2Ch]
  unsigned int v236; // [sp+42Ch] [bp-2Ch]
  int v237; // [sp+42Ch] [bp-2Ch]
  int v238; // [sp+430h] [bp-28h]
  unsigned int v239; // [sp+430h] [bp-28h]
  unsigned int v240; // [sp+430h] [bp-28h]
  unsigned int v241; // [sp+430h] [bp-28h]
  unsigned int v242; // [sp+430h] [bp-28h]
  unsigned int v243; // [sp+430h] [bp-28h]
  unsigned int v244; // [sp+430h] [bp-28h]
  unsigned int v245; // [sp+430h] [bp-28h]
  unsigned int v246; // [sp+430h] [bp-28h]
  unsigned int v247; // [sp+430h] [bp-28h]
  int v248; // [sp+430h] [bp-28h]
  int v249; // [sp+434h] [bp-24h]
  int v250; // [sp+434h] [bp-24h]
  int v251; // [sp+434h] [bp-24h]
  int v252; // [sp+434h] [bp-24h]
  int v253; // [sp+434h] [bp-24h]
  int v254; // [sp+438h] [bp-20h]
  int v255; // [sp+438h] [bp-20h]
  int v256; // [sp+438h] [bp-20h]
  int v257; // [sp+43Ch] [bp-1Ch]
  int v258; // [sp+43Ch] [bp-1Ch]
  int v259; // [sp+440h] [bp-18h]
  int v260; // [sp+440h] [bp-18h]
  int v261; // [sp+440h] [bp-18h]
  int v262; // [sp+444h] [bp-14h]
  int v263; // [sp+444h] [bp-14h]
  int v264; // [sp+444h] [bp-14h]
  int v265; // [sp+448h] [bp-10h]
  int v266; // [sp+448h] [bp-10h]
  int v267; // [sp+448h] [bp-10h]
  int v268; // [sp+448h] [bp-10h]
  int v269; // [sp+448h] [bp-10h]
  unsigned int v270; // [sp+44Ch] [bp-Ch]
  int v271; // [sp+44Ch] [bp-Ch]
  int v272; // [sp+44Ch] [bp-Ch]
  unsigned int v273; // [sp+44Ch] [bp-Ch]
  int v274; // [sp+44Ch] [bp-Ch]
  int v275; // [sp+44Ch] [bp-Ch]
  unsigned int v276; // [sp+44Ch] [bp-Ch]
  int v277; // [sp+450h] [bp-8h]
  int v278; // [sp+450h] [bp-8h]
  int v279; // [sp+450h] [bp-8h]
  int v280; // [sp+450h] [bp-8h]
  int v281; // [sp+450h] [bp-8h]
  unsigned int v282; // [sp+454h] [bp-4h]
  int v283; // [sp+454h] [bp-4h]
  int v284; // [sp+454h] [bp-4h]
  unsigned int v285; // [sp+454h] [bp-4h]
  int v286; // [sp+454h] [bp-4h]
  int v287; // [sp+454h] [bp-4h]
  retval_A9E20 x63_low4; // 0:^AC.16
  retval_A9E20 x61_low4; // 0:^BC.16
  retval_A9E20 x59_low4; // 0:^D4.16
  retval_A9E20 x57_low4; // 0:^E4.16
  retval_A9E20 x55_low4; // 0:^F4.16
  retval_A9E20 x263_low4; // 0:^1AC.16
  retval_A9E20 x261_low4; // 0:^1BC.16
  retval_A9E20 x259_low4; // 0:^1CC.16
  retval_A9E20 x257_low4; // 0:^1DC.16
  retval_A9E20 x255_low4; // 0:^1EC.16
  retval_A9E20 x213_low4; // 0:^238.16
  retval_A9E20 x211_low4; // 0:^248.16
  retval_A9E20 x209_low4; // 0:^258.16
  retval_A9E20 x207_low4; // 0:^268.16
  retval_A9E20 x205_low4; // 0:^278.16
  retval_A9E20 x163_low4; // 0:^2D4.16
  retval_A9E20 x161_low4; // 0:^2E4.16
  retval_A9E20 x159_low4; // 0:^2F4.16
  retval_A9E20 x157_low4; // 0:^304.16
  retval_A9E20 x155_low4; // 0:^314.16
  retval_A9E20 x113_low4; // 0:^374.16
  retval_A9E20 x111_low4; // 0:^384.16
  retval_A9E20 x109_low4; // 0:^39C.16
  retval_A9E20 x107_low4; // 0:^3AC.16
  retval_A9E20 x105_low4; // 0:^3BC.16

  v3 = *(_DWORD *)(v2 + 8);
  v167 = (*arg1)[0];
  x = math_bits_Mul64((*arg1)[0], 4294967297uLL).lo;
  v91 = math_bits_Mul64(x, -1uLL);
  x5_low4 = v91.hi;
  x4_low4 = v91.lo;
  v92 = math_bits_Mul64(x, -1uLL);
  x7_low4 = v92.hi;
  x6_low4 = v92.lo;
  v93 = math_bits_Mul64(x, -1uLL);
  x9_low4 = v93.hi;
  x8_low4 = v93.lo;
  v94 = math_bits_Mul64(x, -2uLL);
  x11_low4 = v94.hi;
  x10_low4 = v94.lo;
  v95 = math_bits_Mul64(x, -4294967296uLL);
  x13_low4 = v95.hi;
  x12_low4 = v95.lo;
  v96 = math_bits_Mul64(x, 4294967295u);
  v112 = HIDWORD((*arg1)[1]);
  v5 = x13_low4
     + x10_low4
     + ((HIDWORD(v96.hi) & HIDWORD(x12_low4)
       | (HIDWORD(v96.hi) | HIDWORD(x12_low4)) & (unsigned int)~((v96.hi + x12_low4) >> 32)) >> 31);
  v238 = (x11_low4
        + x8_low4
        + ((HIDWORD(x13_low4) & HIDWORD(x10_low4) | (HIDWORD(x13_low4) | HIDWORD(x10_low4)) & (unsigned int)~HIDWORD(v5)) >> 31)) >> 32;
  v227 = (x9_low4
        + x6_low4
        + ((HIDWORD(x11_low4) & HIDWORD(x8_low4) | (HIDWORD(x11_low4) | HIDWORD(x8_low4)) & (unsigned int)~v238) >> 31)) >> 32;
  v6 = x4_low4
     + x7_low4
     + ((HIDWORD(x9_low4) & HIDWORD(x6_low4) | (HIDWORD(x9_low4) | HIDWORD(x6_low4)) & (unsigned int)~v227) >> 31);
  v7 = v96.hi
     + x12_low4
     + ((HIDWORD(v167) & HIDWORD(v96.lo) | (HIDWORD(v167) | HIDWORD(v96.lo)) & (unsigned int)~((v167 + v96.lo) >> 32)) >> 31);
  x30_low4 = v5 + ((((v96.hi + x12_low4) >> 32) & (unsigned int)~HIDWORD(v7)) >> 31);
  v209 = (v5 + ((((v96.hi + x12_low4) >> 32) & (unsigned int)~HIDWORD(v7)) >> 31)) >> 32;
  v8 = x11_low4
     + x8_low4
     + ((HIDWORD(x13_low4) & HIDWORD(x10_low4) | (HIDWORD(x13_low4) | HIDWORD(x10_low4)) & (unsigned int)~HIDWORD(v5)) >> 31)
     + ((HIDWORD(v5) & ~v209) >> 31);
  v9 = x9_low4
     + x6_low4
     + ((HIDWORD(x11_low4) & HIDWORD(x8_low4) | (HIDWORD(x11_low4) | HIDWORD(x8_low4)) & (unsigned int)~v238) >> 31)
     + ((v238 & (unsigned int)~HIDWORD(v8)) >> 31);
  v198 = (v6 + ((v227 & (unsigned int)~HIDWORD(v9)) >> 31)) >> 32;
  v10 = x5_low4
      + ((HIDWORD(x4_low4) & HIDWORD(x7_low4) | (HIDWORD(x4_low4) | HIDWORD(x7_low4)) & (unsigned int)~HIDWORD(v6)) >> 31)
      + ((HIDWORD(v6) & (unsigned int)~v198) >> 31);
  v220 = HIDWORD(v10);
  x38_low4 = v10;
  v270 = (((x5_low4
          + ((HIDWORD(x4_low4) & HIDWORD(x7_low4) | (HIDWORD(x4_low4) | HIDWORD(x7_low4)) & (unsigned int)~HIDWORD(v6)) >> 31)) >> 32)
        & ~v220) >> 31;
  v11 = (*arg1)[1] + v7;
  x52_low4 = math_bits_Mul64(v11, 4294967297uLL).lo;
  x55_low4 = math_bits_Mul64(x52_low4, -1uLL);
  x57_low4 = math_bits_Mul64(x52_low4, -1uLL);
  x59_low4 = math_bits_Mul64(x52_low4, -1uLL);
  x61_low4 = math_bits_Mul64(x52_low4, -2uLL);
  x63_low4 = math_bits_Mul64(x52_low4, -4294967296uLL);
  v97 = math_bits_Mul64(x52_low4, 4294967295u);
  v111 = HIDWORD((*arg1)[2]);
  v106 = (*arg1)[2];
  v12 = __PAIR64__(v209, x30_low4) + ((v112 & HIDWORD(v7) | (v112 | HIDWORD(v7)) & (unsigned int)~HIDWORD(v11)) >> 31);
  v13 = v8 + ((v209 & ~HIDWORD(v12)) >> 31);
  v14 = v9 + ((HIDWORD(v8) & (unsigned int)~HIDWORD(v13)) >> 31);
  v15 = v6 + ((v227 & (unsigned int)~HIDWORD(v9)) >> 31) + ((HIDWORD(v9) & (unsigned int)~HIDWORD(v14)) >> 31);
  v17 = v220;
  v16 = __PAIR64__(v220, x38_low4) + ((v198 & (unsigned int)~HIDWORD(v15)) >> 31);
  v221 = HIDWORD(v16);
  x50_low4 = v16;
  v172 = v270 + ((v17 & ~v221) >> 31);
  v199 = (v270 + (unsigned __int64)((v17 & ~v221) >> 31)) >> 32;
  v186 = (x63_low4.hi
        + x61_low4.lo
        + ((HIDWORD(v97.hi) & HIDWORD(x63_low4.lo)
          | (HIDWORD(v97.hi) | HIDWORD(x63_low4.lo)) & (unsigned int)~((v97.hi + x63_low4.lo) >> 32)) >> 31)) >> 32;
  v184 = (x61_low4.hi
        + x59_low4.lo
        + ((HIDWORD(x63_low4.hi) & HIDWORD(x61_low4.lo) | (HIDWORD(x63_low4.hi) | HIDWORD(x61_low4.lo)) & ~v186) >> 31)) >> 32;
  v18 = x59_low4.hi
      + x57_low4.lo
      + ((HIDWORD(x61_low4.hi) & HIDWORD(x59_low4.lo)
        | (HIDWORD(x61_low4.hi) | HIDWORD(x59_low4.lo)) & (unsigned int)~v184) >> 31);
  v19 = HIDWORD(x59_low4.hi) & HIDWORD(x57_low4.lo) | (HIDWORD(x59_low4.hi) | HIDWORD(x57_low4.lo)) & ~HIDWORD(v18);
  x74 = LODWORD(x57_low4.hi) + LODWORD(x55_low4.lo) + (v19 >> 31);
  v20 = x57_low4.hi + x55_low4.lo + (v19 >> 31);
  v21 = HIDWORD(x57_low4.hi) & HIDWORD(x55_low4.lo) | (HIDWORD(x57_low4.hi) | HIDWORD(x55_low4.lo)) & ~HIDWORD(v20);
  v22 = v221;
  v249 = v221 & HIDWORD(v20);
  v191 = v221 | HIDWORD(v20);
  v107 = LODWORD(x55_low4.hi) + (v21 >> 31);
  v23 = (x55_low4.hi + (v21 >> 31)) >> 32;
  v177 = v23 & v199;
  v173 = v23 | v199;
  v24 = v97.hi
      + x63_low4.lo
      + v12
      + ((HIDWORD(v11) & HIDWORD(v97.lo) | (HIDWORD(v11) | HIDWORD(v97.lo)) & (unsigned int)~((v97.lo + v11) >> 32)) >> 31);
  v25 = HIDWORD(v12) & ((v97.hi + x63_low4.lo) >> 32) | (HIDWORD(v12) | ((v97.hi + x63_low4.lo) >> 32)) & ~HIDWORD(v24);
  v271 = v111 & HIDWORD(v24);
  v265 = v111 | HIDWORD(v24);
  v26 = x63_low4.hi
      + x61_low4.lo
      + ((HIDWORD(v97.hi) & HIDWORD(x63_low4.lo)
        | (HIDWORD(v97.hi) | HIDWORD(x63_low4.lo)) & (unsigned int)~((v97.hi + x63_low4.lo) >> 32)) >> 31)
      + v13;
  x80_low4 = v26 + (v25 >> 31);
  v239 = (v26 + (v25 >> 31)) >> 32;
  v228 = (x61_low4.hi
        + x59_low4.lo
        + ((HIDWORD(x63_low4.hi) & HIDWORD(x61_low4.lo) | (HIDWORD(x63_low4.hi) | HIDWORD(x61_low4.lo)) & ~v186) >> 31)
        + v14
        + (((v186 | HIDWORD(v13)) & ~v239 | v186 & HIDWORD(v13)) >> 31)) >> 32;
  v27 = v184 & HIDWORD(v14) | (v184 | HIDWORD(v14)) & ~v228;
  v222 = (v18 + v15 + (v27 >> 31)) >> 32;
  x86_low4 = x74
           + x50_low4
           + ((HIDWORD(v18) & HIDWORD(v15) | (HIDWORD(v18) | HIDWORD(v15)) & (unsigned int)~v222) >> 31);
  v210 = (__PAIR64__(HIDWORD(v20), x74)
        + __PAIR64__(v22, x50_low4)
        + ((HIDWORD(v18) & HIDWORD(v15) | (HIDWORD(v18) | HIDWORD(v15)) & (unsigned int)~v222) >> 31)) >> 32;
  x88_low4 = v107 + v172 + ((v249 | v191 & (unsigned int)~v210) >> 31);
  v200 = (__PAIR64__(v23, v107) + __PAIR64__(v199, v172) + ((v249 | v191 & (unsigned int)~v210) >> 31)) >> 32;
  v282 = (v173 & ~v200 | (unsigned int)v177) >> 31;
  v277 = v106 + v24;
  v195 = (__PAIR64__(v111, v106) + v24) >> 32;
  x102_low4 = math_bits_Mul64(__PAIR64__(v111, v106) + v24, 4294967297uLL).lo;
  x105_low4 = math_bits_Mul64(x102_low4, -1uLL);
  x107_low4 = math_bits_Mul64(x102_low4, -1uLL);
  x109_low4 = math_bits_Mul64(x102_low4, -1uLL);
  x111_low4 = math_bits_Mul64(x102_low4, -2uLL);
  x113_low4 = math_bits_Mul64(x102_low4, -4294967296uLL);
  v98 = math_bits_Mul64(x102_low4, 4294967295u);
  v110 = HIDWORD((*arg1)[3]);
  v104 = (*arg1)[3];
  v28 = __PAIR64__(v239, x80_low4) + ((v271 | v265 & (unsigned int)~v195) >> 31);
  v29 = x61_low4.hi
      + x59_low4.lo
      + ((HIDWORD(x63_low4.hi) & HIDWORD(x61_low4.lo) | (HIDWORD(x63_low4.hi) | HIDWORD(x61_low4.lo)) & ~v186) >> 31)
      + v14
      + (((v186 | HIDWORD(v13)) & ~v239 | v186 & HIDWORD(v13)) >> 31)
      + ((v239 & ~HIDWORD(v28)) >> 31);
  v240 = HIDWORD(v29);
  x94_low4 = v29;
  v30 = v18 + v15 + (v27 >> 31) + ((v228 & ~v240) >> 31);
  v229 = HIDWORD(v30);
  x96_low4 = v30;
  x98_low4 = x86_low4 + ((v222 & ~v229) >> 31);
  v223 = __CFADD__(x86_low4, (v222 & ~v229) >> 31) + v210;
  x100_low4 = x88_low4 + ((v210 & (unsigned int)~v223) >> 31);
  v211 = __CFADD__(x88_low4, (v210 & (unsigned int)~v223) >> 31) + v200;
  v171 = v282 + ((v200 & ~v211) >> 31);
  v201 = (v282 + (unsigned __int64)((v200 & ~v211) >> 31)) >> 32;
  v187 = (x113_low4.hi
        + x111_low4.lo
        + ((HIDWORD(v98.hi) & HIDWORD(x113_low4.lo)
          | (HIDWORD(v98.hi) | HIDWORD(x113_low4.lo)) & (unsigned int)~((v98.hi + x113_low4.lo) >> 32)) >> 31)) >> 32;
  v272 = v187 & v240;
  v266 = v187 | v240;
  v31 = x111_low4.hi
      + x109_low4.lo
      + ((HIDWORD(x113_low4.hi) & HIDWORD(x111_low4.lo)
        | (HIDWORD(x113_low4.hi) | HIDWORD(x111_low4.lo)) & (unsigned int)~v187) >> 31);
  v262 = HIDWORD(v31) & v229;
  v259 = HIDWORD(v31) | v229;
  v32 = x109_low4.hi
      + x107_low4.lo
      + ((HIDWORD(x111_low4.hi) & HIDWORD(x109_low4.lo)
        | (HIDWORD(x111_low4.hi) | HIDWORD(x109_low4.lo)) & (unsigned int)~HIDWORD(v31)) >> 31);
  v181 = HIDWORD(v32);
  v33 = HIDWORD(x109_low4.hi) & HIDWORD(x107_low4.lo) | (HIDWORD(x109_low4.hi) | HIDWORD(x107_low4.lo)) & ~HIDWORD(v32);
  v257 = HIDWORD(v32) & v223;
  v254 = HIDWORD(v32) | v223;
  x124 = LODWORD(x107_low4.hi) + LODWORD(x105_low4.lo) + (v33 >> 31);
  HIDWORD(v32) = (x107_low4.hi + x105_low4.lo + (v33 >> 31)) >> 32;
  v34 = HIDWORD(x107_low4.hi) & HIDWORD(x105_low4.lo) | (HIDWORD(x107_low4.hi) | HIDWORD(x105_low4.lo)) & ~HIDWORD(v32);
  v250 = HIDWORD(v32) & v211;
  v192 = HIDWORD(v32) | v211;
  v105 = LODWORD(x105_low4.hi) + (v34 >> 31);
  v35 = (x105_low4.hi + (v34 >> 31)) >> 32;
  v178 = v35 & v201;
  v174 = v35 | v201;
  v36 = v98.hi
      + x113_low4.lo
      + v28
      + ((v195 & HIDWORD(v98.lo)
        | (v195 | HIDWORD(v98.lo)) & ~(HIDWORD(v98.lo) + (unsigned int)__CFADD__(v277, v98.lo) + v195)) >> 31);
  v37 = HIDWORD(v28) & ((v98.hi + x113_low4.lo) >> 32)
      | (HIDWORD(v28) | ((v98.hi + x113_low4.lo) >> 32)) & ~HIDWORD(v36);
  v283 = v110 & HIDWORD(v36);
  v278 = v110 | HIDWORD(v36);
  v38 = x113_low4.hi
      + x111_low4.lo
      + ((HIDWORD(v98.hi) & HIDWORD(x113_low4.lo)
        | (HIDWORD(v98.hi) | HIDWORD(x113_low4.lo)) & (unsigned int)~((v98.hi + x113_low4.lo) >> 32)) >> 31)
      + __PAIR64__(v240, x94_low4);
  x130_low4 = v38 + (v37 >> 31);
  v241 = (v38 + (v37 >> 31)) >> 32;
  x132_low4 = v31 + x96_low4 + ((v272 | v266 & ~v241) >> 31);
  v230 = (v31 + __PAIR64__(v229, x96_low4) + ((v272 | v266 & ~v241) >> 31)) >> 32;
  v39 = v262 | v259 & ~v230;
  x134_low4 = v32 + x98_low4 + (v39 >> 31);
  v224 = (__PAIR64__(v223 + (unsigned int)__CFADD__((_DWORD)v32, x98_low4) + v181, (unsigned int)v32 + x98_low4)
        + (v39 >> 31)) >> 32;
  v40 = v257 | v254 & ~v224;
  v41 = __PAIR64__(HIDWORD(v32), x124) + __PAIR64__(v211, x100_low4);
  v212 = (__PAIR64__(HIDWORD(v32), x124) + __PAIR64__(v211, x100_low4) + (v40 >> 31)) >> 32;
  x138_low4_0 = v105 + v171 + ((v250 | v192 & (unsigned int)~v212) >> 31);
  v202 = (__PAIR64__(v35, v105) + __PAIR64__(v201, v171) + ((v250 | v192 & (unsigned int)~v212) >> 31)) >> 32;
  v273 = (v174 & ~v202 | (unsigned int)v178) >> 31;
  v267 = v104 + v36;
  v196 = (__PAIR64__(v110, v104) + v36) >> 32;
  x152_low4 = math_bits_Mul64(__PAIR64__(v110, v104) + v36, 4294967297uLL).lo;
  x155_low4 = math_bits_Mul64(x152_low4, -1uLL);
  x157_low4 = math_bits_Mul64(x152_low4, -1uLL);
  x159_low4 = math_bits_Mul64(x152_low4, -1uLL);
  x161_low4 = math_bits_Mul64(x152_low4, -2uLL);
  x163_low4 = math_bits_Mul64(x152_low4, -4294967296uLL);
  v99 = math_bits_Mul64(x152_low4, 4294967295u);
  v109 = HIDWORD((*arg1)[4]);
  v42 = __PAIR64__(v241, x130_low4) + ((v283 | v278 & (unsigned int)~v196) >> 31);
  x144_low4 = x132_low4 + ((v241 & ~HIDWORD(v42)) >> 31);
  v242 = __CFADD__(x132_low4, (v241 & ~HIDWORD(v42)) >> 31) + v230;
  x146_low4 = x134_low4 + ((v230 & ~v242) >> 31);
  v231 = __CFADD__(x134_low4, (v230 & ~v242) >> 31) + v224;
  v43 = v41 + (v40 >> 31) + ((v224 & (unsigned int)~v231) >> 31);
  x150_low4 = x138_low4_0 + ((v212 & (unsigned int)~HIDWORD(v43)) >> 31);
  v213 = __CFADD__(x138_low4_0, (v212 & (unsigned int)~HIDWORD(v43)) >> 31) + v202;
  v170 = v273 + ((v202 & ~v213) >> 31);
  v203 = (v273 + (unsigned __int64)((v202 & ~v213) >> 31)) >> 32;
  v188 = (x163_low4.hi
        + x161_low4.lo
        + ((HIDWORD(v99.hi) & HIDWORD(x163_low4.lo)
          | (HIDWORD(v99.hi) | HIDWORD(x163_low4.lo)) & (unsigned int)~((v99.hi + x163_low4.lo) >> 32)) >> 31)) >> 32;
  v284 = v188 & v242;
  v279 = v188 | v242;
  v44 = x161_low4.hi
      + x159_low4.lo
      + ((HIDWORD(x163_low4.hi) & HIDWORD(x161_low4.lo)
        | (HIDWORD(x163_low4.hi) | HIDWORD(x161_low4.lo)) & (unsigned int)~v188) >> 31);
  v263 = HIDWORD(v44) & v231;
  v260 = HIDWORD(v44) | v231;
  v45 = x159_low4.hi
      + x157_low4.lo
      + ((HIDWORD(x161_low4.hi) & HIDWORD(x159_low4.lo)
        | (HIDWORD(x161_low4.hi) | HIDWORD(x159_low4.lo)) & (unsigned int)~HIDWORD(v44)) >> 31);
  v182 = HIDWORD(v45);
  v46 = HIDWORD(x159_low4.hi) & HIDWORD(x157_low4.lo) | (HIDWORD(x159_low4.hi) | HIDWORD(x157_low4.lo)) & ~HIDWORD(v45);
  v258 = HIDWORD(v45) & HIDWORD(v43);
  v255 = HIDWORD(v45) | HIDWORD(v43);
  x174 = LODWORD(x157_low4.hi) + LODWORD(x155_low4.lo) + (v46 >> 31);
  HIDWORD(v45) = (x157_low4.hi + x155_low4.lo + (v46 >> 31)) >> 32;
  v47 = HIDWORD(x157_low4.hi) & HIDWORD(x155_low4.lo) | (HIDWORD(x157_low4.hi) | HIDWORD(x155_low4.lo)) & ~HIDWORD(v45);
  v251 = HIDWORD(v45) & v213;
  v193 = HIDWORD(v45) | v213;
  v103 = LODWORD(x155_low4.hi) + (v47 >> 31);
  v48 = (x155_low4.hi + (v47 >> 31)) >> 32;
  v179 = v48 & v203;
  v175 = v48 | v203;
  v49 = v99.hi
      + x163_low4.lo
      + v42
      + ((v196 & HIDWORD(v99.lo)
        | (v196 | HIDWORD(v99.lo)) & ~(HIDWORD(v99.lo) + (unsigned int)__CFADD__(v267, v99.lo) + v196)) >> 31);
  v50 = HIDWORD(v42) & ((v99.hi + x163_low4.lo) >> 32)
      | (HIDWORD(v42) | ((v99.hi + x163_low4.lo) >> 32)) & ~HIDWORD(v49);
  v274 = v109 & HIDWORD(v49);
  v268 = v109 | HIDWORD(v49);
  v51 = x163_low4.hi
      + x161_low4.lo
      + ((HIDWORD(v99.hi) & HIDWORD(x163_low4.lo)
        | (HIDWORD(v99.hi) | HIDWORD(x163_low4.lo)) & (unsigned int)~((v99.hi + x163_low4.lo) >> 32)) >> 31)
      + __PAIR64__(v242, x144_low4);
  x180_low4 = v51 + (v50 >> 31);
  v243 = (v51 + (v50 >> 31)) >> 32;
  v52 = v284 | v279 & ~v243;
  x182_low4 = v44 + x146_low4 + (v52 >> 31);
  v232 = (__PAIR64__(
            v231 + (unsigned int)__CFADD__((_DWORD)v44, x146_low4) + HIDWORD(v44),
            (unsigned int)v44 + x146_low4)
        + (v52 >> 31)) >> 32;
  v225 = (__PAIR64__(v182, v45) + v43 + ((v263 | v260 & (unsigned int)~v232) >> 31)) >> 32;
  v53 = v258 | v255 & ~v225;
  v54 = __PAIR64__(HIDWORD(v45), x174) + __PAIR64__(v213, x150_low4);
  v214 = (__PAIR64__(HIDWORD(v45), x174) + __PAIR64__(v213, x150_low4) + (v53 >> 31)) >> 32;
  x188_low4 = v103 + v170 + ((v251 | v193 & (unsigned int)~v214) >> 31);
  v204 = (__PAIR64__(v48, v103) + __PAIR64__(v203, v170) + ((v251 | v193 & (unsigned int)~v214) >> 31)) >> 32;
  v285 = (v175 & ~v204 | (unsigned int)v179) >> 31;
  v55 = (*arg1)[4] + v49;
  x202_low4 = math_bits_Mul64(v55, 4294967297uLL).lo;
  x205_low4 = math_bits_Mul64(x202_low4, -1uLL);
  x207_low4 = math_bits_Mul64(x202_low4, -1uLL);
  x209_low4 = math_bits_Mul64(x202_low4, -1uLL);
  x211_low4 = math_bits_Mul64(x202_low4, -2uLL);
  x213_low4 = math_bits_Mul64(x202_low4, -4294967296uLL);
  v100 = math_bits_Mul64(x202_low4, 4294967295u);
  v108 = HIDWORD((*arg1)[5]);
  v56 = __PAIR64__(v243, x180_low4) + ((v274 | v268 & (unsigned int)~HIDWORD(v55)) >> 31);
  x194_low4 = x182_low4 + ((v243 & ~HIDWORD(v56)) >> 31);
  v244 = __CFADD__(x182_low4, (v243 & ~HIDWORD(v56)) >> 31) + v232;
  v57 = __PAIR64__(v182, v45) + v43 + ((v263 | v260 & (unsigned int)~v232) >> 31) + ((v232 & ~v244) >> 31);
  v233 = HIDWORD(v57);
  x196_low4 = v57;
  v58 = v54 + (v53 >> 31) + ((v225 & ~v233) >> 31);
  x200_low4 = x188_low4 + ((v214 & (unsigned int)~HIDWORD(v58)) >> 31);
  v215 = __CFADD__(x188_low4, (v214 & (unsigned int)~HIDWORD(v58)) >> 31) + v204;
  v169 = v285 + ((v204 & ~v215) >> 31);
  v205 = (v285 + (unsigned __int64)((v204 & ~v215) >> 31)) >> 32;
  v189 = (x213_low4.hi
        + x211_low4.lo
        + ((HIDWORD(v100.hi) & HIDWORD(x213_low4.lo)
          | (HIDWORD(v100.hi) | HIDWORD(x213_low4.lo)) & (unsigned int)~((v100.hi + x213_low4.lo) >> 32)) >> 31)) >> 32;
  v275 = v189 & v244;
  v269 = v189 | v244;
  v59 = x211_low4.hi
      + x209_low4.lo
      + ((HIDWORD(x213_low4.hi) & HIDWORD(x211_low4.lo)
        | (HIDWORD(x213_low4.hi) | HIDWORD(x211_low4.lo)) & (unsigned int)~v189) >> 31);
  v264 = HIDWORD(v59) & v233;
  v261 = HIDWORD(v59) | v233;
  v183 = (x209_low4.hi
        + x207_low4.lo
        + ((HIDWORD(x211_low4.hi) & HIDWORD(x209_low4.lo)
          | (HIDWORD(x211_low4.hi) | HIDWORD(x209_low4.lo)) & (unsigned int)~HIDWORD(v59)) >> 31)) >> 32;
  v60 = HIDWORD(x209_low4.hi) & HIDWORD(x207_low4.lo) | (HIDWORD(x209_low4.hi) | HIDWORD(x207_low4.lo)) & ~v183;
  x224 = LODWORD(x207_low4.hi) + LODWORD(x205_low4.lo) + (v60 >> 31);
  v61 = (x207_low4.hi + x205_low4.lo + (v60 >> 31)) >> 32;
  v62 = HIDWORD(x207_low4.hi) & HIDWORD(x205_low4.lo) | (HIDWORD(x207_low4.hi) | HIDWORD(x205_low4.lo)) & ~v61;
  v252 = v61 & v215;
  v194 = v61 | v215;
  v102 = LODWORD(x205_low4.hi) + (v62 >> 31);
  v63 = (x205_low4.hi + (v62 >> 31)) >> 32;
  v180 = v63 & v205;
  v176 = v63 | v205;
  v64 = v100.hi
      + x213_low4.lo
      + v56
      + ((HIDWORD(v55) & HIDWORD(v100.lo) | (HIDWORD(v55) | HIDWORD(v100.lo)) & (unsigned int)~((v55 + v100.lo) >> 32)) >> 31);
  v65 = HIDWORD(v56) & ((v100.hi + x213_low4.lo) >> 32)
      | (HIDWORD(v56) | ((v100.hi + x213_low4.lo) >> 32)) & ~HIDWORD(v64);
  v286 = v108 & HIDWORD(v64);
  v280 = v108 | HIDWORD(v64);
  v66 = x213_low4.hi
      + x211_low4.lo
      + ((HIDWORD(v100.hi) & HIDWORD(x213_low4.lo)
        | (HIDWORD(v100.hi) | HIDWORD(x213_low4.lo)) & (unsigned int)~((v100.hi + x213_low4.lo) >> 32)) >> 31)
      + __PAIR64__(v244, x194_low4);
  x230_low4 = v66 + (v65 >> 31);
  v245 = (v66 + (v65 >> 31)) >> 32;
  x232_low4 = v59 + x196_low4 + ((v275 | v269 & ~v245) >> 31);
  v234 = (v59 + __PAIR64__(v233, x196_low4) + ((v275 | v269 & ~v245) >> 31)) >> 32;
  v226 = (x209_low4.hi
        + x207_low4.lo
        + ((HIDWORD(x211_low4.hi) & HIDWORD(x209_low4.lo)
          | (HIDWORD(x211_low4.hi) | HIDWORD(x209_low4.lo)) & (unsigned int)~HIDWORD(v59)) >> 31)
        + v58
        + ((v264 | v261 & (unsigned int)~v234) >> 31)) >> 32;
  HIDWORD(v45) = v183 & HIDWORD(v58) | (v183 | HIDWORD(v58)) & ~v226;
  v67 = __PAIR64__(v61, x224) + __PAIR64__(v215, x200_low4);
  v216 = (__PAIR64__(v61, x224) + __PAIR64__(v215, x200_low4) + (HIDWORD(v45) >> 31)) >> 32;
  x238_low4 = v102 + v169 + ((v252 | v194 & (unsigned int)~v216) >> 31);
  v206 = (__PAIR64__(v63, v102) + __PAIR64__(v205, v169) + ((v252 | v194 & (unsigned int)~v216) >> 31)) >> 32;
  v276 = (v176 & ~v206 | (unsigned int)v180) >> 31;
  v68 = (*arg1)[5] + v64;
  x252_low4 = math_bits_Mul64(v68, 4294967297uLL).lo;
  x255_low4 = math_bits_Mul64(x252_low4, -1uLL);
  x257_low4 = math_bits_Mul64(x252_low4, -1uLL);
  x259_low4 = math_bits_Mul64(x252_low4, -1uLL);
  x261_low4 = math_bits_Mul64(x252_low4, -2uLL);
  x263_low4 = math_bits_Mul64(x252_low4, -4294967296uLL);
  v101 = math_bits_Mul64(x252_low4, 4294967295u);
  v69 = __PAIR64__(v245, x230_low4) + ((v286 | v280 & (unsigned int)~HIDWORD(v68)) >> 31);
  x244_low4 = x232_low4 + ((v245 & ~HIDWORD(v69)) >> 31);
  v246 = __CFADD__(x232_low4, (v245 & ~HIDWORD(v69)) >> 31) + v234;
  v70 = x209_low4.hi
      + x207_low4.lo
      + ((HIDWORD(x211_low4.hi) & HIDWORD(x209_low4.lo)
        | (HIDWORD(x211_low4.hi) | HIDWORD(x209_low4.lo)) & (unsigned int)~HIDWORD(v59)) >> 31)
      + v58
      + ((v264 | v261 & (unsigned int)~v234) >> 31)
      + ((v234 & ~v246) >> 31);
  v235 = HIDWORD(v70);
  x246_low4 = v70;
  v71 = v67 + (HIDWORD(v45) >> 31) + ((v226 & ~v235) >> 31);
  x250_low4 = x238_low4 + ((v216 & (unsigned int)~HIDWORD(v71)) >> 31);
  v217 = __CFADD__(x238_low4, (v216 & (unsigned int)~HIDWORD(v71)) >> 31) + v206;
  v168 = v276 + ((v206 & ~v217) >> 31);
  v72 = (v276 + (unsigned __int64)((v206 & ~v217) >> 31)) >> 32;
  v73 = (x263_low4.lo + v101.hi) >> 32;
  v207 = (x261_low4.lo
        + x263_low4.hi
        + ((HIDWORD(x263_low4.lo) & HIDWORD(v101.hi) | (HIDWORD(x263_low4.lo) | HIDWORD(v101.hi)) & (unsigned int)~v73) >> 31)) >> 32;
  v190 = (x259_low4.lo
        + x261_low4.hi
        + ((HIDWORD(x261_low4.lo) & HIDWORD(x263_low4.hi)
          | (HIDWORD(x261_low4.lo) | HIDWORD(x263_low4.hi)) & (unsigned int)~v207) >> 31)) >> 32;
  v74 = HIDWORD(x259_low4.lo) & HIDWORD(x261_low4.hi) | (HIDWORD(x259_low4.lo) | HIDWORD(x261_low4.hi)) & ~v190;
  x272_low4 = LODWORD(x259_low4.hi) + LODWORD(x257_low4.lo) + (v74 >> 31);
  v185 = (x259_low4.hi + x257_low4.lo + (v74 >> 31)) >> 32;
  v75 = HIDWORD(x259_low4.hi) & HIDWORD(x257_low4.lo) | (HIDWORD(x259_low4.hi) | HIDWORD(x257_low4.lo)) & ~v185;
  x274 = LODWORD(x257_low4.hi) + LODWORD(x255_low4.lo) + (v75 >> 31);
  LODWORD(v45) = (x257_low4.hi + x255_low4.lo + (v75 >> 31)) >> 32;
  v76 = HIDWORD(x257_low4.hi) & HIDWORD(x255_low4.lo) | (HIDWORD(x257_low4.hi) | HIDWORD(x255_low4.lo)) & ~(_DWORD)v45;
  v77 = v217;
  v256 = v45 & v217;
  v253 = v45 | v217;
  v218 = (x255_low4.hi + (v76 >> 31)) >> 32;
  v78 = x263_low4.lo
      + v101.hi
      + v69
      + ((HIDWORD(v68) & HIDWORD(v101.lo) | (HIDWORD(v68) | HIDWORD(v101.lo)) & (unsigned int)~((v68 + v101.lo) >> 32)) >> 31);
  v79 = x261_low4.lo
      + x263_low4.hi
      + ((HIDWORD(x263_low4.lo) & HIDWORD(v101.hi) | (HIDWORD(x263_low4.lo) | HIDWORD(v101.hi)) & (unsigned int)~v73) >> 31)
      + __PAIR64__(v246, x244_low4);
  x280 = v79 + ((HIDWORD(v69) & v73 | (HIDWORD(v69) | v73) & (unsigned int)~HIDWORD(v78)) >> 31);
  v80 = v79 + ((HIDWORD(v69) & v73 | (HIDWORD(v69) | v73) & (unsigned int)~HIDWORD(v78)) >> 31);
  v81 = x259_low4.lo
      + x261_low4.hi
      + ((HIDWORD(x261_low4.lo) & HIDWORD(x263_low4.hi)
        | (HIDWORD(x261_low4.lo) | HIDWORD(x263_low4.hi)) & (unsigned int)~v207) >> 31)
      + __PAIR64__(v235, x246_low4);
  x282_low4 = v81 + ((v207 & v246 | (v207 | v246) & ~HIDWORD(v80)) >> 31);
  v247 = (v81 + ((v207 & v246 | (v207 | v246) & ~HIDWORD(v80)) >> 31)) >> 32;
  v287 = ~v247;
  x284_low4 = x272_low4 + v71 + ((v190 & v235 | (v190 | v235) & ~v247) >> 31);
  v236 = (__PAIR64__(
            HIDWORD(v71) + (unsigned int)__CFADD__(x272_low4, (_DWORD)v71) + v185,
            x272_low4 + (unsigned int)v71)
        + ((v190 & v235 | (v190 | v235) & ~v247) >> 31)) >> 32;
  v281 = ~v236;
  v82 = __PAIR64__(v45, x274)
      + __PAIR64__(v77, x250_low4)
      + ((v185 & HIDWORD(v71) | (v185 | HIDWORD(v71)) & ~v236) >> 31);
  v83 = x255_low4.hi + (v76 >> 31) + __PAIR64__(v72, v168);
  v84 = v83 + ((v256 | v253 & (unsigned int)~HIDWORD(v82)) >> 31);
  v85 = (v218 | v72) & ~HIDWORD(v84) | v218 & v72;
  x292_low4 = v80 - (((unsigned int)(((v78 + 1) >> 32) - 1) & ~HIDWORD(v78)) >> 31);
  v219 = ((unsigned int)v80 >= ((unsigned int)(((v78 + 1) >> 32) - 1) & ~HIDWORD(v78)) >> 31)
       + ((v80 - (((unsigned int)(((v78 + 1) >> 32) - 1) & ~HIDWORD(v78)) >> 31)) >> 32)
       + 1;
  HIDWORD(v45) = v247;
  v248 = (__PAIR64__(v247, x282_low4) - ((v219 & HIDWORD(v80) | (unsigned int)~HIDWORD(v80)) >> 31) + 2) >> 32;
  LODWORD(v80) = v236;
  v86 = __PAIR64__(v236, x284_low4) - ((v248 & HIDWORD(v45) | (unsigned int)v287) >> 31);
  v237 = (v86 + 1) >> 32;
  v208 = (v82 - ((v237 & (unsigned int)v80 | v281) >> 31) + 1) >> 32;
  v197 = (v84 - ((HIDWORD(v82) & v208 | (unsigned int)~HIDWORD(v82)) >> 31) + 1) >> 32;
  v87 = v85 >> 31 < (HIDWORD(v84) & v197 | (unsigned int)~HIDWORD(v84)) >> 31;
  v88 = v87 == 0;
  v89 = -v87;
  v90 = -!v88;
  LODWORD((*out1)[0]) = v89
                      & (LODWORD(x263_low4.lo)
                       + LODWORD(v101.hi)
                       + v69
                       + ((HIDWORD(v68) & HIDWORD(v101.lo)
                         | (HIDWORD(v68) | HIDWORD(v101.lo)) & (unsigned int)~((v68 + v101.lo) >> 32)) >> 31))
                      | (v78 + 1) & ~v89;
  HIDWORD((*out1)[0]) = v90 & HIDWORD(v78) | (((v78 + 1) >> 32) - 1) & (!v88 - 1);
  LODWORD((*out1)[1]) = v89 & x280 | x292_low4 & ~v89;
  HIDWORD((*out1)[1]) = (!v88 ? 0 : v219) | v90 & HIDWORD(v80);
  LODWORD((*out1)[2]) = (x282_low4 - ((v219 & HIDWORD(v80) | (unsigned int)~HIDWORD(v80)) >> 31) + 2) & ~v89
                      | v89 & x282_low4;
  HIDWORD((*out1)[2]) = (!v88 ? 0 : v248) | v90 & HIDWORD(v45);
  LODWORD((*out1)[3]) = (v86 + 1) & ~v89 | v89 & x284_low4;
  HIDWORD((*out1)[3]) = (!v88 ? 0 : v237) | v90 & v80;
  LODWORD((*out1)[4]) = v89 & v82 | (v82 - ((v237 & (unsigned int)v80 | v281) >> 31) + 1) & ~v89;
  HIDWORD((*out1)[4]) = (!v88 ? 0 : v208) | v90 & HIDWORD(v82);
  LODWORD((*out1)[5]) = v89 & (v83 + ((v256 | v253 & (unsigned int)~HIDWORD(v82)) >> 31))
                      | (v84 - ((HIDWORD(v82) & v208 | (unsigned int)~HIDWORD(v82)) >> 31) + 1) & ~v89;
  HIDWORD((*out1)[5]) = v90 & HIDWORD(v84) | (!v88 ? 0 : v197);
}
