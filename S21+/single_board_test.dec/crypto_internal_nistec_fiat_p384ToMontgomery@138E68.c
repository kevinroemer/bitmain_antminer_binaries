// crypto/internal/nistec/fiat.p384ToMontgomery
void __gostk crypto_internal_nistec_fiat_p384ToMontgomery(
        crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *out1,
        crypto_internal_nistec_fiat_p384NonMontgomeryDomainFieldElement *arg1)
{
  int v2; // r10
  int v3; // r1
  uint64 v4; // r2
  uint64 v5; // kr1B8_8
  uint64 v6; // r6
  uint64 v7; // kr1C0_8
  uint64 v8; // r0
  uint64 v9; // kr1C8_8
  uint64 v10; // kr1D0_8
  uint64 v11; // kr1D8_8
  unsigned int v12; // r9
  unsigned int v13; // r2
  unsigned __int64 v14; // kr1F8_8
  uint64 v15; // kr208_8
  uint64 v16; // kr210_8
  uint64 v17; // r6
  uint64 v18; // kr218_8
  uint64 v19; // r0
  unsigned int v20; // r8
  uint64 v21; // kr228_8
  unsigned int v22; // r9
  unsigned int v23; // r2
  unsigned int v24; // lr
  uint64 v25; // kr258_8
  uint64 v26; // kr260_8
  uint64 v27; // r6
  uint64 v28; // kr268_8
  uint64 v29; // r0
  unsigned int v30; // r8
  uint64 v31; // kr278_8
  unsigned int v32; // r9
  unsigned int v33; // r2
  unsigned int v34; // lr
  uint64 v35; // kr2A8_8
  uint64 v36; // kr2B0_8
  uint64 v37; // r6
  uint64 v38; // kr2B8_8
  uint64 v39; // r0
  unsigned int v40; // r8
  uint64 v41; // kr2C8_8
  unsigned int v42; // r9
  unsigned int v43; // r2
  unsigned int v44; // lr
  uint64 v45; // kr2F8_8
  uint64 v46; // kr300_8
  uint64 v47; // r6
  uint64 v48; // kr308_8
  uint64 v49; // r0
  unsigned int v50; // r8
  uint64 v51; // kr318_8
  unsigned int v52; // r4
  __int64 v53; // r0
  unsigned int v54; // r4
  unsigned int v55; // lr
  int v56; // r8
  unsigned int v57; // r9
  uint64 v58; // kr350_8
  __int64 v59; // r0
  __int64 v60; // r0
  unsigned int v61; // r2
  uint64 v62; // kr358_8
  uint64 v63; // kr360_8
  int v64; // r9
  bool v65; // cf
  unsigned int v66; // r9
  uint64 v67; // kr370_8
  unsigned __int64 v68; // kr380_8
  unsigned __int64 v69; // kr388_8
  unsigned __int64 v70; // kr3A0_8
  unsigned int v71; // r2
  int v72; // r12
  retval_A9E20 v73; // [sp+14h] [bp-660h]
  retval_A9E20 v74; // [sp+14h] [bp-660h]
  retval_A9E20 v75; // [sp+14h] [bp-660h]
  retval_A9E20 v76; // [sp+14h] [bp-660h]
  retval_A9E20 v77; // [sp+14h] [bp-660h]
  retval_A9E20 v78; // [sp+14h] [bp-660h]
  retval_A9E20 v79; // [sp+14h] [bp-660h]
  retval_A9E20 v80; // [sp+14h] [bp-660h]
  retval_A9E20 v81; // [sp+14h] [bp-660h]
  retval_A9E20 v82; // [sp+14h] [bp-660h]
  retval_A9E20 v83; // [sp+14h] [bp-660h]
  retval_A9E20 v84; // [sp+14h] [bp-660h]
  retval_A9E20 v85; // [sp+14h] [bp-660h]
  retval_A9E20 v86; // [sp+14h] [bp-660h]
  retval_A9E20 v87; // [sp+14h] [bp-660h]
  retval_A9E20 v88; // [sp+14h] [bp-660h]
  retval_A9E20 v89; // [sp+14h] [bp-660h]
  retval_A9E20 v90; // [sp+14h] [bp-660h]
  retval_A9E20 v91; // [sp+14h] [bp-660h]
  retval_A9E20 v92; // [sp+14h] [bp-660h]
  retval_A9E20 v93; // [sp+14h] [bp-660h]
  retval_A9E20 v94; // [sp+14h] [bp-660h]
  retval_A9E20 v95; // [sp+14h] [bp-660h]
  retval_A9E20 v96; // [sp+14h] [bp-660h]
  retval_A9E20 v97; // [sp+14h] [bp-660h]
  retval_A9E20 v98; // [sp+14h] [bp-660h]
  retval_A9E20 v99; // [sp+14h] [bp-660h]
  uint64 x99_low4; // [sp+3Ch] [bp-638h]
  uint64 x9_low4; // [sp+84h] [bp-5F0h]
  uint64 x89_low4; // [sp+8Ch] [bp-5E8h]
  unsigned int x87; // [sp+94h] [bp-5E0h]
  unsigned int x85_low4; // [sp+98h] [bp-5DCh]
  unsigned int x83_low4; // [sp+9Ch] [bp-5D8h]
  unsigned int x81_low4; // [sp+A0h] [bp-5D4h]
  uint64 x8_low4; // [sp+A4h] [bp-5D0h]
  unsigned int x75_low4; // [sp+ACh] [bp-5C8h]
  unsigned int x73_low4; // [sp+B0h] [bp-5C4h]
  unsigned int x71_low4; // [sp+B4h] [bp-5C0h]
  uint64 x7_low4; // [sp+B8h] [bp-5BCh]
  uint64 x; // [sp+100h] [bp-574h]
  unsigned int x57_low4; // [sp+10Ch] [bp-568h]
  unsigned int x55_low4; // [sp+110h] [bp-564h]
  unsigned int x53_low4; // [sp+114h] [bp-560h]
  unsigned int x51_low4; // [sp+118h] [bp-55Ch]
  uint64 x5_low4; // [sp+11Ch] [bp-558h]
  uint64 x4_low4; // [sp+158h] [bp-51Ch]
  unsigned int x383_low4; // [sp+174h] [bp-500h]
  unsigned int x381_low4; // [sp+178h] [bp-4FCh]
  unsigned int x379; // [sp+17Ch] [bp-4F8h]
  uint64 x360_low4; // [sp+1B0h] [bp-4C4h]
  uint64 x36_low4; // [sp+1B8h] [bp-4BCh]
  uint64 x359_low4; // [sp+1C0h] [bp-4B4h]
  uint64 x353_low4; // [sp+1E8h] [bp-48Ch]
  uint64 x35_low4; // [sp+1F4h] [bp-480h]
  unsigned int x349_low4; // [sp+1FCh] [bp-478h]
  unsigned int x347_low4; // [sp+200h] [bp-474h]
  unsigned int x345_low4; // [sp+204h] [bp-470h]
  unsigned int x343; // [sp+208h] [bp-46Ch]
  uint64 x34_low4; // [sp+20Ch] [bp-468h]
  unsigned int x339_low4; // [sp+214h] [bp-460h]
  unsigned int x337_low4; // [sp+218h] [bp-45Ch]
  unsigned int x335_low4; // [sp+21Ch] [bp-458h]
  uint64 x330_low4; // [sp+230h] [bp-444h]
  uint64 x33_low4; // [sp+238h] [bp-43Ch]
  uint64 x329_low4; // [sp+240h] [bp-434h]
  unsigned int x323_low4; // [sp+268h] [bp-40Ch]
  unsigned int x321_low4; // [sp+26Ch] [bp-408h]
  uint64 x32_low4; // [sp+270h] [bp-404h]
  unsigned int x319_low4; // [sp+278h] [bp-3FCh]
  unsigned int x317_low4; // [sp+27Ch] [bp-3F8h]
  unsigned int x315_low4; // [sp+280h] [bp-3F4h]
  uint64 x31_low4; // [sp+284h] [bp-3F0h]
  uint64 x300_low4; // [sp+28Ch] [bp-3E8h]
  uint64 x30_low4; // [sp+294h] [bp-3E0h]
  uint64 x3_low4; // [sp+29Ch] [bp-3D8h]
  uint64 x299_low4; // [sp+2A4h] [bp-3D0h]
  uint64 x290_low4; // [sp+2ECh] [bp-388h]
  uint64 x29_low4; // [sp+2F4h] [bp-380h]
  uint64 x289_low4; // [sp+2FCh] [bp-378h]
  uint64 x287_low4; // [sp+304h] [bp-370h]
  unsigned int x285; // [sp+30Ch] [bp-368h]
  unsigned int x283_low4; // [sp+310h] [bp-364h]
  unsigned int x281_low4; // [sp+314h] [bp-360h]
  uint64 x28_low4; // [sp+318h] [bp-35Ch]
  unsigned int x279_low4; // [sp+320h] [bp-354h]
  unsigned int x273_low4; // [sp+324h] [bp-350h]
  unsigned int x271_low4; // [sp+328h] [bp-34Ch]
  uint64 x27_low4; // [sp+32Ch] [bp-348h]
  unsigned int x269_low4; // [sp+334h] [bp-340h]
  uint64 x260_low4; // [sp+368h] [bp-30Ch]
  uint64 x26_low4; // [sp+370h] [bp-304h]
  uint64 x259_low4; // [sp+378h] [bp-2FCh]
  unsigned int x257_low4; // [sp+380h] [bp-2F4h]
  unsigned int x255_low4; // [sp+384h] [bp-2F0h]
  unsigned int x253_low4; // [sp+388h] [bp-2ECh]
  unsigned int x251_low4; // [sp+38Ch] [bp-2E8h]
  uint64 x25_low4; // [sp+390h] [bp-2E4h]
  uint64 x230_low4; // [sp+3BCh] [bp-2B8h]
  uint64 x23_low4; // [sp+3C4h] [bp-2B0h]
  uint64 x229_low4; // [sp+3CCh] [bp-2A8h]
  uint64 x221_low4; // [sp+404h] [bp-270h]
  unsigned int x219; // [sp+40Ch] [bp-268h]
  unsigned int x217_low4; // [sp+410h] [bp-264h]
  unsigned int x215_low4; // [sp+414h] [bp-260h]
  unsigned int x213_low4; // [sp+418h] [bp-25Ch]
  unsigned int x21_low4; // [sp+41Ch] [bp-258h]
  unsigned int x207_low4; // [sp+420h] [bp-254h]
  unsigned int x205_low4; // [sp+424h] [bp-250h]
  unsigned int x203_low4; // [sp+428h] [bp-24Ch]
  unsigned int x2_low4; // [sp+434h] [bp-240h]
  unsigned int v183; // [sp+43Ch] [bp-238h]
  unsigned int x191_low4; // [sp+478h] [bp-1FCh]
  unsigned int x19_low4; // [sp+47Ch] [bp-1F8h]
  unsigned int x189_low4; // [sp+480h] [bp-1F4h]
  unsigned int x187_low4; // [sp+484h] [bp-1F0h]
  unsigned int x185_low4; // [sp+488h] [bp-1ECh]
  unsigned int x17_low4; // [sp+490h] [bp-1E4h]
  uint64 x155_low4; // [sp+4F4h] [bp-180h]
  unsigned int x153; // [sp+4FCh] [bp-178h]
  unsigned int x151_low4; // [sp+500h] [bp-174h]
  unsigned int x149_low4; // [sp+504h] [bp-170h]
  unsigned int x147_low4; // [sp+508h] [bp-16Ch]
  unsigned int x141_low4; // [sp+50Ch] [bp-168h]
  uint64 x14_low4; // [sp+510h] [bp-164h]
  unsigned int x139_low4; // [sp+518h] [bp-15Ch]
  unsigned int x137_low4; // [sp+51Ch] [bp-158h]
  uint64 x130_low4; // [sp+540h] [bp-134h]
  uint64 x13_low4; // [sp+548h] [bp-12Ch]
  uint64 x129_low4; // [sp+550h] [bp-124h]
  unsigned int x125_low4; // [sp+568h] [bp-10Ch]
  unsigned int x123_low4; // [sp+56Ch] [bp-108h]
  unsigned int x121_low4; // [sp+570h] [bp-104h]
  uint64 x12_low4; // [sp+574h] [bp-100h]
  unsigned int x119_low4; // [sp+57Ch] [bp-F8h]
  uint64 x11_low4; // [sp+584h] [bp-F0h]
  uint64 x100_low4; // [sp+59Ch] [bp-D8h]
  uint64 x10_low4; // [sp+5A4h] [bp-D0h]
  uint64 v210; // [sp+5ACh] [bp-C8h]
  unsigned int v211; // [sp+5B4h] [bp-C0h]
  unsigned int v212; // [sp+5B8h] [bp-BCh]
  unsigned int v213; // [sp+5BCh] [bp-B8h]
  unsigned int v214; // [sp+5C0h] [bp-B4h]
  unsigned int v215; // [sp+5C4h] [bp-B0h]
  int v216; // [sp+5DCh] [bp-98h]
  int v217; // [sp+5DCh] [bp-98h]
  int v218; // [sp+5DCh] [bp-98h]
  int v219; // [sp+5DCh] [bp-98h]
  int v220; // [sp+5DCh] [bp-98h]
  int v221; // [sp+5E0h] [bp-94h]
  int v222; // [sp+5E0h] [bp-94h]
  int v223; // [sp+5E0h] [bp-94h]
  int v224; // [sp+5E0h] [bp-94h]
  int v225; // [sp+5E0h] [bp-94h]
  int v226; // [sp+5E0h] [bp-94h]
  int v227; // [sp+5E0h] [bp-94h]
  int v228; // [sp+5E0h] [bp-94h]
  int v229; // [sp+5E4h] [bp-90h]
  int v230; // [sp+5E4h] [bp-90h]
  int v231; // [sp+5E4h] [bp-90h]
  int v232; // [sp+5E4h] [bp-90h]
  int v233; // [sp+5E4h] [bp-90h]
  int v234; // [sp+5E4h] [bp-90h]
  int v235; // [sp+5E4h] [bp-90h]
  int v236; // [sp+5E8h] [bp-8Ch]
  int v237; // [sp+5E8h] [bp-8Ch]
  unsigned int v238; // [sp+5E8h] [bp-8Ch]
  unsigned int v239; // [sp+5ECh] [bp-88h]
  unsigned int v240; // [sp+5ECh] [bp-88h]
  unsigned int v241; // [sp+5ECh] [bp-88h]
  unsigned int v242; // [sp+5ECh] [bp-88h]
  int v243; // [sp+5ECh] [bp-88h]
  unsigned int v244; // [sp+5ECh] [bp-88h]
  int v245; // [sp+5F0h] [bp-84h]
  int v246; // [sp+5F0h] [bp-84h]
  int v247; // [sp+5F0h] [bp-84h]
  int v248; // [sp+5F0h] [bp-84h]
  int v249; // [sp+5F0h] [bp-84h]
  int v250; // [sp+5F0h] [bp-84h]
  int v251; // [sp+5F4h] [bp-80h]
  int v252; // [sp+5F4h] [bp-80h]
  int v253; // [sp+5F4h] [bp-80h]
  int v254; // [sp+5F4h] [bp-80h]
  int v255; // [sp+5F4h] [bp-80h]
  int v256; // [sp+5F4h] [bp-80h]
  int v257; // [sp+5F8h] [bp-7Ch]
  int v258; // [sp+5F8h] [bp-7Ch]
  int v259; // [sp+5F8h] [bp-7Ch]
  int v260; // [sp+5F8h] [bp-7Ch]
  int v261; // [sp+5F8h] [bp-7Ch]
  int v262; // [sp+5F8h] [bp-7Ch]
  int v263; // [sp+5F8h] [bp-7Ch]
  int v264; // [sp+5F8h] [bp-7Ch]
  int v265; // [sp+5F8h] [bp-7Ch]
  int v266; // [sp+5F8h] [bp-7Ch]
  unsigned int v267; // [sp+5F8h] [bp-7Ch]
  int v268; // [sp+5FCh] [bp-78h]
  int v269; // [sp+5FCh] [bp-78h]
  int v270; // [sp+5FCh] [bp-78h]
  int v271; // [sp+5FCh] [bp-78h]
  int v272; // [sp+5FCh] [bp-78h]
  int v273; // [sp+5FCh] [bp-78h]
  int v274; // [sp+5FCh] [bp-78h]
  int v275; // [sp+5FCh] [bp-78h]
  int v276; // [sp+5FCh] [bp-78h]
  unsigned int v277; // [sp+5FCh] [bp-78h]
  int v278; // [sp+5FCh] [bp-78h]
  unsigned int v279; // [sp+5FCh] [bp-78h]
  int v280; // [sp+5FCh] [bp-78h]
  int v281; // [sp+600h] [bp-74h]
  int v282; // [sp+600h] [bp-74h]
  int v283; // [sp+600h] [bp-74h]
  int v284; // [sp+600h] [bp-74h]
  int v285; // [sp+600h] [bp-74h]
  int v286; // [sp+600h] [bp-74h]
  int v287; // [sp+600h] [bp-74h]
  int v288; // [sp+600h] [bp-74h]
  int v289; // [sp+600h] [bp-74h]
  int v290; // [sp+600h] [bp-74h]
  unsigned int v291; // [sp+600h] [bp-74h]
  int v292; // [sp+608h] [bp-6Ch]
  int v293; // [sp+60Ch] [bp-68h]
  int v294; // [sp+610h] [bp-64h]
  int v295; // [sp+610h] [bp-64h]
  int v296; // [sp+610h] [bp-64h]
  int v297; // [sp+610h] [bp-64h]
  int v298; // [sp+614h] [bp-60h]
  int v299; // [sp+614h] [bp-60h]
  int v300; // [sp+614h] [bp-60h]
  int v301; // [sp+614h] [bp-60h]
  int v302; // [sp+624h] [bp-50h]
  int v303; // [sp+628h] [bp-4Ch]
  int v304; // [sp+638h] [bp-3Ch]
  int v305; // [sp+638h] [bp-3Ch]
  int v306; // [sp+638h] [bp-3Ch]
  int v307; // [sp+638h] [bp-3Ch]
  int v308; // [sp+63Ch] [bp-38h]
  int v309; // [sp+63Ch] [bp-38h]
  int v310; // [sp+63Ch] [bp-38h]
  int v311; // [sp+63Ch] [bp-38h]
  int v312; // [sp+63Ch] [bp-38h]
  int v313; // [sp+640h] [bp-34h]
  int v314; // [sp+644h] [bp-30h]
  unsigned int v315; // [sp+648h] [bp-2Ch]
  unsigned int v316; // [sp+648h] [bp-2Ch]
  unsigned int v317; // [sp+648h] [bp-2Ch]
  unsigned int v318; // [sp+648h] [bp-2Ch]
  unsigned int v319; // [sp+648h] [bp-2Ch]
  int v320; // [sp+64Ch] [bp-28h]
  int v321; // [sp+650h] [bp-24h]
  int v322; // [sp+650h] [bp-24h]
  int v323; // [sp+650h] [bp-24h]
  int v324; // [sp+654h] [bp-20h]
  int v325; // [sp+654h] [bp-20h]
  int v326; // [sp+654h] [bp-20h]
  int v327; // [sp+654h] [bp-20h]
  int v328; // [sp+654h] [bp-20h]
  int v329; // [sp+658h] [bp-1Ch]
  int v330; // [sp+658h] [bp-1Ch]
  int v331; // [sp+658h] [bp-1Ch]
  int v332; // [sp+658h] [bp-1Ch]
  int v333; // [sp+658h] [bp-1Ch]
  int v334; // [sp+65Ch] [bp-18h]
  int v335; // [sp+65Ch] [bp-18h]
  int v336; // [sp+65Ch] [bp-18h]
  int v337; // [sp+65Ch] [bp-18h]
  int v338; // [sp+65Ch] [bp-18h]
  int v339; // [sp+65Ch] [bp-18h]
  int v340; // [sp+65Ch] [bp-18h]
  int v341; // [sp+65Ch] [bp-18h]
  int v342; // [sp+65Ch] [bp-18h]
  int v343; // [sp+660h] [bp-14h]
  int v344; // [sp+660h] [bp-14h]
  int v345; // [sp+660h] [bp-14h]
  int v346; // [sp+660h] [bp-14h]
  int v347; // [sp+660h] [bp-14h]
  int v348; // [sp+660h] [bp-14h]
  int v349; // [sp+660h] [bp-14h]
  int v350; // [sp+660h] [bp-14h]
  int v351; // [sp+660h] [bp-14h]
  int v352; // [sp+660h] [bp-14h]
  int v353; // [sp+664h] [bp-10h]
  unsigned int v354; // [sp+664h] [bp-10h]
  int v355; // [sp+664h] [bp-10h]
  int v356; // [sp+664h] [bp-10h]
  int v357; // [sp+664h] [bp-10h]
  int v358; // [sp+664h] [bp-10h]
  int v359; // [sp+664h] [bp-10h]
  int v360; // [sp+668h] [bp-Ch]
  int v361; // [sp+668h] [bp-Ch]
  unsigned int v362; // [sp+668h] [bp-Ch]
  int v363; // [sp+668h] [bp-Ch]
  unsigned int v364; // [sp+668h] [bp-Ch]
  int v365; // [sp+668h] [bp-Ch]
  unsigned int v366; // [sp+668h] [bp-Ch]
  int v367; // [sp+668h] [bp-Ch]
  unsigned int v368; // [sp+668h] [bp-Ch]
  int v369; // [sp+668h] [bp-Ch]
  int v370; // [sp+66Ch] [bp-8h]
  int v371; // [sp+66Ch] [bp-8h]
  unsigned int v372; // [sp+66Ch] [bp-8h]
  int v373; // [sp+66Ch] [bp-8h]
  int v374; // [sp+66Ch] [bp-8h]
  int v375; // [sp+66Ch] [bp-8h]
  int v376; // [sp+66Ch] [bp-8h]
  int v377; // [sp+66Ch] [bp-8h]
  int v378; // [sp+66Ch] [bp-8h]
  int v379; // [sp+66Ch] [bp-8h]
  int v380; // [sp+66Ch] [bp-8h]
  int v381; // [sp+670h] [bp-4h]
  unsigned int v382; // [sp+670h] [bp-4h]
  unsigned int v383; // [sp+670h] [bp-4h]
  int v384; // [sp+670h] [bp-4h]
  unsigned int v385; // [sp+670h] [bp-4h]
  int v386; // [sp+670h] [bp-4h]
  unsigned int v387; // [sp+670h] [bp-4h]
  int v388; // [sp+670h] [bp-4h]
  unsigned int v389; // [sp+670h] [bp-4h]
  int v390; // [sp+670h] [bp-4h]
  retval_A9E20 x98_low4; // 0:^44.16
  retval_A9E20 x96_low4; // 0:^54.16
  retval_A9E20 x94_low4; // 0:^64.16
  retval_A9E20 x92_low4; // 0:^74.16
  retval_A9E20 x66_low4; // 0:^D0.16
  retval_A9E20 x64_low4; // 0:^E0.16
  retval_A9E20 x62_low4; // 0:^F0.16
  retval_A9E20 x364_low4; // 0:^190.16
  retval_A9E20 x362_low4; // 0:^1A0.16
  retval_A9E20 x358_low4; // 0:^1C8.16
  retval_A9E20 x356_low4; // 0:^1D8.16
  retval_A9E20 x328_low4; // 0:^248.16
  retval_A9E20 x326_low4; // 0:^258.16
  retval_A9E20 x298_low4; // 0:^2AC.16
  retval_A9E20 x296_low4; // 0:^2BC.16
  retval_A9E20 x294_low4; // 0:^2CC.16
  retval_A9E20 x292_low4; // 0:^2DC.16
  retval_A9E20 x264_low4; // 0:^348.16
  retval_A9E20 x262_low4; // 0:^358.16
  retval_A9E20 x234_low4; // 0:^39C.16
  retval_A9E20 x232_low4; // 0:^3AC.16
  retval_A9E20 x228_low4; // 0:^3D4.16
  retval_A9E20 x226_low4; // 0:^3E4.16
  retval_A9E20 x224_low4; // 0:^3F4.16
  retval_A9E20 x198_low4; // 0:^448.16
  retval_A9E20 x196_low4; // 0:^458.16
  retval_A9E20 x194_low4; // 0:^468.16
  retval_A9E20 x168_low4; // 0:^494.16
  retval_A9E20 x166_low4; // 0:^4A4.16
  retval_A9E20 x164_low4; // 0:^4B4.16
  retval_A9E20 x162_low4; // 0:^4C4.16
  retval_A9E20 x160_low4; // 0:^4D4.16
  retval_A9E20 x158_low4; // 0:^4E4.16
  retval_A9E20 x132_low4; // 0:^530.16
  retval_A9E20 x128_low4; // 0:^558.16
  retval_A9E20 x102_low4; // 0:^58C.16

  v3 = *(_DWORD *)(v2 + 8);
  v210 = (*arg1)[1];
  x2_low4 = (*arg1)[2];
  v183 = HIDWORD((*arg1)[2]);
  x3_low4 = (*arg1)[3];
  x4_low4 = (*arg1)[4];
  x5_low4 = (*arg1)[5];
  x = (*arg1)[0];
  v73 = math_bits_Mul64((*arg1)[0], 8589934592uLL);
  x8_low4 = v73.hi;
  x7_low4 = v73.lo;
  v74 = math_bits_Mul64(x, -8589934592uLL);
  x10_low4 = v74.hi;
  x9_low4 = v74.lo;
  v75 = math_bits_Mul64(x, 8589934592uLL);
  x12_low4 = v75.hi;
  x11_low4 = v75.lo;
  v76 = math_bits_Mul64(x, -8589934591uLL);
  x13_low4 = v76.lo;
  x14_low4 = v76.hi;
  v381 = HIDWORD(v76.hi) & HIDWORD(x11_low4);
  v370 = HIDWORD(v76.hi) | HIDWORD(x11_low4);
  x23_low4 = math_bits_Mul64(v76.lo, 4294967297uLL).lo;
  v77 = math_bits_Mul64(x23_low4, -1uLL);
  x26_low4 = v77.hi;
  x25_low4 = v77.lo;
  v78 = math_bits_Mul64(x23_low4, -1uLL);
  x28_low4 = v78.hi;
  x27_low4 = v78.lo;
  v79 = math_bits_Mul64(x23_low4, -1uLL);
  x30_low4 = v79.hi;
  x29_low4 = v79.lo;
  v80 = math_bits_Mul64(x23_low4, -2uLL);
  x32_low4 = v80.hi;
  x31_low4 = v80.lo;
  v81 = math_bits_Mul64(x23_low4, -4294967296uLL);
  x34_low4 = v81.hi;
  x33_low4 = v81.lo;
  v82 = math_bits_Mul64(x23_low4, 4294967295u);
  x36_low4 = v82.hi;
  x35_low4 = v82.lo;
  v321 = HIDWORD(v82.hi) & HIDWORD(x33_low4);
  v320 = HIDWORD(v82.hi) | HIDWORD(x33_low4);
  v303 = HIDWORD(v82.lo) & HIDWORD(x13_low4);
  v302 = HIDWORD(v82.lo) | HIDWORD(x13_low4);
  x62_low4 = math_bits_Mul64(v210, 8589934592uLL);
  x64_low4 = math_bits_Mul64(v210, -8589934592uLL);
  x66_low4 = math_bits_Mul64(v210, 8589934592uLL);
  v83 = math_bits_Mul64(v210, -8589934591uLL);
  x17_low4 = x12_low4 + x9_low4 + ((v381 | v370 & (unsigned int)~((x14_low4 + x11_low4) >> 32)) >> 31);
  v281 = (x12_low4 + x9_low4 + ((v381 | v370 & (unsigned int)~((x14_low4 + x11_low4) >> 32)) >> 31)) >> 32;
  x19_low4 = x7_low4
           + x10_low4
           + ((HIDWORD(x12_low4) & HIDWORD(x9_low4) | (HIDWORD(x12_low4) | HIDWORD(x9_low4)) & (unsigned int)~v281) >> 31);
  v268 = (x7_low4
        + x10_low4
        + ((HIDWORD(x12_low4) & HIDWORD(x9_low4) | (HIDWORD(x12_low4) | HIDWORD(x9_low4)) & (unsigned int)~v281) >> 31)) >> 32;
  x21_low4 = x
           + x8_low4
           + ((HIDWORD(x7_low4) & HIDWORD(x10_low4) | (HIDWORD(x7_low4) | HIDWORD(x10_low4)) & (unsigned int)~v268) >> 31);
  v257 = (x
        + x8_low4
        + ((HIDWORD(x7_low4) & HIDWORD(x10_low4) | (HIDWORD(x7_low4) | HIDWORD(x10_low4)) & (unsigned int)~v268) >> 31)) >> 32;
  v382 = HIDWORD(x) & HIDWORD(x8_low4) | (HIDWORD(x) | HIDWORD(x8_low4)) & ~v257;
  v4 = x34_low4 + x31_low4 + ((v321 | v320 & (unsigned int)~((x36_low4 + x33_low4) >> 32)) >> 31);
  v360 = HIDWORD(v4) & v281;
  v353 = HIDWORD(v4) | v281;
  v5 = x32_low4
     + x29_low4
     + ((HIDWORD(x34_low4) & HIDWORD(x31_low4) | (HIDWORD(x34_low4) | HIDWORD(x31_low4)) & (unsigned int)~HIDWORD(v4)) >> 31);
  v343 = HIDWORD(v5) & v268;
  v334 = HIDWORD(v5) | v268;
  v6 = x30_low4
     + x27_low4
     + ((HIDWORD(x32_low4) & HIDWORD(x29_low4) | (HIDWORD(x32_low4) | HIDWORD(x29_low4)) & (unsigned int)~HIDWORD(v5)) >> 31);
  v329 = v257 & HIDWORD(v6);
  v324 = v257 | HIDWORD(v6);
  v7 = x28_low4
     + x25_low4
     + ((HIDWORD(x30_low4) & HIDWORD(x27_low4) | (HIDWORD(x30_low4) | HIDWORD(x27_low4)) & (unsigned int)~HIDWORD(v6)) >> 31);
  v8 = x14_low4 + x11_low4 + x36_low4 + x33_low4 + ((v303 | v302 & (unsigned int)~((x13_low4 + x35_low4) >> 32)) >> 31);
  v371 = HIDWORD(v8) & HIDWORD(v83.lo);
  v322 = HIDWORD(v8) | HIDWORD(v83.lo);
  x51_low4 = v4
           + x17_low4
           + ((((x36_low4 + x33_low4) >> 32) & ((x14_low4 + x11_low4) >> 32)
             | (((x36_low4 + x33_low4) >> 32) | ((x14_low4 + x11_low4) >> 32)) & (unsigned int)~HIDWORD(v8)) >> 31);
  v282 = (__PAIR64__(v281 + (unsigned int)__CFADD__((_DWORD)v4, x17_low4) + HIDWORD(v4), (unsigned int)v4 + x17_low4)
        + ((((x36_low4 + x33_low4) >> 32) & ((x14_low4 + x11_low4) >> 32)
          | (((x36_low4 + x33_low4) >> 32) | ((x14_low4 + x11_low4) >> 32)) & (unsigned int)~HIDWORD(v8)) >> 31)) >> 32;
  x53_low4 = v5 + x19_low4 + ((v353 & ~v282 | (unsigned int)v360) >> 31);
  v269 = (__PAIR64__(v268 + (unsigned int)__CFADD__((_DWORD)v5, x19_low4) + HIDWORD(v5), (unsigned int)v5 + x19_low4)
        + ((v353 & ~v282 | (unsigned int)v360) >> 31)) >> 32;
  x55_low4 = v6 + x21_low4 + ((v334 & ~v269 | (unsigned int)v343) >> 31);
  v258 = (__PAIR64__(HIDWORD(v6) + (unsigned int)__CFADD__((_DWORD)v6, x21_low4) + v257, (unsigned int)v6 + x21_low4)
        + ((v334 & ~v269 | (unsigned int)v343) >> 31)) >> 32;
  v9 = v7 + (v382 >> 31);
  x57_low4 = v9 + ((v329 | v324 & (unsigned int)~v258) >> 31);
  v251 = (v9 + ((v329 | v324 & (unsigned int)~v258) >> 31)) >> 32;
  v10 = x26_low4
      + ((HIDWORD(x28_low4) & HIDWORD(x25_low4) | (HIDWORD(x28_low4) | HIDWORD(x25_low4)) & (unsigned int)~HIDWORD(v7)) >> 31)
      + ((HIDWORD(v7) & (unsigned int)~v251) >> 31);
  v383 = (((x26_low4
          + ((HIDWORD(x28_low4) & HIDWORD(x25_low4)
            | (HIDWORD(x28_low4) | HIDWORD(x25_low4)) & (unsigned int)~HIDWORD(v7)) >> 31)) >> 32)
        & (unsigned int)~HIDWORD(v10)) >> 31;
  v11 = v83.hi + x66_low4.lo;
  v354 = ((v83.hi + x66_low4.lo) >> 32) & v282;
  v344 = ((v83.hi + x66_low4.lo) >> 32) | v282;
  x71_low4 = LODWORD(x66_low4.hi)
           + LODWORD(x64_low4.lo)
           + ((HIDWORD(v83.hi) & HIDWORD(x66_low4.lo)
             | (HIDWORD(v83.hi) | HIDWORD(x66_low4.lo)) & (unsigned int)~((v83.hi + x66_low4.lo) >> 32)) >> 31);
  v236 = (x66_low4.hi
        + x64_low4.lo
        + ((HIDWORD(v83.hi) & HIDWORD(x66_low4.lo)
          | (HIDWORD(v83.hi) | HIDWORD(x66_low4.lo)) & (unsigned int)~((v83.hi + x66_low4.lo) >> 32)) >> 31)) >> 32;
  LODWORD(v6) = HIDWORD(x66_low4.hi) & HIDWORD(x64_low4.lo) | (HIDWORD(x66_low4.hi) | HIDWORD(x64_low4.lo)) & ~v236;
  x73_low4 = LODWORD(x64_low4.hi) + LODWORD(x62_low4.lo) + ((unsigned int)v6 >> 31);
  v229 = (x64_low4.hi + x62_low4.lo + ((unsigned int)v6 >> 31)) >> 32;
  LODWORD(v6) = HIDWORD(x64_low4.hi) & HIDWORD(x62_low4.lo) | (HIDWORD(x64_low4.hi) | HIDWORD(x62_low4.lo)) & ~v229;
  x75_low4 = v210 + LODWORD(x62_low4.hi) + ((unsigned int)v6 >> 31);
  v221 = (v210 + x62_low4.hi + ((unsigned int)v6 >> 31)) >> 32;
  v315 = HIDWORD(v210) & HIDWORD(x62_low4.hi) | (HIDWORD(v210) | HIDWORD(x62_low4.hi)) & ~v221;
  v308 = x14_low4
       + x11_low4
       + x36_low4
       + x33_low4
       + ((v303 | v302 & (unsigned int)~((x13_low4 + x35_low4) >> 32)) >> 31)
       + LODWORD(v83.lo);
  v216 = (v8 + v83.lo) >> 32;
  x89_low4 = math_bits_Mul64(v8 + v83.lo, 4294967297uLL).lo;
  x92_low4 = math_bits_Mul64(x89_low4, -1uLL);
  x94_low4 = math_bits_Mul64(x89_low4, -1uLL);
  x96_low4 = math_bits_Mul64(x89_low4, -1uLL);
  x98_low4 = math_bits_Mul64(x89_low4, -2uLL);
  v84 = math_bits_Mul64(x89_low4, -4294967296uLL);
  x100_low4 = v84.hi;
  x99_low4 = v84.lo;
  v85 = math_bits_Mul64(x89_low4, 4294967295u);
  x102_low4 = v85;
  v372 = v371 | v322 & ~v216;
  v323 = HIDWORD(v85.hi) & HIDWORD(x99_low4);
  v304 = HIDWORD(v85.hi) | HIDWORD(x99_low4);
  v298 = v216 & HIDWORD(v85.lo);
  v294 = v216 | HIDWORD(v85.lo);
  x128_low4 = math_bits_Mul64(__PAIR64__(v183, x2_low4), 8589934592uLL);
  v86 = math_bits_Mul64(__PAIR64__(v183, x2_low4), -8589934592uLL);
  x130_low4 = v86.hi;
  x129_low4 = v86.lo;
  x132_low4 = math_bits_Mul64(__PAIR64__(v183, x2_low4), 8589934592uLL);
  v87 = math_bits_Mul64(__PAIR64__(v183, x2_low4), -8589934591uLL);
  v12 = (__PAIR64__(v282 + (unsigned int)__CFADD__((_DWORD)v11, x51_low4) + HIDWORD(v11), (unsigned int)v11 + x51_low4)
       + (v372 >> 31)) >> 32;
  x81_low4 = x71_low4 + x53_low4 + ((v344 & ~v12 | v354) >> 31);
  v283 = (__PAIR64__(v269 + (unsigned int)__CFADD__(x71_low4, x53_low4) + v236, x71_low4 + x53_low4)
        + ((v344 & ~v12 | v354) >> 31)) >> 32;
  x83_low4 = x73_low4 + x55_low4 + ((v236 & v269 | (v236 | v269) & (unsigned int)~v283) >> 31);
  v270 = (__PAIR64__(v258 + (unsigned int)__CFADD__(x73_low4, x55_low4) + v229, x73_low4 + x55_low4)
        + ((v236 & v269 | (v236 | v269) & (unsigned int)~v283) >> 31)) >> 32;
  x85_low4 = x57_low4 + x75_low4 + ((v229 & v258 | (v229 | v258) & (unsigned int)~v270) >> 31);
  v259 = (__PAIR64__(v251 + (unsigned int)__CFADD__(x57_low4, x75_low4) + v221, x57_low4 + x75_low4)
        + ((v229 & v258 | (v229 | v258) & (unsigned int)~v270) >> 31)) >> 32;
  x87 = v10 + (v315 >> 31) + ((v221 & v251 | (v221 | v251) & (unsigned int)~v259) >> 31);
  v13 = (v10 + (v315 >> 31) + ((v221 & v251 | (v221 | v251) & (unsigned int)~v259) >> 31)) >> 32;
  v215 = v383 + ((HIDWORD(v10) & ~v13) >> 31);
  v14 = v383 + (unsigned __int64)((HIDWORD(v10) & ~v13) >> 31);
  v15 = x100_low4 + x98_low4.lo + ((v323 | v304 & (unsigned int)~((x102_low4.hi + x99_low4) >> 32)) >> 31);
  v361 = HIDWORD(v15) & v283;
  v355 = HIDWORD(v15) | v283;
  v16 = x98_low4.hi
      + x96_low4.lo
      + ((HIDWORD(x100_low4) & HIDWORD(x98_low4.lo)
        | (HIDWORD(x100_low4) | HIDWORD(x98_low4.lo)) & (unsigned int)~HIDWORD(v15)) >> 31);
  v345 = HIDWORD(v16) & v270;
  v335 = HIDWORD(v16) | v270;
  v17 = x96_low4.hi
      + x94_low4.lo
      + ((HIDWORD(x98_low4.hi) & HIDWORD(x96_low4.lo)
        | (HIDWORD(x98_low4.hi) | HIDWORD(x96_low4.lo)) & (unsigned int)~HIDWORD(v16)) >> 31);
  v330 = HIDWORD(v17) & v259;
  v325 = HIDWORD(v17) | v259;
  v18 = x94_low4.hi
      + x92_low4.lo
      + ((HIDWORD(x96_low4.hi) & HIDWORD(x94_low4.lo)
        | (HIDWORD(x96_low4.hi) | HIDWORD(x94_low4.lo)) & (unsigned int)~HIDWORD(v17)) >> 31);
  v230 = (x92_low4.hi
        + ((HIDWORD(x94_low4.hi) & HIDWORD(x92_low4.lo)
          | (HIDWORD(x94_low4.hi) | HIDWORD(x92_low4.lo)) & (unsigned int)~HIDWORD(v18)) >> 31)) >> 32;
  v19 = x102_low4.hi
      + x99_low4
      + __PAIR64__(v12, v11 + x51_low4 + (v372 >> 31))
      + ((v298 | v294 & ~(v216 + (unsigned int)__CFADD__(x102_low4.lo, v308) + HIDWORD(x102_low4.lo))) >> 31);
  v20 = v12 & ((x102_low4.hi + x99_low4) >> 32) | (v12 | ((x102_low4.hi + x99_low4) >> 32)) & ~HIDWORD(v19);
  v384 = HIDWORD(v87.lo) & HIDWORD(v19);
  v373 = HIDWORD(v87.lo) | HIDWORD(v19);
  v284 = (__PAIR64__(v283 + (unsigned int)__CFADD__((_DWORD)v15, x81_low4) + HIDWORD(v15), (unsigned int)v15 + x81_low4)
        + (v20 >> 31)) >> 32;
  x119_low4 = v16 + x83_low4 + ((v361 | v355 & (unsigned int)~v284) >> 31);
  v271 = (__PAIR64__(v270 + (unsigned int)__CFADD__((_DWORD)v16, x83_low4) + HIDWORD(v16), (unsigned int)v16 + x83_low4)
        + ((v361 | v355 & (unsigned int)~v284) >> 31)) >> 32;
  x121_low4 = v17 + x85_low4 + ((v345 | v335 & (unsigned int)~v271) >> 31);
  v260 = (__PAIR64__(v259 + (unsigned int)__CFADD__((_DWORD)v17, x85_low4) + HIDWORD(v17), (unsigned int)v17 + x85_low4)
        + ((v345 | v335 & (unsigned int)~v271) >> 31)) >> 32;
  x123_low4 = x87 + v18 + ((v330 | v325 & (unsigned int)~v260) >> 31);
  v245 = (__PAIR64__(v13, x87) + v18 + ((v330 | v325 & (unsigned int)~v260) >> 31)) >> 32;
  x125_low4 = v215
            + LODWORD(x92_low4.hi)
            + ((HIDWORD(x94_low4.hi) & HIDWORD(x92_low4.lo)
              | (HIDWORD(x94_low4.hi) | HIDWORD(x92_low4.lo)) & (unsigned int)~HIDWORD(v18)) >> 31)
            + ((v13 & HIDWORD(v18) | (v13 | HIDWORD(v18)) & ~v245) >> 31);
  v239 = (__PAIR64__(HIDWORD(v14), v215)
        + x92_low4.hi
        + ((HIDWORD(x94_low4.hi) & HIDWORD(x92_low4.lo)
          | (HIDWORD(x94_low4.hi) | HIDWORD(x92_low4.lo)) & (unsigned int)~HIDWORD(v18)) >> 31)
        + ((v13 & HIDWORD(v18) | (v13 | HIDWORD(v18)) & ~v245) >> 31)) >> 32;
  v362 = (v230 & HIDWORD(v14) | (v230 | HIDWORD(v14)) & ~v239) >> 31;
  v21 = v87.hi + x132_low4.lo;
  v346 = ((v87.hi + x132_low4.lo) >> 32) & v284;
  v336 = ((v87.hi + x132_low4.lo) >> 32) | v284;
  x137_low4 = LODWORD(x132_low4.hi)
            + x129_low4
            + ((HIDWORD(v87.hi) & HIDWORD(x132_low4.lo)
              | (HIDWORD(v87.hi) | HIDWORD(x132_low4.lo)) & (unsigned int)~((v87.hi + x132_low4.lo) >> 32)) >> 31);
  v231 = (x132_low4.hi
        + x129_low4
        + ((HIDWORD(v87.hi) & HIDWORD(x132_low4.lo)
          | (HIDWORD(v87.hi) | HIDWORD(x132_low4.lo)) & (unsigned int)~((v87.hi + x132_low4.lo) >> 32)) >> 31)) >> 32;
  HIDWORD(v17) = HIDWORD(x132_low4.hi) & HIDWORD(x129_low4) | (HIDWORD(x132_low4.hi) | HIDWORD(x129_low4)) & ~v231;
  x139_low4 = x130_low4 + LODWORD(x128_low4.lo) + (HIDWORD(v17) >> 31);
  v222 = (x130_low4 + x128_low4.lo + (HIDWORD(v17) >> 31)) >> 32;
  HIDWORD(v17) = HIDWORD(x130_low4) & HIDWORD(x128_low4.lo) | (HIDWORD(x130_low4) | HIDWORD(x128_low4.lo)) & ~v222;
  x141_low4 = x2_low4 + LODWORD(x128_low4.hi) + (HIDWORD(v17) >> 31);
  v217 = (__PAIR64__(v183, x2_low4) + x128_low4.hi + (HIDWORD(v17) >> 31)) >> 32;
  v316 = v183 & HIDWORD(x128_low4.hi) | (v183 | HIDWORD(x128_low4.hi)) & ~v217;
  v309 = LODWORD(v87.lo) + v19;
  v252 = (v87.lo + v19) >> 32;
  x155_low4 = math_bits_Mul64(v87.lo + v19, 4294967297uLL).lo;
  x158_low4 = math_bits_Mul64(x155_low4, -1uLL);
  x160_low4 = math_bits_Mul64(x155_low4, -1uLL);
  x162_low4 = math_bits_Mul64(x155_low4, -1uLL);
  x164_low4 = math_bits_Mul64(x155_low4, -2uLL);
  x166_low4 = math_bits_Mul64(x155_low4, -4294967296uLL);
  v88 = math_bits_Mul64(x155_low4, 4294967295u);
  x168_low4 = v88;
  v385 = v384 | v373 & ~v252;
  v374 = HIDWORD(v88.hi) & HIDWORD(x166_low4.lo);
  v305 = HIDWORD(v88.hi) | HIDWORD(x166_low4.lo);
  v299 = v252 & HIDWORD(v88.lo);
  v295 = v252 | HIDWORD(v88.lo);
  x194_low4 = math_bits_Mul64(x3_low4, 8589934592uLL);
  x196_low4 = math_bits_Mul64(x3_low4, -8589934592uLL);
  x198_low4 = math_bits_Mul64(x3_low4, 8589934592uLL);
  v89 = math_bits_Mul64(x3_low4, -8589934591uLL);
  v22 = (__PAIR64__(
           v284 + (unsigned int)__CFADD__((_DWORD)v21, v15 + x81_low4 + (v20 >> 31)) + HIDWORD(v21),
           v21 + v15 + x81_low4 + (v20 >> 31))
       + (v385 >> 31)) >> 32;
  x147_low4 = x137_low4 + x119_low4 + ((v346 | v336 & ~v22) >> 31);
  v285 = (__PAIR64__(v271 + (unsigned int)__CFADD__(x137_low4, x119_low4) + v231, x137_low4 + x119_low4)
        + ((v346 | v336 & ~v22) >> 31)) >> 32;
  x149_low4 = x139_low4 + x121_low4 + ((v231 & v271 | (v231 | v271) & (unsigned int)~v285) >> 31);
  v272 = (__PAIR64__(v260 + (unsigned int)__CFADD__(x139_low4, x121_low4) + v222, x139_low4 + x121_low4)
        + ((v231 & v271 | (v231 | v271) & (unsigned int)~v285) >> 31)) >> 32;
  x151_low4 = x141_low4 + x123_low4 + ((v222 & v260 | (v222 | v260) & (unsigned int)~v272) >> 31);
  v261 = (__PAIR64__(v245 + (unsigned int)__CFADD__(x141_low4, x123_low4) + v217, x141_low4 + x123_low4)
        + ((v222 & v260 | (v222 | v260) & (unsigned int)~v272) >> 31)) >> 32;
  x153 = x125_low4 + (v316 >> 31) + ((v217 & v245 | (v217 | v245) & (unsigned int)~v261) >> 31);
  v23 = (__PAIR64__(v239, x125_low4) + (v316 >> 31) + ((v217 & v245 | (v217 | v245) & (unsigned int)~v261) >> 31)) >> 32;
  v214 = v362 + ((v239 & ~v23) >> 31);
  v24 = (v362 + (unsigned __int64)((v239 & ~v23) >> 31)) >> 32;
  v25 = x166_low4.hi + x164_low4.lo + ((v374 | v305 & (unsigned int)~((x168_low4.hi + x166_low4.lo) >> 32)) >> 31);
  v363 = HIDWORD(v25) & v285;
  v356 = HIDWORD(v25) | v285;
  v26 = x164_low4.hi
      + x162_low4.lo
      + ((HIDWORD(x166_low4.hi) & HIDWORD(x164_low4.lo)
        | (HIDWORD(x166_low4.hi) | HIDWORD(x164_low4.lo)) & (unsigned int)~HIDWORD(v25)) >> 31);
  v347 = HIDWORD(v26) & v272;
  v337 = HIDWORD(v26) | v272;
  v27 = x162_low4.hi
      + x160_low4.lo
      + ((HIDWORD(x164_low4.hi) & HIDWORD(x162_low4.lo)
        | (HIDWORD(x164_low4.hi) | HIDWORD(x162_low4.lo)) & (unsigned int)~HIDWORD(v26)) >> 31);
  v331 = HIDWORD(v27) & v261;
  v326 = HIDWORD(v27) | v261;
  v28 = x160_low4.hi
      + x158_low4.lo
      + ((HIDWORD(x162_low4.hi) & HIDWORD(x160_low4.lo)
        | (HIDWORD(x162_low4.hi) | HIDWORD(x160_low4.lo)) & (unsigned int)~HIDWORD(v27)) >> 31);
  v223 = (x158_low4.hi
        + ((HIDWORD(x160_low4.hi) & HIDWORD(x158_low4.lo)
          | (HIDWORD(x160_low4.hi) | HIDWORD(x158_low4.lo)) & (unsigned int)~HIDWORD(v28)) >> 31)) >> 32;
  v29 = x168_low4.hi
      + x166_low4.lo
      + __PAIR64__(v22, v21 + v15 + x81_low4 + (v20 >> 31) + (v385 >> 31))
      + ((v299 | v295 & ~(v252 + (unsigned int)__CFADD__(x168_low4.lo, v309) + HIDWORD(x168_low4.lo))) >> 31);
  v30 = ((x168_low4.hi + x166_low4.lo) >> 32) & v22 | (((x168_low4.hi + x166_low4.lo) >> 32) | v22) & ~HIDWORD(v29);
  v386 = HIDWORD(v89.lo) & HIDWORD(v29);
  v375 = HIDWORD(v89.lo) | HIDWORD(v29);
  v286 = (__PAIR64__(
            v285 + (unsigned int)__CFADD__((_DWORD)v25, x147_low4) + HIDWORD(v25),
            (unsigned int)v25 + x147_low4)
        + (v30 >> 31)) >> 32;
  x185_low4 = v26 + x149_low4 + ((v363 | v356 & (unsigned int)~v286) >> 31);
  v273 = (__PAIR64__(
            v272 + (unsigned int)__CFADD__((_DWORD)v26, x149_low4) + HIDWORD(v26),
            (unsigned int)v26 + x149_low4)
        + ((v363 | v356 & (unsigned int)~v286) >> 31)) >> 32;
  x187_low4 = v27 + x151_low4 + ((v347 | v337 & (unsigned int)~v273) >> 31);
  v262 = (__PAIR64__(
            v261 + (unsigned int)__CFADD__((_DWORD)v27, x151_low4) + HIDWORD(v27),
            (unsigned int)v27 + x151_low4)
        + ((v347 | v337 & (unsigned int)~v273) >> 31)) >> 32;
  x189_low4 = x153 + v28 + ((v331 | v326 & (unsigned int)~v262) >> 31);
  v246 = (__PAIR64__(v23, x153) + v28 + ((v331 | v326 & (unsigned int)~v262) >> 31)) >> 32;
  x191_low4 = v214
            + LODWORD(x158_low4.hi)
            + ((HIDWORD(x160_low4.hi) & HIDWORD(x158_low4.lo)
              | (HIDWORD(x160_low4.hi) | HIDWORD(x158_low4.lo)) & (unsigned int)~HIDWORD(v28)) >> 31)
            + ((v23 & HIDWORD(v28) | (v23 | HIDWORD(v28)) & ~v246) >> 31);
  v240 = (__PAIR64__(v24, v214)
        + x158_low4.hi
        + ((HIDWORD(x160_low4.hi) & HIDWORD(x158_low4.lo)
          | (HIDWORD(x160_low4.hi) | HIDWORD(x158_low4.lo)) & (unsigned int)~HIDWORD(v28)) >> 31)
        + ((v23 & HIDWORD(v28) | (v23 | HIDWORD(v28)) & ~v246) >> 31)) >> 32;
  v364 = (v223 & v24 | (v223 | v24) & ~v240) >> 31;
  v31 = v89.hi + x198_low4.lo;
  v348 = ((v89.hi + x198_low4.lo) >> 32) & v286;
  v338 = ((v89.hi + x198_low4.lo) >> 32) | v286;
  x203_low4 = LODWORD(x198_low4.hi)
            + LODWORD(x196_low4.lo)
            + ((HIDWORD(v89.hi) & HIDWORD(x198_low4.lo)
              | (HIDWORD(v89.hi) | HIDWORD(x198_low4.lo)) & (unsigned int)~((v89.hi + x198_low4.lo) >> 32)) >> 31);
  v232 = (x198_low4.hi
        + x196_low4.lo
        + ((HIDWORD(v89.hi) & HIDWORD(x198_low4.lo)
          | (HIDWORD(v89.hi) | HIDWORD(x198_low4.lo)) & (unsigned int)~((v89.hi + x198_low4.lo) >> 32)) >> 31)) >> 32;
  HIDWORD(v27) = HIDWORD(x198_low4.hi) & HIDWORD(x196_low4.lo) | (HIDWORD(x198_low4.hi) | HIDWORD(x196_low4.lo)) & ~v232;
  x205_low4 = LODWORD(x196_low4.hi) + LODWORD(x194_low4.lo) + (HIDWORD(v27) >> 31);
  v224 = (x196_low4.hi + x194_low4.lo + (HIDWORD(v27) >> 31)) >> 32;
  HIDWORD(v27) = HIDWORD(x196_low4.hi) & HIDWORD(x194_low4.lo) | (HIDWORD(x196_low4.hi) | HIDWORD(x194_low4.lo)) & ~v224;
  x207_low4 = LODWORD(x194_low4.hi) + x3_low4 + (HIDWORD(v27) >> 31);
  v218 = (x194_low4.hi + x3_low4 + (HIDWORD(v27) >> 31)) >> 32;
  v317 = HIDWORD(x194_low4.hi) & HIDWORD(x3_low4) | (HIDWORD(x194_low4.hi) | HIDWORD(x3_low4)) & ~v218;
  v310 = LODWORD(v89.lo) + v29;
  v253 = (v89.lo + v29) >> 32;
  x221_low4 = math_bits_Mul64(v89.lo + v29, 4294967297uLL).lo;
  x224_low4 = math_bits_Mul64(x221_low4, -1uLL);
  x226_low4 = math_bits_Mul64(x221_low4, -1uLL);
  x228_low4 = math_bits_Mul64(x221_low4, -1uLL);
  v90 = math_bits_Mul64(x221_low4, -2uLL);
  x230_low4 = v90.hi;
  x229_low4 = v90.lo;
  x232_low4 = math_bits_Mul64(x221_low4, -4294967296uLL);
  v91 = math_bits_Mul64(x221_low4, 4294967295u);
  x234_low4 = v91;
  v387 = v386 | v375 & ~v253;
  v376 = HIDWORD(v91.hi) & HIDWORD(x232_low4.lo);
  v306 = HIDWORD(v91.hi) | HIDWORD(x232_low4.lo);
  v300 = v253 & HIDWORD(v91.lo);
  v296 = v253 | HIDWORD(v91.lo);
  v92 = math_bits_Mul64(x4_low4, 8589934592uLL);
  x260_low4 = v92.hi;
  x259_low4 = v92.lo;
  x262_low4 = math_bits_Mul64(x4_low4, -8589934592uLL);
  x264_low4 = math_bits_Mul64(x4_low4, 8589934592uLL);
  v93 = math_bits_Mul64(x4_low4, -8589934591uLL);
  v32 = (__PAIR64__(
           v286 + (unsigned int)__CFADD__((_DWORD)v31, v25 + x147_low4 + (v30 >> 31)) + HIDWORD(v31),
           v31 + v25 + x147_low4 + (v30 >> 31))
       + (v387 >> 31)) >> 32;
  x213_low4 = x203_low4 + x185_low4 + ((v348 | v338 & ~v32) >> 31);
  v287 = (__PAIR64__(v273 + (unsigned int)__CFADD__(x203_low4, x185_low4) + v232, x203_low4 + x185_low4)
        + ((v348 | v338 & ~v32) >> 31)) >> 32;
  x215_low4 = x205_low4 + x187_low4 + ((v232 & v273 | (v232 | v273) & (unsigned int)~v287) >> 31);
  v274 = (__PAIR64__(v262 + (unsigned int)__CFADD__(x205_low4, x187_low4) + v224, x205_low4 + x187_low4)
        + ((v232 & v273 | (v232 | v273) & (unsigned int)~v287) >> 31)) >> 32;
  x217_low4 = x207_low4 + x189_low4 + ((v224 & v262 | (v224 | v262) & (unsigned int)~v274) >> 31);
  v263 = (__PAIR64__(v246 + (unsigned int)__CFADD__(x207_low4, x189_low4) + v218, x207_low4 + x189_low4)
        + ((v224 & v262 | (v224 | v262) & (unsigned int)~v274) >> 31)) >> 32;
  x219 = x191_low4 + (v317 >> 31) + ((v218 & v246 | (v218 | v246) & (unsigned int)~v263) >> 31);
  v33 = (__PAIR64__(v240, x191_low4) + (v317 >> 31) + ((v218 & v246 | (v218 | v246) & (unsigned int)~v263) >> 31)) >> 32;
  v213 = v364 + ((v240 & ~v33) >> 31);
  v34 = (v364 + (unsigned __int64)((v240 & ~v33) >> 31)) >> 32;
  v35 = x232_low4.hi + x229_low4 + ((v376 | v306 & (unsigned int)~((x234_low4.hi + x232_low4.lo) >> 32)) >> 31);
  v365 = HIDWORD(v35) & v287;
  v357 = HIDWORD(v35) | v287;
  v36 = x230_low4
      + x228_low4.lo
      + ((HIDWORD(x232_low4.hi) & HIDWORD(x229_low4)
        | (HIDWORD(x232_low4.hi) | HIDWORD(x229_low4)) & (unsigned int)~HIDWORD(v35)) >> 31);
  v349 = HIDWORD(v36) & v274;
  v339 = HIDWORD(v36) | v274;
  v37 = x228_low4.hi
      + x226_low4.lo
      + ((HIDWORD(x230_low4) & HIDWORD(x228_low4.lo)
        | (HIDWORD(x230_low4) | HIDWORD(x228_low4.lo)) & (unsigned int)~HIDWORD(v36)) >> 31);
  v332 = HIDWORD(v37) & v263;
  v327 = HIDWORD(v37) | v263;
  v38 = x226_low4.hi
      + x224_low4.lo
      + ((HIDWORD(x228_low4.hi) & HIDWORD(x226_low4.lo)
        | (HIDWORD(x228_low4.hi) | HIDWORD(x226_low4.lo)) & (unsigned int)~HIDWORD(v37)) >> 31);
  v225 = (x224_low4.hi
        + ((HIDWORD(x226_low4.hi) & HIDWORD(x224_low4.lo)
          | (HIDWORD(x226_low4.hi) | HIDWORD(x224_low4.lo)) & (unsigned int)~HIDWORD(v38)) >> 31)) >> 32;
  v39 = x234_low4.hi
      + x232_low4.lo
      + __PAIR64__(v32, v31 + v25 + x147_low4 + (v30 >> 31) + (v387 >> 31))
      + ((v300 | v296 & ~(v253 + (unsigned int)__CFADD__(x234_low4.lo, v310) + HIDWORD(x234_low4.lo))) >> 31);
  v40 = ((x234_low4.hi + x232_low4.lo) >> 32) & v32 | (((x234_low4.hi + x232_low4.lo) >> 32) | v32) & ~HIDWORD(v39);
  v388 = HIDWORD(v93.lo) & HIDWORD(v39);
  v377 = HIDWORD(v93.lo) | HIDWORD(v39);
  v288 = (__PAIR64__(
            v287 + (unsigned int)__CFADD__((_DWORD)v35, x213_low4) + HIDWORD(v35),
            (unsigned int)v35 + x213_low4)
        + (v40 >> 31)) >> 32;
  x251_low4 = v36 + x215_low4 + ((v365 | v357 & (unsigned int)~v288) >> 31);
  v275 = (__PAIR64__(
            v274 + (unsigned int)__CFADD__((_DWORD)v36, x215_low4) + HIDWORD(v36),
            (unsigned int)v36 + x215_low4)
        + ((v365 | v357 & (unsigned int)~v288) >> 31)) >> 32;
  x253_low4 = v37 + x217_low4 + ((v349 | v339 & (unsigned int)~v275) >> 31);
  v264 = (__PAIR64__(
            v263 + (unsigned int)__CFADD__((_DWORD)v37, x217_low4) + HIDWORD(v37),
            (unsigned int)v37 + x217_low4)
        + ((v349 | v339 & (unsigned int)~v275) >> 31)) >> 32;
  x255_low4 = x219 + v38 + ((v332 | v327 & (unsigned int)~v264) >> 31);
  v247 = (__PAIR64__(v33, x219) + v38 + ((v332 | v327 & (unsigned int)~v264) >> 31)) >> 32;
  x257_low4 = v213
            + LODWORD(x224_low4.hi)
            + ((HIDWORD(x226_low4.hi) & HIDWORD(x224_low4.lo)
              | (HIDWORD(x226_low4.hi) | HIDWORD(x224_low4.lo)) & (unsigned int)~HIDWORD(v38)) >> 31)
            + ((v33 & HIDWORD(v38) | (v33 | HIDWORD(v38)) & ~v247) >> 31);
  v241 = (__PAIR64__(v34, v213)
        + x224_low4.hi
        + ((HIDWORD(x226_low4.hi) & HIDWORD(x224_low4.lo)
          | (HIDWORD(x226_low4.hi) | HIDWORD(x224_low4.lo)) & (unsigned int)~HIDWORD(v38)) >> 31)
        + ((v33 & HIDWORD(v38) | (v33 | HIDWORD(v38)) & ~v247) >> 31)) >> 32;
  v366 = (v225 & v34 | (v225 | v34) & ~v241) >> 31;
  v41 = x264_low4.lo + v93.hi;
  v350 = ((x264_low4.lo + v93.hi) >> 32) & v288;
  v340 = ((x264_low4.lo + v93.hi) >> 32) | v288;
  x269_low4 = LODWORD(x262_low4.lo)
            + LODWORD(x264_low4.hi)
            + ((HIDWORD(x264_low4.lo) & HIDWORD(v93.hi)
              | (HIDWORD(x264_low4.lo) | HIDWORD(v93.hi)) & (unsigned int)~((x264_low4.lo + v93.hi) >> 32)) >> 31);
  v233 = (x262_low4.lo
        + x264_low4.hi
        + ((HIDWORD(x264_low4.lo) & HIDWORD(v93.hi)
          | (HIDWORD(x264_low4.lo) | HIDWORD(v93.hi)) & (unsigned int)~((x264_low4.lo + v93.hi) >> 32)) >> 31)) >> 32;
  HIDWORD(v37) = HIDWORD(x262_low4.lo) & HIDWORD(x264_low4.hi) | (HIDWORD(x262_low4.lo) | HIDWORD(x264_low4.hi)) & ~v233;
  x271_low4 = x259_low4 + LODWORD(x262_low4.hi) + (HIDWORD(v37) >> 31);
  v226 = (x259_low4 + x262_low4.hi + (HIDWORD(v37) >> 31)) >> 32;
  HIDWORD(v37) = HIDWORD(x259_low4) & HIDWORD(x262_low4.hi) | (HIDWORD(x259_low4) | HIDWORD(x262_low4.hi)) & ~v226;
  x273_low4 = x260_low4 + x4_low4 + (HIDWORD(v37) >> 31);
  v219 = (x260_low4 + x4_low4 + (HIDWORD(v37) >> 31)) >> 32;
  v318 = HIDWORD(x4_low4) & HIDWORD(x260_low4) | (HIDWORD(x4_low4) | HIDWORD(x260_low4)) & ~v219;
  v311 = LODWORD(v93.lo) + v39;
  v254 = (v93.lo + v39) >> 32;
  x287_low4 = math_bits_Mul64(v93.lo + v39, 4294967297uLL).lo;
  v94 = math_bits_Mul64(x287_low4, -1uLL);
  x290_low4 = v94.hi;
  x289_low4 = v94.lo;
  x292_low4 = math_bits_Mul64(x287_low4, -1uLL);
  x294_low4 = math_bits_Mul64(x287_low4, -1uLL);
  x296_low4 = math_bits_Mul64(x287_low4, -2uLL);
  x298_low4 = math_bits_Mul64(x287_low4, -4294967296uLL);
  v95 = math_bits_Mul64(x287_low4, 4294967295u);
  x300_low4 = v95.hi;
  x299_low4 = v95.lo;
  v389 = v388 | v377 & ~v254;
  v378 = HIDWORD(x298_low4.lo) & HIDWORD(v95.hi);
  v307 = HIDWORD(x298_low4.lo) | HIDWORD(v95.hi);
  v301 = v254 & HIDWORD(v95.lo);
  v297 = v254 | HIDWORD(v95.lo);
  x326_low4 = math_bits_Mul64(x5_low4, 8589934592uLL);
  x328_low4 = math_bits_Mul64(x5_low4, -8589934592uLL);
  v96 = math_bits_Mul64(x5_low4, 8589934592uLL);
  x330_low4 = v96.hi;
  x329_low4 = v96.lo;
  v97 = math_bits_Mul64(x5_low4, -8589934591uLL);
  v293 = HIDWORD(x329_low4) & HIDWORD(v97.hi);
  v292 = HIDWORD(x329_low4) | HIDWORD(v97.hi);
  v42 = (__PAIR64__(
           v288 + (unsigned int)__CFADD__((_DWORD)v41, v35 + x213_low4 + (v40 >> 31)) + HIDWORD(v41),
           v41 + v35 + x213_low4 + (v40 >> 31))
       + (v389 >> 31)) >> 32;
  x279_low4 = x269_low4 + x251_low4 + ((v350 | v340 & ~v42) >> 31);
  v289 = (__PAIR64__(v275 + (unsigned int)__CFADD__(x269_low4, x251_low4) + v233, x269_low4 + x251_low4)
        + ((v350 | v340 & ~v42) >> 31)) >> 32;
  x281_low4 = x271_low4 + x253_low4 + ((v233 & v275 | (v233 | v275) & (unsigned int)~v289) >> 31);
  v276 = (__PAIR64__(v264 + (unsigned int)__CFADD__(x271_low4, x253_low4) + v226, x271_low4 + x253_low4)
        + ((v233 & v275 | (v233 | v275) & (unsigned int)~v289) >> 31)) >> 32;
  x283_low4 = x273_low4 + x255_low4 + ((v226 & v264 | (v226 | v264) & (unsigned int)~v276) >> 31);
  v265 = (__PAIR64__(v247 + (unsigned int)__CFADD__(x273_low4, x255_low4) + v219, x273_low4 + x255_low4)
        + ((v226 & v264 | (v226 | v264) & (unsigned int)~v276) >> 31)) >> 32;
  x285 = x257_low4 + (v318 >> 31) + ((v219 & v247 | (v219 | v247) & (unsigned int)~v265) >> 31);
  v43 = (__PAIR64__(v241, x257_low4) + (v318 >> 31) + ((v219 & v247 | (v219 | v247) & (unsigned int)~v265) >> 31)) >> 32;
  v212 = v366 + ((v241 & ~v43) >> 31);
  v44 = (v366 + (unsigned __int64)((v241 & ~v43) >> 31)) >> 32;
  v45 = x296_low4.lo + x298_low4.hi + ((v378 | v307 & (unsigned int)~((x298_low4.lo + x300_low4) >> 32)) >> 31);
  v367 = HIDWORD(v45) & v289;
  v358 = HIDWORD(v45) | v289;
  v46 = x294_low4.lo
      + x296_low4.hi
      + ((HIDWORD(x296_low4.lo) & HIDWORD(x298_low4.hi)
        | (HIDWORD(x296_low4.lo) | HIDWORD(x298_low4.hi)) & (unsigned int)~HIDWORD(v45)) >> 31);
  v351 = HIDWORD(v46) & v276;
  v341 = HIDWORD(v46) | v276;
  v47 = x292_low4.lo
      + x294_low4.hi
      + ((HIDWORD(x294_low4.lo) & HIDWORD(x296_low4.hi)
        | (HIDWORD(x294_low4.lo) | HIDWORD(x296_low4.hi)) & (unsigned int)~HIDWORD(v46)) >> 31);
  v333 = HIDWORD(v47) & v265;
  v328 = HIDWORD(v47) | v265;
  v48 = x289_low4
      + x292_low4.hi
      + ((HIDWORD(x292_low4.lo) & HIDWORD(x294_low4.hi)
        | (HIDWORD(x292_low4.lo) | HIDWORD(x294_low4.hi)) & (unsigned int)~HIDWORD(v47)) >> 31);
  v227 = (x290_low4
        + ((HIDWORD(x289_low4) & HIDWORD(x292_low4.hi)
          | (HIDWORD(x289_low4) | HIDWORD(x292_low4.hi)) & (unsigned int)~HIDWORD(v48)) >> 31)) >> 32;
  v49 = x298_low4.lo
      + x300_low4
      + __PAIR64__(v42, v41 + v35 + x213_low4 + (v40 >> 31) + (v389 >> 31))
      + ((v301 | v297 & ~(v254 + (unsigned int)__CFADD__((_DWORD)x299_low4, v311) + HIDWORD(x299_low4))) >> 31);
  v50 = ((x298_low4.lo + x300_low4) >> 32) & v42 | (((x298_low4.lo + x300_low4) >> 32) | v42) & ~HIDWORD(v49);
  v390 = HIDWORD(v97.lo) & HIDWORD(v49);
  v379 = HIDWORD(v97.lo) | HIDWORD(v49);
  x315_low4 = v45 + x279_low4 + (v50 >> 31);
  v290 = (__PAIR64__(
            v289 + (unsigned int)__CFADD__((_DWORD)v45, x279_low4) + HIDWORD(v45),
            (unsigned int)v45 + x279_low4)
        + (v50 >> 31)) >> 32;
  x317_low4 = v46 + x281_low4 + ((v367 | v358 & (unsigned int)~v290) >> 31);
  v277 = (__PAIR64__(
            v276 + (unsigned int)__CFADD__((_DWORD)v46, x281_low4) + HIDWORD(v46),
            (unsigned int)v46 + x281_low4)
        + ((v367 | v358 & (unsigned int)~v290) >> 31)) >> 32;
  x319_low4 = v47 + x283_low4 + ((v351 | v341 & ~v277) >> 31);
  v266 = (__PAIR64__(
            v265 + (unsigned int)__CFADD__((_DWORD)v47, x283_low4) + HIDWORD(v47),
            (unsigned int)v47 + x283_low4)
        + ((v351 | v341 & ~v277) >> 31)) >> 32;
  x321_low4 = x285 + v48 + ((v333 | v328 & (unsigned int)~v266) >> 31);
  v248 = (__PAIR64__(v43, x285) + v48 + ((v333 | v328 & (unsigned int)~v266) >> 31)) >> 32;
  x323_low4 = v212
            + x290_low4
            + ((HIDWORD(x289_low4) & HIDWORD(x292_low4.hi)
              | (HIDWORD(x289_low4) | HIDWORD(x292_low4.hi)) & (unsigned int)~HIDWORD(v48)) >> 31)
            + ((v43 & HIDWORD(v48) | (v43 | HIDWORD(v48)) & ~v248) >> 31);
  v242 = (__PAIR64__(v44, v212)
        + x290_low4
        + ((HIDWORD(x289_low4) & HIDWORD(x292_low4.hi)
          | (HIDWORD(x289_low4) | HIDWORD(x292_low4.hi)) & (unsigned int)~HIDWORD(v48)) >> 31)
        + ((v43 & HIDWORD(v48) | (v43 | HIDWORD(v48)) & ~v248) >> 31)) >> 32;
  v368 = (v227 & v44 | (v227 | v44) & ~v242) >> 31;
  v51 = v97.hi + x329_low4;
  v352 = ((v97.hi + x329_low4) >> 32) & v290;
  v342 = ((v97.hi + x329_low4) >> 32) | v290;
  x335_low4 = LODWORD(x328_low4.lo)
            + x330_low4
            + ((HIDWORD(x329_low4) & HIDWORD(v97.hi)
              | (HIDWORD(x329_low4) | HIDWORD(v97.hi)) & (unsigned int)~((v97.hi + x329_low4) >> 32)) >> 31);
  v234 = (x328_low4.lo
        + x330_low4
        + ((HIDWORD(x329_low4) & HIDWORD(v97.hi)
          | (HIDWORD(x329_low4) | HIDWORD(v97.hi)) & (unsigned int)~((v97.hi + x329_low4) >> 32)) >> 31)) >> 32;
  HIDWORD(v47) = HIDWORD(x328_low4.lo) & HIDWORD(x330_low4) | (HIDWORD(x328_low4.lo) | HIDWORD(x330_low4)) & ~v234;
  x337_low4 = LODWORD(x326_low4.lo) + LODWORD(x328_low4.hi) + (HIDWORD(v47) >> 31);
  v228 = (x326_low4.lo + x328_low4.hi + (HIDWORD(v47) >> 31)) >> 32;
  HIDWORD(v47) = HIDWORD(x326_low4.lo) & HIDWORD(x328_low4.hi) | (HIDWORD(x326_low4.lo) | HIDWORD(x328_low4.hi)) & ~v228;
  x339_low4 = x5_low4 + LODWORD(x326_low4.hi) + (HIDWORD(v47) >> 31);
  v220 = (x5_low4 + x326_low4.hi + (HIDWORD(v47) >> 31)) >> 32;
  v319 = HIDWORD(x5_low4) & HIDWORD(x326_low4.hi) | (HIDWORD(x5_low4) | HIDWORD(x326_low4.hi)) & ~v220;
  v314 = v220 & v248;
  v313 = v220 | v248;
  v312 = LODWORD(v97.lo) + v49;
  v255 = (v97.lo + v49) >> 32;
  x353_low4 = math_bits_Mul64(v97.lo + v49, 4294967297uLL).lo;
  x356_low4 = math_bits_Mul64(x353_low4, -1uLL);
  x358_low4 = math_bits_Mul64(x353_low4, -1uLL);
  v98 = math_bits_Mul64(x353_low4, -1uLL);
  x360_low4 = v98.hi;
  x359_low4 = v98.lo;
  x362_low4 = math_bits_Mul64(x353_low4, -2uLL);
  x364_low4 = math_bits_Mul64(x353_low4, -4294967296uLL);
  v99 = math_bits_Mul64(x353_low4, 4294967295u);
  v52 = v390 | v379 & ~v255;
  x343 = v51 + x315_low4 + (v52 >> 31);
  HIDWORD(v53) = (__PAIR64__(
                    v290 + (unsigned int)__CFADD__((_DWORD)v51, x315_low4) + HIDWORD(v51),
                    (unsigned int)v51 + x315_low4)
                + (v52 >> 31)) >> 32;
  x345_low4 = x335_low4 + x317_low4 + ((v352 | v342 & (unsigned int)~HIDWORD(v53)) >> 31);
  v291 = (x328_low4.lo
        + x330_low4
        + ((v293 | v292 & (unsigned int)~HIDWORD(v51)) >> 31)
        + __PAIR64__(v277, x317_low4)
        + ((v352 | v342 & (unsigned int)~HIDWORD(v53)) >> 31)) >> 32;
  x347_low4 = x337_low4 + x319_low4 + ((v234 & v277 | (v234 | v277) & ~v291) >> 31);
  v278 = (__PAIR64__(v266 + (unsigned int)__CFADD__(x337_low4, x319_low4) + v228, x337_low4 + x319_low4)
        + ((v234 & v277 | (v234 | v277) & ~v291) >> 31)) >> 32;
  x349_low4 = x339_low4 + x321_low4 + ((v228 & v266 | (v228 | v266) & (unsigned int)~v278) >> 31);
  v267 = (__PAIR64__(v248 + (unsigned int)__CFADD__(x339_low4, x321_low4) + v220, x339_low4 + x321_low4)
        + ((v228 & v266 | (v228 | v266) & (unsigned int)~v278) >> 31)) >> 32;
  v54 = (__PAIR64__(v242, x323_low4) + (v319 >> 31) + ((v220 & v248 | (v220 | v248) & ~v267) >> 31)) >> 32;
  v211 = v368 + ((v242 & ~v54) >> 31);
  v55 = (v368 + (unsigned __int64)((v242 & ~v54) >> 31)) >> 32;
  LODWORD(v53) = LODWORD(x364_low4.lo) + LODWORD(v99.hi);
  HIDWORD(v47) = ((x364_low4.lo + v99.hi) >> 32) & HIDWORD(v53);
  v56 = ((x364_low4.lo + v99.hi) >> 32) | HIDWORD(v53);
  v249 = (x362_low4.lo
        + x364_low4.hi
        + ((HIDWORD(x364_low4.lo) & HIDWORD(v99.hi)
          | (HIDWORD(x364_low4.lo) | HIDWORD(v99.hi)) & (unsigned int)~HIDWORD(v99.hi)) >> 31)) >> 32;
  v57 = HIDWORD(x362_low4.lo) & HIDWORD(x364_low4.hi) | (HIDWORD(x362_low4.lo) | HIDWORD(x364_low4.hi)) & ~v249;
  v243 = (x359_low4 + x362_low4.hi + (v57 >> 31)) >> 32;
  v369 = v243 & v278;
  v359 = v243 | v278;
  v237 = (x358_low4.lo
        + x360_low4
        + ((HIDWORD(x359_low4) & HIDWORD(x362_low4.hi)
          | (HIDWORD(x359_low4) | HIDWORD(x362_low4.hi)) & (unsigned int)~v243) >> 31)) >> 32;
  v58 = x356_low4.lo
      + x358_low4.hi
      + ((HIDWORD(x358_low4.lo) & HIDWORD(x360_low4) | (HIDWORD(x358_low4.lo) | HIDWORD(x360_low4))
                                                     & (unsigned int)~v237) >> 31);
  v235 = (x356_low4.hi
        + ((HIDWORD(x356_low4.lo) & HIDWORD(x358_low4.hi)
          | (HIDWORD(x356_low4.lo) | HIDWORD(x358_low4.hi)) & (unsigned int)~HIDWORD(v58)) >> 31)) >> 32;
  v59 = v53 + __PAIR64__((x364_low4.lo + v99.hi) >> 32, x343);
  x379 = v59
       + ((v255 & HIDWORD(v99.lo)
         | (v255 | HIDWORD(v99.lo)) & ~(v255 + (unsigned int)__CFADD__(v99.lo, v312) + HIDWORD(v99.lo))) >> 31);
  v60 = v59
      + ((v255 & HIDWORD(v99.lo)
        | (v255 | HIDWORD(v99.lo)) & ~(v255 + (unsigned int)__CFADD__(v99.lo, v312) + HIDWORD(v99.lo))) >> 31);
  v61 = HIDWORD(v47) | v56 & ~HIDWORD(v60);
  v62 = x362_low4.lo
      + x364_low4.hi
      + ((HIDWORD(x364_low4.lo) & HIDWORD(v99.hi)
        | (HIDWORD(x364_low4.lo) | HIDWORD(v99.hi)) & (unsigned int)~HIDWORD(v99.hi)) >> 31)
      + __PAIR64__(v291, x345_low4);
  x381_low4 = v62 + (v61 >> 31);
  v63 = v62 + (v61 >> 31);
  HIDWORD(v47) = v249 & v291 | (v249 | v291) & ~HIDWORD(v63);
  v64 = x359_low4 + LODWORD(x362_low4.hi) + (v57 >> 31);
  v65 = __CFADD__(v64, x347_low4);
  v66 = v64 + x347_low4;
  x383_low4 = v66 + (HIDWORD(v47) >> 31);
  v279 = (__PAIR64__(v278 + (unsigned int)v65 + v243, v66) + (HIDWORD(v47) >> 31)) >> 32;
  v380 = ~v279;
  v67 = x358_low4.lo
      + x360_low4
      + ((HIDWORD(x359_low4) & HIDWORD(x362_low4.hi) | (HIDWORD(x359_low4) | HIDWORD(x362_low4.hi))
                                                     & (unsigned int)~v243) >> 31)
      + __PAIR64__(v267, x349_low4)
      + ((v369 | v359 & ~v279) >> 31);
  v68 = __PAIR64__(v54, x323_low4 + (v319 >> 31) + ((v314 | v313 & ~v267) >> 31))
      + v58
      + ((v237 & v267 | (v237 | v267) & ~HIDWORD(v67)) >> 31);
  v69 = __PAIR64__(v55, v211)
      + x356_low4.hi
      + ((HIDWORD(x356_low4.lo) & HIDWORD(x358_low4.hi)
        | (HIDWORD(x356_low4.lo) | HIDWORD(x358_low4.hi)) & (unsigned int)~HIDWORD(v58)) >> 31)
      + ((v54 & HIDWORD(v58) | (v54 | HIDWORD(v58)) & ~HIDWORD(v68)) >> 31);
  v256 = ((unsigned int)v63 >= ((unsigned int)(((unsigned __int64)(v60 + 1) >> 32) - 1) & ~HIDWORD(v60)) >> 31)
       + ((v63 - (((unsigned int)(((unsigned __int64)(v60 + 1) >> 32) - 1) & ~HIDWORD(v60)) >> 31)) >> 32)
       + 1;
  v71 = v279;
  v70 = __PAIR64__(v279, x383_low4) - ((v256 & HIDWORD(v63) | (unsigned int)~HIDWORD(v63)) >> 31);
  v280 = (v70 + 2) >> 32;
  v250 = (v67 - ((v280 & v71 | v380) >> 31) + 1) >> 32;
  v244 = (v68 - ((v250 & HIDWORD(v67) | (unsigned int)~HIDWORD(v67)) >> 31) + 1) >> 32;
  v238 = (v69 - ((~HIDWORD(v68) | HIDWORD(v68) & v244) >> 31) + 1) >> 32;
  v72 = -((v235 & v55 | (v235 | v55) & ~HIDWORD(v69)) >> 31 < (~HIDWORD(v69) | HIDWORD(v69) & v238) >> 31);
  LODWORD((*out1)[0]) = v72 & x379 | (v60 + 1) & ~v72;
  HIDWORD((*out1)[0]) = v72 & HIDWORD(v60) | (((unsigned __int64)(v60 + 1) >> 32) - 1) & ~v72;
  LODWORD((*out1)[1]) = v72 & x381_low4
                      | (v63 - (((unsigned int)(((unsigned __int64)(v60 + 1) >> 32) - 1) & ~HIDWORD(v60)) >> 31)) & ~v72;
  HIDWORD((*out1)[1]) = v256 & ~v72 | v72 & HIDWORD(v63);
  LODWORD((*out1)[2]) = (v70 + 2) & ~v72 | v72 & x383_low4;
  HIDWORD((*out1)[2]) = v280 & ~v72 | v72 & v71;
  LODWORD((*out1)[3]) = (v67 - ((v280 & v71 | v380) >> 31) + 1) & ~v72 | v72 & v67;
  HIDWORD((*out1)[3]) = v250 & ~v72 | v72 & HIDWORD(v67);
  LODWORD((*out1)[4]) = v72 & v68 | (v68 - ((v250 & HIDWORD(v67) | (unsigned int)~HIDWORD(v67)) >> 31) + 1) & ~v72;
  HIDWORD((*out1)[4]) = v72 & HIDWORD(v68) | v244 & ~v72;
  LODWORD((*out1)[5]) = v72
                      & (v211
                       + LODWORD(x356_low4.hi)
                       + ((HIDWORD(x356_low4.lo) & HIDWORD(x358_low4.hi)
                         | (HIDWORD(x356_low4.lo) | HIDWORD(x358_low4.hi)) & (unsigned int)~HIDWORD(v58)) >> 31)
                       + ((v54 & HIDWORD(v58) | (v54 | HIDWORD(v58)) & ~HIDWORD(v68)) >> 31))
                      | (v69 - ((~HIDWORD(v68) | HIDWORD(v68) & v244) >> 31) + 1) & ~v72;
  HIDWORD((*out1)[5]) = v72 & HIDWORD(v69) | v238 & ~v72;
}
