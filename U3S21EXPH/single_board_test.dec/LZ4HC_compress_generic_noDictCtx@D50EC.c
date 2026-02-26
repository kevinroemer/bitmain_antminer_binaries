int __cdecl LZ4HC_compress_generic_noDictCtx(
        LZ4HC_CCtx_internal *const ctx,
        const char *const src,
        char *const dst,
        int *const srcSizePtr,
        const int dstCapacity,
        int cLevel,
        limitedOutput_directive limit)
{
  int v8; // r3
  int *v9; // r2
  int v10; // r0
  int v11; // r1
  size_t v12; // r2
  bool v13; // r3
  U32 lowLimit; // r3
  U32 v15; // r0
  int v16; // r4
  U32 v17; // r0
  int v18; // r2
  int v19; // r3
  reg_t v20; // r4
  char *v21; // r3
  reg_t v22; // r4
  unsigned int v23; // r0
  int v24; // r4
  U32 v25; // r0
  reg_t v26; // r4
  char *v27; // r3
  reg_t ARCH_0; // r4
  unsigned int v29; // r0
  int v30; // r4
  reg_t v31; // r4
  unsigned int v32; // r2
  reg_t v33; // r4
  unsigned int v34; // r0
  int v35; // r4
  int v36; // r2
  int v37; // r3
  BYTE *v38; // r3
  U32 v39; // r0
  BYTE *v40; // r3
  unsigned int v41; // r0
  BYTE *v42; // r3
  unsigned int v43; // r0
  U32 v44; // r2
  unsigned int v45; // r2
  U32 v46; // r0
  U32 v47; // r0
  reg_t v48; // r4
  char *v49; // r3
  reg_t v50; // r4
  unsigned int v51; // r0
  int v52; // r4
  const LZ4_byte *v53; // r2
  int v54; // r1
  int v55; // r2
  int v56; // r3
  bool v58; // r3
  U32 v59; // r3
  U32 v60; // r0
  int v61; // r4
  U32 v62; // r0
  int v63; // r2
  int v64; // r3
  reg_t v65; // r4
  char *v66; // r3
  reg_t v67; // r4
  unsigned int v68; // r0
  int v69; // r4
  U32 v70; // r0
  reg_t v71; // r4
  unsigned int v72; // r3
  reg_t v73; // r4
  unsigned int v74; // r0
  int v75; // r4
  reg_t v76; // r4
  unsigned int v77; // r2
  reg_t v78; // r4
  unsigned int v79; // r0
  int v80; // r4
  int v81; // r2
  int v82; // r3
  const BYTE *v83; // r3
  U32 v84; // r0
  const BYTE *v85; // r3
  unsigned int v86; // r0
  const BYTE *v87; // r3
  unsigned int v88; // r0
  U32 v89; // r2
  unsigned int v90; // r2
  U32 v91; // r0
  U32 v92; // r0
  reg_t v93; // r4
  char *v94; // r3
  reg_t v95; // r4
  unsigned int v96; // r0
  int v97; // r4
  const LZ4_byte *v98; // r2
  int v99; // r1
  int v100; // r2
  int v101; // r3
  char *v103; // r3
  int v104; // r3
  _BYTE *v105; // r3
  _BYTE *v106; // r3
  char *v107; // r1
  char *v108; // r2
  _DWORD *v109; // r3
  int v110; // r2
  bool v111; // vf
  _BYTE *v112; // r3
  _BYTE *v113; // r3
  _BYTE *v114; // r3
  _BYTE *v115; // r3
  bool v116; // r3
  U32 v117; // r3
  U32 v118; // r0
  int v119; // r4
  U32 v120; // r0
  int v121; // r2
  int v122; // r3
  reg_t v123; // r4
  char *v124; // r3
  reg_t v125; // r4
  unsigned int v126; // r0
  int v127; // r4
  U32 v128; // r0
  reg_t v129; // r4
  unsigned int v130; // r3
  reg_t v131; // r4
  unsigned int v132; // r0
  int v133; // r4
  reg_t v134; // r4
  unsigned int v135; // r2
  reg_t v136; // r4
  unsigned int v137; // r0
  int v138; // r4
  int v139; // r2
  int v140; // r3
  const BYTE *v141; // r3
  U32 v142; // r0
  const BYTE *v143; // r3
  unsigned int v144; // r0
  const BYTE *v145; // r3
  unsigned int v146; // r0
  U32 v147; // r2
  unsigned int v148; // r2
  U32 v149; // r0
  U32 v150; // r0
  reg_t v151; // r4
  char *v152; // r3
  reg_t v153; // r4
  unsigned int v154; // r0
  int v155; // r4
  const LZ4_byte *v156; // r2
  signed int v157; // r1
  unsigned int v158; // r2
  int v159; // r3
  char *v161; // r3
  int v162; // r3
  _BYTE *v163; // r3
  _BYTE *v164; // r3
  char *v165; // r1
  char *v166; // r2
  _DWORD *v167; // r3
  int v168; // r2
  _BYTE *v169; // r3
  _BYTE *v170; // r3
  _BYTE *v171; // r3
  _BYTE *v172; // r3
  char *v173; // r3
  int v174; // r3
  _BYTE *v175; // r3
  _BYTE *v176; // r3
  char *v177; // r1
  char *v178; // r2
  _DWORD *v179; // r3
  int v180; // r2
  _BYTE *v181; // r3
  _BYTE *v182; // r3
  _BYTE *v183; // r3
  _BYTE *v184; // r3
  char *v185; // r3
  int v186; // r3
  _BYTE *v187; // r3
  _BYTE *v188; // r3
  char *v189; // r1
  char *v190; // r2
  _DWORD *v191; // r3
  int v192; // r2
  _BYTE *v193; // r3
  _BYTE *v194; // r3
  _BYTE *v195; // r3
  _BYTE *v196; // r3
  char *v197; // r3
  int v198; // r3
  _BYTE *v199; // r3
  _BYTE *v200; // r3
  char *v201; // r1
  char *v202; // r2
  _DWORD *v203; // r3
  int v204; // r2
  _BYTE *v205; // r3
  _BYTE *v206; // r3
  _BYTE *v207; // r3
  _BYTE *v208; // r3
  char *v209; // r3
  char *v210; // r3
  char *v211; // r3
  char *v212; // r3
  char *v213; // r3
  char *v214; // r3
  _BYTE *v215; // r3
  _BYTE *v216; // r3
  char *v217; // r1
  char *v218; // r2
  _DWORD *v219; // r3
  int v220; // r2
  _BYTE *v221; // r3
  _BYTE *v222; // r3
  _BYTE *v223; // r3
  _BYTE *v224; // r3
  int v226; // [sp+34h] [bp+14h] BYREF
  int v227; // [sp+38h] [bp+18h] BYREF
  unsigned int v228; // [sp+3Ch] [bp+1Ch] BYREF
  int v229; // [sp+40h] [bp+20h] BYREF
  unsigned int v230; // [sp+44h] [bp+24h] BYREF
  int v231; // [sp+48h] [bp+28h] BYREF
  char *v232; // [sp+4Ch] [bp+2Ch] BYREF
  char *v233; // [sp+50h] [bp+30h] BYREF
  _DWORD v234[2]; // [sp+54h] [bp+34h] BYREF
  int nbSearches; // [sp+5Ch] [bp+3Ch]
  size_t sufficient_len; // [sp+60h] [bp+40h]
  int v237; // [sp+64h] [bp+44h]
  unsigned int v238; // [sp+68h] [bp+48h]
  char *v239; // [sp+6Ch] [bp+4Ch]
  _DWORD *v240; // [sp+70h] [bp+50h]
  char *v241; // [sp+74h] [bp+54h]
  char *v242; // [sp+78h] [bp+58h]
  _DWORD *v243; // [sp+7Ch] [bp+5Ch]
  unsigned int v244; // [sp+80h] [bp+60h]
  unsigned int v245; // [sp+84h] [bp+64h]
  char *v246; // [sp+88h] [bp+68h]
  unsigned int v247; // [sp+8Ch] [bp+6Ch]
  int v248; // [sp+90h] [bp+70h]
  int v249; // [sp+94h] [bp+74h]
  int v250; // [sp+98h] [bp+78h]
  char **v251; // [sp+9Ch] [bp+7Ch]
  void **v252; // [sp+A0h] [bp+80h]
  char **v253; // [sp+A4h] [bp+84h]
  unsigned int v254; // [sp+A8h] [bp+88h]
  int v255; // [sp+ACh] [bp+8Ch]
  char *v256; // [sp+B0h] [bp+90h]
  int v257; // [sp+B4h] [bp+94h]
  unsigned int v258; // [sp+B8h] [bp+98h]
  int v259; // [sp+BCh] [bp+9Ch]
  unsigned int v260; // [sp+C0h] [bp+A0h]
  int v261; // [sp+C4h] [bp+A4h]
  unsigned int v262; // [sp+C8h] [bp+A8h]
  size_t v263; // [sp+CCh] [bp+ACh]
  unsigned int v264; // [sp+D0h] [bp+B0h]
  char *v265; // [sp+D4h] [bp+B4h]
  _DWORD *v266; // [sp+D8h] [bp+B8h]
  char *v267; // [sp+DCh] [bp+BCh]
  char *v268; // [sp+E0h] [bp+C0h]
  _DWORD *v269; // [sp+E4h] [bp+C4h]
  unsigned int v270; // [sp+E8h] [bp+C8h]
  unsigned int v271; // [sp+ECh] [bp+CCh]
  char *v272; // [sp+F0h] [bp+D0h]
  unsigned int v273; // [sp+F4h] [bp+D4h]
  limitedOutput_directive v274; // [sp+F8h] [bp+D8h]
  int v275; // [sp+FCh] [bp+DCh]
  int v276; // [sp+100h] [bp+E0h]
  char **v277; // [sp+104h] [bp+E4h]
  void **v278; // [sp+108h] [bp+E8h]
  char **v279; // [sp+10Ch] [bp+ECh]
  int v280; // [sp+110h] [bp+F0h]
  unsigned int v281; // [sp+114h] [bp+F4h]
  char *v282; // [sp+118h] [bp+F8h]
  _DWORD *v283; // [sp+11Ch] [bp+FCh]
  char *v284; // [sp+120h] [bp+100h]
  char *v285; // [sp+124h] [bp+104h]
  _DWORD *v286; // [sp+128h] [bp+108h]
  unsigned int v287; // [sp+12Ch] [bp+10Ch]
  unsigned int v288; // [sp+130h] [bp+110h]
  char *v289; // [sp+134h] [bp+114h]
  unsigned int v290; // [sp+138h] [bp+118h]
  limitedOutput_directive v291; // [sp+13Ch] [bp+11Ch]
  int v292; // [sp+140h] [bp+120h]
  int v293; // [sp+144h] [bp+124h]
  char **v294; // [sp+148h] [bp+128h]
  void **v295; // [sp+14Ch] [bp+12Ch]
  char **v296; // [sp+150h] [bp+130h]
  unsigned int v297; // [sp+154h] [bp+134h]
  unsigned int v298; // [sp+158h] [bp+138h]
  char *v299; // [sp+15Ch] [bp+13Ch]
  _DWORD *v300; // [sp+160h] [bp+140h]
  char *v301; // [sp+164h] [bp+144h]
  char *v302; // [sp+168h] [bp+148h]
  _DWORD *v303; // [sp+16Ch] [bp+14Ch]
  unsigned int v304; // [sp+170h] [bp+150h]
  unsigned int v305; // [sp+174h] [bp+154h]
  char *v306; // [sp+178h] [bp+158h]
  unsigned int v307; // [sp+17Ch] [bp+15Ch]
  limitedOutput_directive v308; // [sp+180h] [bp+160h]
  int v309; // [sp+184h] [bp+164h]
  int v310; // [sp+188h] [bp+168h]
  char **v311; // [sp+18Ch] [bp+16Ch]
  void **v312; // [sp+190h] [bp+170h]
  char **v313; // [sp+194h] [bp+174h]
  unsigned int v314; // [sp+198h] [bp+178h]
  char *v315; // [sp+19Ch] [bp+17Ch]
  _DWORD *v316; // [sp+1A0h] [bp+180h]
  char *v317; // [sp+1A4h] [bp+184h]
  char *v318; // [sp+1A8h] [bp+188h]
  _DWORD *v319; // [sp+1ACh] [bp+18Ch]
  unsigned int v320; // [sp+1B0h] [bp+190h]
  unsigned int v321; // [sp+1B4h] [bp+194h]
  char *v322; // [sp+1B8h] [bp+198h]
  unsigned int v323; // [sp+1BCh] [bp+19Ch]
  limitedOutput_directive v324; // [sp+1C0h] [bp+1A0h]
  int v325; // [sp+1C4h] [bp+1A4h]
  int v326; // [sp+1C8h] [bp+1A8h]
  char **v327; // [sp+1CCh] [bp+1ACh]
  void **v328; // [sp+1D0h] [bp+1B0h]
  char **v329; // [sp+1D4h] [bp+1B4h]
  int v330; // [sp+1D8h] [bp+1B8h]
  int v331; // [sp+1DCh] [bp+1BCh]
  signed int v332; // [sp+1E0h] [bp+1C0h]
  int v333; // [sp+1E4h] [bp+1C4h]
  const LZ4_byte *v334; // [sp+1E8h] [bp+1C8h]
  unsigned int v335; // [sp+1ECh] [bp+1CCh]
  char *v336; // [sp+1F0h] [bp+1D0h]
  char *v337; // [sp+1F4h] [bp+1D4h]
  char *v338; // [sp+1F8h] [bp+1D8h]
  reg_t v339; // [sp+1FCh] [bp+1DCh]
  reg_t v340; // [sp+200h] [bp+1E0h]
  char *v341; // [sp+204h] [bp+1E4h]
  unsigned int v342; // [sp+208h] [bp+1E8h]
  char *v343; // [sp+20Ch] [bp+1ECh]
  char *v344; // [sp+210h] [bp+1F0h]
  const BYTE *v345; // [sp+214h] [bp+1F4h]
  int v346; // [sp+218h] [bp+1F8h]
  char *v347; // [sp+21Ch] [bp+1FCh]
  LZ4_u32 v348; // [sp+220h] [bp+200h]
  int v349; // [sp+224h] [bp+204h]
  U32 v350; // [sp+228h] [bp+208h]
  unsigned int v351; // [sp+22Ch] [bp+20Ch]
  U32 v352; // [sp+230h] [bp+210h]
  U32 v353; // [sp+234h] [bp+214h]
  unsigned int v354; // [sp+238h] [bp+218h]
  U32 v355; // [sp+23Ch] [bp+21Ch]
  unsigned int v356; // [sp+240h] [bp+220h]
  const BYTE *v357; // [sp+244h] [bp+224h]
  U32 v358; // [sp+248h] [bp+228h]
  size_t v359; // [sp+24Ch] [bp+22Ch]
  const BYTE *v360; // [sp+250h] [bp+230h]
  const BYTE *v361; // [sp+254h] [bp+234h]
  _BOOL4 v362; // [sp+258h] [bp+238h]
  U32 v363; // [sp+25Ch] [bp+23Ch]
  int v364; // [sp+260h] [bp+240h]
  int v365; // [sp+264h] [bp+244h]
  int v366; // [sp+268h] [bp+248h]
  const BYTE *v367; // [sp+26Ch] [bp+24Ch]
  unsigned int v368; // [sp+270h] [bp+250h]
  const BYTE *v369; // [sp+274h] [bp+254h]
  char *v370; // [sp+278h] [bp+258h]
  reg_t v371; // [sp+27Ch] [bp+25Ch]
  reg_t v372; // [sp+280h] [bp+260h]
  char *v373; // [sp+284h] [bp+264h]
  const BYTE *v374; // [sp+288h] [bp+268h]
  char *v375; // [sp+28Ch] [bp+26Ch]
  char *v376; // [sp+290h] [bp+270h]
  reg_t v377; // [sp+294h] [bp+274h]
  reg_t v378; // [sp+298h] [bp+278h]
  char *v379; // [sp+29Ch] [bp+27Ch]
  unsigned int v380; // [sp+2A0h] [bp+280h]
  char *v381; // [sp+2A4h] [bp+284h]
  char *v382; // [sp+2A8h] [bp+288h]
  const BYTE *v383; // [sp+2ACh] [bp+28Ch]
  int v384; // [sp+2B0h] [bp+290h]
  const BYTE *v385; // [sp+2B4h] [bp+294h]
  reg_t v386; // [sp+2B8h] [bp+298h]
  reg_t v387; // [sp+2BCh] [bp+29Ch]
  char *v388; // [sp+2C0h] [bp+2A0h]
  const BYTE *v389; // [sp+2C4h] [bp+2A4h]
  char *v390; // [sp+2C8h] [bp+2A8h]
  char *v391; // [sp+2CCh] [bp+2ACh]
  int v392; // [sp+2D0h] [bp+2B0h]
  int v393; // [sp+2D4h] [bp+2B4h]
  int v394; // [sp+2D8h] [bp+2B8h]
  const BYTE *v395; // [sp+2DCh] [bp+2BCh]
  unsigned int v396; // [sp+2E0h] [bp+2C0h]
  const BYTE *v397; // [sp+2E4h] [bp+2C4h]
  char *v398; // [sp+2E8h] [bp+2C8h]
  const BYTE *v399; // [sp+2ECh] [bp+2CCh]
  char *v400; // [sp+2F0h] [bp+2D0h]
  U32 ii; // [sp+2F4h] [bp+2D4h]
  unsigned int v402; // [sp+2F8h] [bp+2D8h]
  U32 v403; // [sp+2FCh] [bp+2DCh]
  unsigned int n; // [sp+300h] [bp+2E0h]
  char *v405; // [sp+304h] [bp+2E4h]
  LZ4_u32 v406; // [sp+308h] [bp+2E8h]
  const LZ4_byte *v407; // [sp+30Ch] [bp+2ECh]
  LZ4HC_CCtx_internal *v408; // [sp+310h] [bp+2F0h]
  LZ4_u16 *v409; // [sp+314h] [bp+2F4h]
  char *v410; // [sp+318h] [bp+2F8h]
  LZ4HC_CCtx_internal *v411; // [sp+31Ch] [bp+2FCh]
  unsigned int v412; // [sp+320h] [bp+300h]
  int v413; // [sp+324h] [bp+304h]
  U32 v414; // [sp+328h] [bp+308h]
  int v415; // [sp+32Ch] [bp+30Ch]
  int v416; // [sp+330h] [bp+310h]
  char *v417; // [sp+334h] [bp+314h]
  const BYTE *v418; // [sp+338h] [bp+318h]
  LZ4_u32 v419; // [sp+33Ch] [bp+31Ch]
  const BYTE *v420; // [sp+340h] [bp+320h]
  U32 v421; // [sp+344h] [bp+324h]
  _BOOL4 v422; // [sp+348h] [bp+328h]
  unsigned int v423; // [sp+34Ch] [bp+32Ch]
  U32 v424; // [sp+350h] [bp+330h]
  const BYTE *v425; // [sp+354h] [bp+334h]
  const LZ4HC_CCtx_internal *v426; // [sp+358h] [bp+338h]
  LZ4HC_CCtx_internal *v427; // [sp+35Ch] [bp+33Ch]
  LZ4_u16 *v428; // [sp+360h] [bp+340h]
  int v429; // [sp+364h] [bp+344h]
  _BOOL4 v430; // [sp+368h] [bp+348h]
  int v431; // [sp+36Ch] [bp+34Ch]
  unsigned int *v432; // [sp+370h] [bp+350h]
  int *v433; // [sp+374h] [bp+354h]
  int v434; // [sp+378h] [bp+358h]
  BYTE *v435; // [sp+37Ch] [bp+35Ch]
  unsigned int v436; // [sp+380h] [bp+360h]
  char *v437; // [sp+384h] [bp+364h]
  LZ4HC_CCtx_internal *v438; // [sp+388h] [bp+368h]
  int v439; // [sp+38Ch] [bp+36Ch]
  int v440; // [sp+390h] [bp+370h]
  unsigned int v441; // [sp+394h] [bp+374h]
  char *v442; // [sp+398h] [bp+378h]
  _DWORD *v443; // [sp+39Ch] [bp+37Ch]
  char *v444; // [sp+3A0h] [bp+380h]
  char *v445; // [sp+3A4h] [bp+384h]
  _DWORD *v446; // [sp+3A8h] [bp+388h]
  unsigned int v447; // [sp+3ACh] [bp+38Ch]
  unsigned int v448; // [sp+3B0h] [bp+390h]
  char *v449; // [sp+3B4h] [bp+394h]
  unsigned int v450; // [sp+3B8h] [bp+398h]
  limitedOutput_directive v451; // [sp+3BCh] [bp+39Ch]
  int v452; // [sp+3C0h] [bp+3A0h]
  int v453; // [sp+3C4h] [bp+3A4h]
  char **v454; // [sp+3C8h] [bp+3A8h]
  void **v455; // [sp+3CCh] [bp+3ACh]
  char **v456; // [sp+3D0h] [bp+3B0h]
  int v457; // [sp+3D4h] [bp+3B4h]
  int v458; // [sp+3D8h] [bp+3B8h]
  int v459; // [sp+3DCh] [bp+3BCh]
  int v460; // [sp+3E0h] [bp+3C0h]
  const LZ4_byte *v461; // [sp+3E4h] [bp+3C4h]
  int v462; // [sp+3E8h] [bp+3C8h]
  char *v463; // [sp+3ECh] [bp+3CCh]
  char *v464; // [sp+3F0h] [bp+3D0h]
  char *v465; // [sp+3F4h] [bp+3D4h]
  reg_t v466; // [sp+3F8h] [bp+3D8h]
  reg_t v467; // [sp+3FCh] [bp+3DCh]
  char *v468; // [sp+400h] [bp+3E0h]
  unsigned int v469; // [sp+404h] [bp+3E4h]
  char *v470; // [sp+408h] [bp+3E8h]
  char *v471; // [sp+40Ch] [bp+3ECh]
  const BYTE *v472; // [sp+410h] [bp+3F0h]
  int v473; // [sp+414h] [bp+3F4h]
  char *v474; // [sp+418h] [bp+3F8h]
  LZ4_u32 v475; // [sp+41Ch] [bp+3FCh]
  int v476; // [sp+420h] [bp+400h]
  U32 v477; // [sp+424h] [bp+404h]
  unsigned int v478; // [sp+428h] [bp+408h]
  U32 v479; // [sp+42Ch] [bp+40Ch]
  U32 v480; // [sp+430h] [bp+410h]
  unsigned int v481; // [sp+434h] [bp+414h]
  U32 v482; // [sp+438h] [bp+418h]
  unsigned int v483; // [sp+43Ch] [bp+41Ch]
  const BYTE *v484; // [sp+440h] [bp+420h]
  U32 v485; // [sp+444h] [bp+424h]
  size_t v486; // [sp+448h] [bp+428h]
  const BYTE *v487; // [sp+44Ch] [bp+42Ch]
  const BYTE *v488; // [sp+450h] [bp+430h]
  _BOOL4 v489; // [sp+454h] [bp+434h]
  U32 v490; // [sp+458h] [bp+438h]
  int v491; // [sp+45Ch] [bp+43Ch]
  int v492; // [sp+460h] [bp+440h]
  int v493; // [sp+464h] [bp+444h]
  const BYTE *v494; // [sp+468h] [bp+448h]
  int v495; // [sp+46Ch] [bp+44Ch]
  const BYTE *v496; // [sp+470h] [bp+450h]
  char *v497; // [sp+474h] [bp+454h]
  reg_t v498; // [sp+478h] [bp+458h]
  reg_t v499; // [sp+47Ch] [bp+45Ch]
  char *v500; // [sp+480h] [bp+460h]
  const BYTE *v501; // [sp+484h] [bp+464h]
  char *v502; // [sp+488h] [bp+468h]
  char *v503; // [sp+48Ch] [bp+46Ch]
  reg_t v504; // [sp+490h] [bp+470h]
  reg_t v505; // [sp+494h] [bp+474h]
  char *v506; // [sp+498h] [bp+478h]
  unsigned int v507; // [sp+49Ch] [bp+47Ch]
  char *v508; // [sp+4A0h] [bp+480h]
  char *v509; // [sp+4A4h] [bp+484h]
  const BYTE *v510; // [sp+4A8h] [bp+488h]
  int v511; // [sp+4ACh] [bp+48Ch]
  const BYTE *v512; // [sp+4B0h] [bp+490h]
  reg_t v513; // [sp+4B4h] [bp+494h]
  reg_t v514; // [sp+4B8h] [bp+498h]
  char *v515; // [sp+4BCh] [bp+49Ch]
  const BYTE *v516; // [sp+4C0h] [bp+4A0h]
  char *v517; // [sp+4C4h] [bp+4A4h]
  char *v518; // [sp+4C8h] [bp+4A8h]
  int v519; // [sp+4CCh] [bp+4ACh]
  int v520; // [sp+4D0h] [bp+4B0h]
  int v521; // [sp+4D4h] [bp+4B4h]
  const BYTE *v522; // [sp+4D8h] [bp+4B8h]
  int v523; // [sp+4DCh] [bp+4BCh]
  const BYTE *v524; // [sp+4E0h] [bp+4C0h]
  char *v525; // [sp+4E4h] [bp+4C4h]
  const BYTE *v526; // [sp+4E8h] [bp+4C8h]
  char *v527; // [sp+4ECh] [bp+4CCh]
  U32 m; // [sp+4F0h] [bp+4D0h]
  unsigned int v529; // [sp+4F4h] [bp+4D4h]
  U32 v530; // [sp+4F8h] [bp+4D8h]
  unsigned int k; // [sp+4FCh] [bp+4DCh]
  char *v532; // [sp+500h] [bp+4E0h]
  LZ4_u32 v533; // [sp+504h] [bp+4E4h]
  const LZ4_byte *v534; // [sp+508h] [bp+4E8h]
  LZ4HC_CCtx_internal *v535; // [sp+50Ch] [bp+4ECh]
  LZ4_u16 *v536; // [sp+510h] [bp+4F0h]
  char *v537; // [sp+514h] [bp+4F4h]
  LZ4HC_CCtx_internal *v538; // [sp+518h] [bp+4F8h]
  unsigned int v539; // [sp+51Ch] [bp+4FCh]
  int v540; // [sp+520h] [bp+500h]
  U32 v541; // [sp+524h] [bp+504h]
  int v542; // [sp+528h] [bp+508h]
  int v543; // [sp+52Ch] [bp+50Ch]
  char *v544; // [sp+530h] [bp+510h]
  const BYTE *v545; // [sp+534h] [bp+514h]
  LZ4_u32 v546; // [sp+538h] [bp+518h]
  const BYTE *dictStart; // [sp+53Ch] [bp+51Ch]
  U32 v548; // [sp+540h] [bp+520h]
  _BOOL4 v549; // [sp+544h] [bp+524h]
  unsigned int v550; // [sp+548h] [bp+528h]
  U32 v551; // [sp+54Ch] [bp+52Ch]
  const BYTE *v552; // [sp+550h] [bp+530h]
  const LZ4HC_CCtx_internal *v553; // [sp+554h] [bp+534h]
  LZ4HC_CCtx_internal *v554; // [sp+558h] [bp+538h]
  LZ4_u16 *v555; // [sp+55Ch] [bp+53Ch]
  int v556; // [sp+560h] [bp+540h]
  _BOOL4 v557; // [sp+564h] [bp+544h]
  int v558; // [sp+568h] [bp+548h]
  unsigned int *v559; // [sp+56Ch] [bp+54Ch]
  int *v560; // [sp+570h] [bp+550h]
  int v561; // [sp+574h] [bp+554h]
  BYTE *v562; // [sp+578h] [bp+558h]
  int v563; // [sp+57Ch] [bp+55Ch]
  char *v564; // [sp+580h] [bp+560h]
  LZ4HC_CCtx_internal *v565; // [sp+584h] [bp+564h]
  int v566; // [sp+588h] [bp+568h]
  int v567; // [sp+58Ch] [bp+56Ch]
  unsigned int v568; // [sp+590h] [bp+570h]
  int v569; // [sp+594h] [bp+574h]
  int v570; // [sp+598h] [bp+578h]
  int v571; // [sp+59Ch] [bp+57Ch]
  int v572; // [sp+5A0h] [bp+580h]
  const LZ4_byte *v573; // [sp+5A4h] [bp+584h]
  int v574; // [sp+5A8h] [bp+588h]
  char *v575; // [sp+5ACh] [bp+58Ch]
  unsigned __int8 *v576; // [sp+5B0h] [bp+590h]
  char *v577; // [sp+5B4h] [bp+594h]
  reg_t v578; // [sp+5B8h] [bp+598h]
  reg_t v579; // [sp+5BCh] [bp+59Ch]
  char *v580; // [sp+5C0h] [bp+5A0h]
  unsigned int v581; // [sp+5C4h] [bp+5A4h]
  char *v582; // [sp+5C8h] [bp+5A8h]
  char *v583; // [sp+5CCh] [bp+5ACh]
  BYTE *v584; // [sp+5D0h] [bp+5B0h]
  int v585; // [sp+5D4h] [bp+5B4h]
  char *v586; // [sp+5D8h] [bp+5B8h]
  LZ4_u32 v587; // [sp+5DCh] [bp+5BCh]
  int v588; // [sp+5E0h] [bp+5C0h]
  U32 v589; // [sp+5E4h] [bp+5C4h]
  int v590; // [sp+5E8h] [bp+5C8h]
  U32 v591; // [sp+5ECh] [bp+5CCh]
  U32 v592; // [sp+5F0h] [bp+5D0h]
  unsigned int v593; // [sp+5F4h] [bp+5D4h]
  U32 v594; // [sp+5F8h] [bp+5D8h]
  unsigned int v595; // [sp+5FCh] [bp+5DCh]
  BYTE *v596; // [sp+600h] [bp+5E0h]
  U32 v597; // [sp+604h] [bp+5E4h]
  size_t v598; // [sp+608h] [bp+5E8h]
  const BYTE *v599; // [sp+60Ch] [bp+5ECh]
  BYTE *v600; // [sp+610h] [bp+5F0h]
  _BOOL4 v601; // [sp+614h] [bp+5F4h]
  U32 v602; // [sp+618h] [bp+5F8h]
  int v603; // [sp+61Ch] [bp+5FCh]
  int v604; // [sp+620h] [bp+600h]
  int v605; // [sp+624h] [bp+604h]
  BYTE *v606; // [sp+628h] [bp+608h]
  int v607; // [sp+62Ch] [bp+60Ch]
  BYTE *v608; // [sp+630h] [bp+610h]
  unsigned __int8 *v609; // [sp+634h] [bp+614h]
  reg_t v610; // [sp+638h] [bp+618h]
  reg_t v611; // [sp+63Ch] [bp+61Ch]
  char *v612; // [sp+640h] [bp+620h]
  BYTE *v613; // [sp+644h] [bp+624h]
  BYTE *v614; // [sp+648h] [bp+628h]
  char *v615; // [sp+64Ch] [bp+62Ch]
  reg_t v616; // [sp+650h] [bp+630h]
  reg_t v617; // [sp+654h] [bp+634h]
  char *v618; // [sp+658h] [bp+638h]
  unsigned int v619; // [sp+65Ch] [bp+63Ch]
  char *v620; // [sp+660h] [bp+640h]
  char *v621; // [sp+664h] [bp+644h]
  BYTE *v622; // [sp+668h] [bp+648h]
  int v623; // [sp+66Ch] [bp+64Ch]
  BYTE *v624; // [sp+670h] [bp+650h]
  reg_t v625; // [sp+674h] [bp+654h]
  reg_t v626; // [sp+678h] [bp+658h]
  char *v627; // [sp+67Ch] [bp+65Ch]
  BYTE *v628; // [sp+680h] [bp+660h]
  char *v629; // [sp+684h] [bp+664h]
  char *v630; // [sp+688h] [bp+668h]
  int v631; // [sp+68Ch] [bp+66Ch]
  int v632; // [sp+690h] [bp+670h]
  int v633; // [sp+694h] [bp+674h]
  BYTE *v634; // [sp+698h] [bp+678h]
  int v635; // [sp+69Ch] [bp+67Ch]
  BYTE *v636; // [sp+6A0h] [bp+680h]
  unsigned __int8 *v637; // [sp+6A4h] [bp+684h]
  BYTE *v638; // [sp+6A8h] [bp+688h]
  char *v639; // [sp+6ACh] [bp+68Ch]
  U32 j; // [sp+6B0h] [bp+690h]
  unsigned int v641; // [sp+6B4h] [bp+694h]
  U32 v642; // [sp+6B8h] [bp+698h]
  unsigned int i; // [sp+6BCh] [bp+69Ch]
  char *v644; // [sp+6C0h] [bp+6A0h]
  LZ4_u32 v645; // [sp+6C4h] [bp+6A4h]
  const LZ4_byte *prefixStart; // [sp+6C8h] [bp+6A8h]
  LZ4HC_CCtx_internal *v647; // [sp+6CCh] [bp+6ACh]
  LZ4_u16 *v648; // [sp+6D0h] [bp+6B0h]
  void *v649; // [sp+6D4h] [bp+6B4h]
  LZ4HC_CCtx_internal *v650; // [sp+6D8h] [bp+6B8h]
  unsigned int v651; // [sp+6DCh] [bp+6BCh]
  int v652; // [sp+6E0h] [bp+6C0h]
  U32 pattern32; // [sp+6E4h] [bp+6C4h]
  int v654; // [sp+6E8h] [bp+6C8h]
  int v655; // [sp+6ECh] [bp+6CCh]
  char *v656; // [sp+6F0h] [bp+6D0h]
  BYTE *v657; // [sp+6F4h] [bp+6D4h]
  LZ4_u32 v658; // [sp+6F8h] [bp+6D8h]
  BYTE *iLow; // [sp+6FCh] [bp+6DCh]
  U32 v660; // [sp+700h] [bp+6E0h]
  _BOOL4 v661; // [sp+704h] [bp+6E4h]
  U32 v662; // [sp+708h] [bp+6E8h]
  U32 dictLimit; // [sp+70Ch] [bp+6ECh]
  BYTE *ip; // [sp+710h] [bp+6F0h]
  const LZ4HC_CCtx_internal *dictCtx; // [sp+714h] [bp+6F4h]
  LZ4HC_CCtx_internal *v666; // [sp+718h] [bp+6F8h]
  LZ4_u16 *chainTable; // [sp+71Ch] [bp+6FCh]
  int v668; // [sp+720h] [bp+700h]
  _BOOL4 v669; // [sp+724h] [bp+704h]
  int v670; // [sp+728h] [bp+708h]
  void **v671; // [sp+72Ch] [bp+70Ch]
  int *v672; // [sp+730h] [bp+710h]
  int v673; // [sp+734h] [bp+714h]
  BYTE *iEnd; // [sp+738h] [bp+718h]
  int v675; // [sp+73Ch] [bp+71Ch]
  void *ptr; // [sp+740h] [bp+720h]
  LZ4HC_CCtx_internal *v677; // [sp+744h] [bp+724h]
  int v678; // [sp+748h] [bp+728h]
  _BOOL4 v679; // [sp+74Ch] [bp+72Ch]
  int v680; // [sp+750h] [bp+730h]
  int *v681; // [sp+754h] [bp+734h]
  BYTE *v682; // [sp+758h] [bp+738h]
  int v683; // [sp+75Ch] [bp+73Ch]
  LZ4HC_CCtx_internal *v684; // [sp+760h] [bp+740h]
  char *v685; // [sp+764h] [bp+744h]
  char *v686; // [sp+768h] [bp+748h]
  BYTE *v687; // [sp+76Ch] [bp+74Ch]
  char *v688; // [sp+770h] [bp+750h]
  char *v689; // [sp+774h] [bp+754h]
  _BOOL4 v690; // [sp+778h] [bp+758h]
  int v691; // [sp+77Ch] [bp+75Ch]
  int v692; // [sp+780h] [bp+760h]
  limitedOutput_directive v693; // [sp+784h] [bp+764h]
  int v694; // [sp+788h] [bp+768h]
  int v695; // [sp+78Ch] [bp+76Ch]
  int *v696; // [sp+790h] [bp+770h]
  char *v697; // [sp+794h] [bp+774h]
  char *v698; // [sp+798h] [bp+778h]
  LZ4HC_CCtx_internal *v699; // [sp+79Ch] [bp+77Ch]
  HCfavor_e favorDecSpeed; // [sp+7A0h] [bp+780h]
  limitedOutput_directive v701; // [sp+7A4h] [bp+784h]
  int v702; // [sp+7A8h] [bp+788h]
  int v703; // [sp+7ACh] [bp+78Ch]
  int *v704; // [sp+7B0h] [bp+790h]
  char *v705; // [sp+7B4h] [bp+794h]
  char *source; // [sp+7B8h] [bp+798h]
  LZ4HC_CCtx_internal *v707; // [sp+7BCh] [bp+79Ch]

  v707 = ctx;
  source = (char *)src;
  v705 = dst;
  v704 = srcSizePtr;
  v703 = dstCapacity;
  v702 = cLevel;
  v701 = limit;
  if ( limit == fillOutput && v703 <= 0 )
  {
    return 0;
  }

  if ( (unsigned int)*v704 > 2113929216 )
  {
    return 0;
  }

  v707->end += *v704;
  if ( v702 <= 0 )
  {
    v702 = 9;
  }

  v8 = v702;
  if ( v702 >= 12 )
  {
    v8 = 12;
  }

  v702 = v8;
  v9 = (int *)((char *)&clTable_5718 + 12 * v8);
  v10 = *v9;
  v11 = v9[1];
  v12 = v9[2];
  v234[1] = v10;
  nbSearches = v11;
  sufficient_len = v12;
  favorDecSpeed = v707->favorDecSpeed != 0;
  if ( v10 )
  {
    v237 = LZ4HC_compress_optimal(
             v707,
             source,
             v705,
             v704,
             v703,
             nbSearches,
             sufficient_len,
             v701,
             v702 == 12,
             noDictCtx,
             favorDecSpeed);
    goto LABEL_xDAFF0;
  }

  v699 = v707;
  v698 = source;
  v697 = v705;
  v696 = v704;
  v695 = v703;
  v694 = nbSearches;
  v693 = v701;
  v692 = 0;
  v691 = *v704;
  v690 = nbSearches > 128;
  v234[0] = source;
  v233 = source;
  v689 = &source[v691];
  v688 = &source[v691 - 12];
  v687 = (BYTE *)&source[v691 - 5];
  v686 = v705;
  v232 = v705;
  v685 = &v705[v703];
  v231 = 0;
  v230 = 0;
  v229 = 0;
  v228 = 0;
  v227 = 0;
  *v704 = 0;
  if ( v693 == fillOutput )
  {
    v685 -= 5;
  }

  if ( v691 >= 13 )
  {
LABEL_xDA96E:
    while ( (unsigned int)v688 >= v234[0] )
    {
      v684 = v699;
      v683 = v234[0];
      v682 = v687;
      v681 = &v231;
      v680 = v694;
      v679 = v690;
      v678 = v692;
      v226 = v234[0];
      v677 = v699;
      ptr = (void *)v234[0];
      v675 = v234[0];
      iEnd = v687;
      v673 = 3;
      v672 = &v231;
      v671 = (void **)&v226;
      v670 = v694;
      v669 = v690;
      v668 = v692;
      chainTable = v699->chainTable;
      v666 = v699;
      dictCtx = v699->dictCtx;
      ip = (BYTE *)v699->prefixStart;
      dictLimit = v699->dictLimit;
      v662 = dictLimit + v234[0] - (_DWORD)ip;
      v13 = v662 < v699->lowLimit + 65536;
      v661 = v13;
      if ( v13 )
      {
        lowLimit = v677->lowLimit;
      }
      else
      {
        lowLimit = v662 - 65535;
      }

      v660 = lowLimit;
      iLow = (BYTE *)v677->dictStart;
      v658 = v677->lowLimit;
      v657 = &iLow[dictLimit - v658];
      v656 = (char *)ptr - v675;
      v655 = v670;
      v654 = 0;
      pattern32 = LZ4_read32_0(ptr);
      v652 = 0;
      v651 = 0;
      v650 = v677;
      v649 = ptr;
      v648 = v677->chainTable;
      v647 = v677;
      prefixStart = v677->prefixStart;
      v645 = v677->dictLimit;
      v644 = (char *)(v645 + (_BYTE *)ptr - prefixStart);
      for ( i = v677->nextToUpdate; (unsigned int)v644 > i; ++i )
      {
        v642 = LZ4HC_hashPtr(&prefixStart[i - v645]);
        v641 = i - v647->hashTable[v642];
        if ( v641 >= 65536 )
        {
          v641 = 65535;
        }

        v648[(unsigned __int16)i] = v641;
        v647->hashTable[v642] = i;
      }

      v650->nextToUpdate = (LZ4_u32)v644;
      v15 = LZ4HC_hashPtr(ptr);
      j = v666->hashTable[v15];
      while ( v660 <= j && v655 > 0 )
      {
        v639 = nullptr;
        --v655;
        if ( dictLimit > j )
        {
          v624 = &iLow[j - v658];
          if ( j <= dictLimit - 4 )
          {
            v25 = LZ4_read32_0(v624);
            if ( pattern32 == v25 )
            {
              v623 = 0;
              v622 = (BYTE *)ptr + dictLimit - j;
              if ( iEnd < v622 )
              {
                v622 = iEnd;
              }

              v621 = (char *)ptr + 4;
              v620 = (char *)(v624 + 4);
              v619 = (unsigned int)v622;
              v618 = (char *)ptr + 4;
              if ( (char *)ptr + 4 >= (char *)(v622 - 3) )
              {
LABEL_xD5AC4:
                while ( (unsigned int)v621 < v619 - 3 )
                {
                  ARCH_0 = LZ4_read_ARCH_0(v620);
                  v616 = LZ4_read_ARCH_0(v621) ^ ARCH_0;
                  if ( v616 )
                  {
                    v29 = LZ4_NbCommonBytes_0(v616);
                    v621 += v29;
                    v27 = (char *)(v621 - v618);
                    goto LABEL_xD5B6C;
                  }

                  v621 += 4;
                  v620 += 4;
                }

                if ( (unsigned int)v621 < v619 - 1 )
                {
                  v30 = LZ4_read16_0(v620);
                  if ( v30 == LZ4_read16_0(v621) )
                  {
                    v621 += 2;
                    v620 += 2;
                  }
                }

                if ( v619 > (unsigned int)v621 && *v620 == *v621 )
                {
                  ++v621;
                }

                v27 = (char *)(v621 - v618);
              }
              else
              {
                v26 = LZ4_read_ARCH_0(v620);
                v617 = LZ4_read_ARCH_0(v621) ^ v26;
                if ( !v617 )
                {
                  v621 += 4;
                  v620 += 4;
                  goto LABEL_xD5AC4;
                }

                v27 = (char *)LZ4_NbCommonBytes_0(v617);
              }

LABEL_xD5B6C:
              v639 = v27 + 4;
              if ( v622 == (BYTE *)ptr + (_DWORD)(v27 + 4) && iEnd > v622 )
              {
                v615 = &v639[(_DWORD)ptr];
                v614 = ip;
                v613 = iEnd;
                v612 = &v639[(_DWORD)ptr];
                if ( &v639[(int)ptr] >= (char *)iEnd - 3 )
                {
                  goto LABEL_xD5CB6;
                }

                v31 = LZ4_read_ARCH_0(v614);
                v611 = LZ4_read_ARCH_0(v615) ^ v31;
                if ( v611 )
                {
                  v32 = LZ4_NbCommonBytes_0(v611);
                }
                else
                {
                  v615 += 4;
                  v614 += 4;

LABEL_xD5CB6:
                  while ( v615 < (char *)v613 - 3 )
                  {
                    v33 = LZ4_read_ARCH_0(v614);
                    v610 = LZ4_read_ARCH_0(v615) ^ v33;
                    if ( v610 )
                    {
                      v34 = LZ4_NbCommonBytes_0(v610);
                      v615 += v34;
                      v32 = v615 - v612;
                      goto LABEL_xD5D60;
                    }

                    v615 += 4;
                    v614 += 4;
                  }

                  if ( v615 < (char *)v613 - 1 )
                  {
                    v35 = LZ4_read16_0(v614);
                    if ( v35 == LZ4_read16_0(v615) )
                    {
                      v615 += 2;
                      v614 += 2;
                    }
                  }

                  if ( v613 > (BYTE *)v615 && *v614 == (unsigned __int8)*v615 )
                  {
                    ++v615;
                  }

                  v32 = v615 - v612;
                }

LABEL_xD5D60:
                v639 += v32;
              }

              if ( v656 )
              {
                v609 = (unsigned __int8 *)ptr;
                v608 = v624;
                v607 = v675;
                v606 = iLow;
                v605 = 0;
                v36 = v675 - (_DWORD)ptr;
                if ( v675 - (int)ptr < iLow - v624 )
                {
                  v36 = v606 - v608;
                }

                v604 = v36;
                while ( v604 < v605 && v609[v605 - 1] == v608[v605 - 1] )
                {
                  --v605;
                }

                v37 = v605;
              }
              else
              {
                v37 = 0;
              }

              v623 = v37;
              v639 -= v37;
              if ( v673 < (int)v639 )
              {
                v673 = (int)v639;
                *v672 = (int)&ip[v623 + j - dictLimit];
                *v671 = (char *)ptr + v623;
              }
            }
          }
        }
        else
        {
          v638 = &ip[j - dictLimit];
          v16 = LZ4_read16_0((const void *)(v673 - 1 + v675));
          if ( v16 == LZ4_read16_0(&v638[v673 - (_DWORD)v656 - 1]) )
          {
            v17 = LZ4_read32_0(v638);
            if ( pattern32 == v17 )
            {
              if ( v656 )
              {
                v637 = (unsigned __int8 *)ptr;
                v636 = v638;
                v635 = v675;
                v634 = ip;
                v633 = 0;
                v18 = v675 - (_DWORD)ptr;
                if ( v675 - (int)ptr < ip - v638 )
                {
                  v18 = v634 - v636;
                }

                v632 = v18;
                while ( v632 < v633 && v637[v633 - 1] == v636[v633 - 1] )
                {
                  --v633;
                }

                v19 = v633;
              }
              else
              {
                v19 = 0;
              }

              v631 = v19;
              v630 = (char *)ptr + 4;
              v629 = (char *)(v638 + 4);
              v628 = iEnd;
              v627 = (char *)ptr + 4;
              if ( (char *)ptr + 4 >= (char *)(iEnd - 3) )
              {
LABEL_xD5824:
                while ( v630 < (char *)v628 - 3 )
                {
                  v22 = LZ4_read_ARCH_0(v629);
                  v625 = LZ4_read_ARCH_0(v630) ^ v22;
                  if ( v625 )
                  {
                    v23 = LZ4_NbCommonBytes_0(v625);
                    v630 += v23;
                    v21 = (char *)(v630 - v627);
                    goto LABEL_xD58CC;
                  }

                  v630 += 4;
                  v629 += 4;
                }

                if ( v630 < (char *)v628 - 1 )
                {
                  v24 = LZ4_read16_0(v629);
                  if ( v24 == LZ4_read16_0(v630) )
                  {
                    v630 += 2;
                    v629 += 2;
                  }
                }

                if ( v628 > (BYTE *)v630 && *v629 == *v630 )
                {
                  ++v630;
                }

                v21 = (char *)(v630 - v627);
              }
              else
              {
                v20 = LZ4_read_ARCH_0(v629);
                v626 = LZ4_read_ARCH_0(v630) ^ v20;
                if ( !v626 )
                {
                  v630 += 4;
                  v629 += 4;
                  goto LABEL_xD5824;
                }

                v21 = (char *)LZ4_NbCommonBytes_0(v626);
              }

LABEL_xD58CC:
              v639 = &v21[-v631 + 4];
              if ( v673 < (int)v639 )
              {
                v673 = (int)v639;
                *v672 = (int)&v638[v631];
                *v671 = (char *)ptr + v631;
              }
            }
          }
        }

        v603 = chainTable[(unsigned __int16)j];
        if ( !v669 )
        {
          goto LABEL_xD628A;
        }

        if ( v603 != 1 )
        {
          goto LABEL_xD628A;
        }

        if ( v654 )
        {
          goto LABEL_xD628A;
        }

        v602 = j - 1;
        if ( !v652 )
        {
          if ( (unsigned __int8)pattern32 == HIBYTE(pattern32) && (unsigned __int16)pattern32 == HIWORD(pattern32) )
          {
            v652 = 2;
            v651 = LZ4HC_countPattern((const BYTE *)ptr + 4, iEnd, pattern32) + 4;
          }
          else
          {
            v652 = 1;
          }
        }

        if ( v652 != 2 )
        {
          goto LABEL_xD628A;
        }

        if ( v660 > v602 )
        {
          goto LABEL_xD628A;
        }

        if ( !LZ4HC_protectDictEnd(dictLimit, v602) )
        {
          goto LABEL_xD628A;
        }

        v601 = dictLimit > v602;
        v38 = dictLimit <= v602 ? &ip[-dictLimit] : &iLow[-v658];
        v600 = &v38[v602];
        v39 = LZ4_read32_0(&v38[v602]);
        if ( pattern32 == v39 )
        {
          if ( v601 )
          {
            v40 = v657;
          }
          else
          {
            v40 = iEnd;
          }

          v599 = v40;
          v598 = LZ4HC_countPattern(v600 + 4, v40, pattern32) + 4;
          if ( v601 && v599 == &v600[v598] )
          {
            v597 = LZ4HC_rotatePattern(v598, pattern32);
            v41 = LZ4HC_countPattern(ip, iEnd, v597);
            v598 += v41;
          }

          if ( v601 )
          {
            v42 = iLow;
          }
          else
          {
            v42 = ip;
          }

          v596 = v42;
          v595 = LZ4HC_reverseCountPattern(v600, v42, pattern32);
          if ( !v601 && ip == &v600[-v595] && dictLimit > v658 )
          {
            v594 = LZ4HC_rotatePattern(-v595, pattern32);
            v43 = LZ4HC_reverseCountPattern(v657, iLow, v594);
            v595 += v43;
          }

          v44 = v602 - v595;
          if ( v602 - v595 < v660 )
          {
            v44 = v660;
          }

          v595 = v602 - v44;
          v593 = v598 + v602 - v44;
          if ( v593 < v651 || v598 > v651 )
          {
            v591 = v602 - v595;
            if ( LZ4HC_protectDictEnd(dictLimit, v602 - v595) )
            {
              j = v591;
              if ( !v656 )
              {
                v45 = v651;
                if ( v651 >= v593 )
                {
                  v45 = v593;
                }

                v590 = v45;
                if ( v45 > v673 )
                {
                  if ( (_BYTE *)ptr - ip + dictLimit - j >= 65536 )
                  {
                    break;
                  }

                  v673 = v590;
                  *v672 = (int)&ip[j - dictLimit];
                  *v671 = ptr;
                }

                v589 = chainTable[(unsigned __int16)j];
                if ( j < v589 )
                {
                  break;
                }

                j -= v589;
              }
            }
            else
            {
              j = dictLimit;
            }
          }
          else
          {
            v592 = v602 + v598 - v651;
            if ( LZ4HC_protectDictEnd(dictLimit, v592) )
            {
              j = v592;
            }
            else
            {
              j = dictLimit;
            }
          }
        }
        else
        {
LABEL_xD628A:
          j -= chainTable[(unsigned __int16)(v654 + j)];
        }
      }

      if ( v668 == 1 && v655 > 0 && v662 - v660 <= 65534 )
      {
        v588 = dictCtx->dictLimit + dictCtx->end - dictCtx->prefixStart;
        v46 = LZ4HC_hashPtr(ptr);
        v587 = dictCtx->hashTable[v46];
        for ( j = v660 + v587 - v588; v662 - j < 65536; j -= v570 )
        {
          if ( !v655-- )
          {
            break;
          }

          v586 = (char *)&dictCtx->prefixStart[v587 - dictCtx->dictLimit];
          v47 = LZ4_read32_0(v586);
          if ( pattern32 == v47 )
          {
            v585 = 0;
            v584 = (BYTE *)ptr + v588 - v587;
            if ( iEnd < v584 )
            {
              v584 = iEnd;
            }

            v583 = (char *)ptr + 4;
            v582 = v586 + 4;
            v581 = (unsigned int)v584;
            v580 = (char *)ptr + 4;
            if ( (char *)ptr + 4 >= (char *)(v584 - 3) )
            {
LABEL_xD64E4:
              while ( (unsigned int)v583 < v581 - 3 )
              {
                v50 = LZ4_read_ARCH_0(v582);
                v578 = LZ4_read_ARCH_0(v583) ^ v50;
                if ( v578 )
                {
                  v51 = LZ4_NbCommonBytes_0(v578);
                  v583 += v51;
                  v49 = (char *)(v583 - v580);
                  goto LABEL_xD658C;
                }

                v583 += 4;
                v582 += 4;
              }

              if ( (unsigned int)v583 < v581 - 1 )
              {
                v52 = LZ4_read16_0(v582);
                if ( v52 == LZ4_read16_0(v583) )
                {
                  v583 += 2;
                  v582 += 2;
                }
              }

              if ( v581 > (unsigned int)v583 && *v582 == *v583 )
              {
                ++v583;
              }

              v49 = (char *)(v583 - v580);
            }
            else
            {
              v48 = LZ4_read_ARCH_0(v582);
              v579 = LZ4_read_ARCH_0(v583) ^ v48;
              if ( !v579 )
              {
                v583 += 4;
                v582 += 4;
                goto LABEL_xD64E4;
              }

              v49 = (char *)LZ4_NbCommonBytes_0(v579);
            }

LABEL_xD658C:
            v577 = v49 + 4;
            if ( v656 )
            {
              v53 = dictCtx->prefixStart;
              v576 = (unsigned __int8 *)ptr;
              v575 = v586;
              v574 = v675;
              v573 = v53;
              v572 = 0;
              v54 = v53 - (const LZ4_byte *)v586;
              v55 = v675 - (_DWORD)ptr;
              if ( v675 - (int)ptr < v54 )
              {
                v55 = v573 - (const LZ4_byte *)v575;
              }

              v571 = v55;
              while ( v571 < v572 && v576[v572 - 1] == (unsigned __int8)v575[v572 - 1] )
              {
                --v572;
              }

              v56 = v572;
            }
            else
            {
              v56 = 0;
            }

            v585 = v56;
            v577 -= v56;
            if ( (int)v577 > v673 )
            {
              v673 = (int)v577;
              *v672 = (int)&ip[v585 + j - dictLimit];
              *v671 = (char *)ptr + v585;
            }
          }

          v570 = dictCtx->chainTable[(unsigned __int16)v587];
          v587 -= v570;
        }
      }

      v569 = v673;
      if ( v673 > 3 )
      {
        v568 = v234[0];
        v567 = v231;
        v566 = v569;
        while ( 1 )
        {
LABEL_xD6764:
          if ( (unsigned int)v688 < v569 + v234[0] )
          {
            v457 = v569;
          }
          else
          {
            v565 = v699;
            v564 = (char *)(v234[0] + v569 - 2);
            v563 = v234[0];
            v562 = v687;
            v561 = v569;
            v560 = &v229;
            v559 = &v230;
            v558 = v694;
            v557 = v690;
            v556 = v692;
            v555 = v699->chainTable;
            v554 = v699;
            v553 = v699->dictCtx;
            v552 = v699->prefixStart;
            v551 = v699->dictLimit;
            v550 = v551 + v564 - (char *)v552;
            v58 = v550 < v699->lowLimit + 65536;
            v549 = v58;
            v59 = v58 ? v565->lowLimit : v550 - 65535;
            v548 = v59;
            dictStart = v565->dictStart;
            v546 = v565->lowLimit;
            v545 = &dictStart[v551 - v546];
            v544 = &v564[-v563];
            v543 = v558;
            v542 = 0;
            v541 = LZ4_read32_0(v564);
            v540 = 0;
            v539 = 0;
            v538 = v565;
            v537 = v564;
            v536 = v565->chainTable;
            v535 = v565;
            v534 = v565->prefixStart;
            v533 = v565->dictLimit;
            v532 = (char *)(v533 + v564 - (char *)v534);
            for ( k = v565->nextToUpdate; (unsigned int)v532 > k; ++k )
            {
              v530 = LZ4HC_hashPtr(&v534[k - v533]);
              v529 = k - v535->hashTable[v530];
              if ( v529 >= 65536 )
              {
                v529 = 65535;
              }

              v536[(unsigned __int16)k] = v529;
              v535->hashTable[v530] = k;
            }

            v538->nextToUpdate = (LZ4_u32)v532;
            v60 = LZ4HC_hashPtr(v564);
            m = v554->hashTable[v60];
            while ( v548 <= m && v543 > 0 )
            {
              v527 = nullptr;
              --v543;
              if ( v551 > m )
              {
                v512 = &dictStart[m - v546];
                if ( m <= v551 - 4 )
                {
                  v70 = LZ4_read32_0(v512);
                  if ( v541 == v70 )
                  {
                    v511 = 0;
                    v510 = (const BYTE *)&v564[v551 - m];
                    if ( v562 < v510 )
                    {
                      v510 = v562;
                    }

                    v509 = v564 + 4;
                    v508 = (char *)(v512 + 4);
                    v507 = (unsigned int)v510;
                    v506 = v564 + 4;
                    if ( v564 + 4 >= (char *)v510 - 3 )
                    {
LABEL_xD6FE4:
                      while ( (unsigned int)v509 < v507 - 3 )
                      {
                        v73 = LZ4_read_ARCH_0(v508);
                        v504 = LZ4_read_ARCH_0(v509) ^ v73;
                        if ( v504 )
                        {
                          v74 = LZ4_NbCommonBytes_0(v504);
                          v509 += v74;
                          v72 = v509 - v506;
                          goto LABEL_xD708C;
                        }

                        v509 += 4;
                        v508 += 4;
                      }

                      if ( (unsigned int)v509 < v507 - 1 )
                      {
                        v75 = LZ4_read16_0(v508);
                        if ( v75 == LZ4_read16_0(v509) )
                        {
                          v509 += 2;
                          v508 += 2;
                        }
                      }

                      if ( v507 > (unsigned int)v509 && *v508 == *v509 )
                      {
                        ++v509;
                      }

                      v72 = v509 - v506;
                    }
                    else
                    {
                      v71 = LZ4_read_ARCH_0(v508);
                      v505 = LZ4_read_ARCH_0(v509) ^ v71;
                      if ( !v505 )
                      {
                        v509 += 4;
                        v508 += 4;
                        goto LABEL_xD6FE4;
                      }

                      v72 = LZ4_NbCommonBytes_0(v505);
                    }

LABEL_xD708C:
                    v527 = (char *)(v72 + 4);
                    if ( v510 == (const BYTE *)&v564[v72 + 4] && v562 > v510 )
                    {
                      v503 = &v527[(_DWORD)v564];
                      v502 = (char *)v552;
                      v501 = v562;
                      v500 = &v527[(_DWORD)v564];
                      if ( &v527[(int)v564] >= (char *)v562 - 3 )
                      {
                        goto LABEL_xD71E0;
                      }

                      v76 = LZ4_read_ARCH_0(v502);
                      v499 = LZ4_read_ARCH_0(v503) ^ v76;
                      if ( v499 )
                      {
                        v77 = LZ4_NbCommonBytes_0(v499);
                      }
                      else
                      {
                        v503 += 4;
                        v502 += 4;

LABEL_xD71E0:
                        while ( v503 < (char *)v501 - 3 )
                        {
                          v78 = LZ4_read_ARCH_0(v502);
                          v498 = LZ4_read_ARCH_0(v503) ^ v78;
                          if ( v498 )
                          {
                            v79 = LZ4_NbCommonBytes_0(v498);
                            v503 += v79;
                            v77 = v503 - v500;
                            goto LABEL_xD728A;
                          }

                          v503 += 4;
                          v502 += 4;
                        }

                        if ( v503 < (char *)v501 - 1 )
                        {
                          v80 = LZ4_read16_0(v502);
                          if ( v80 == LZ4_read16_0(v503) )
                          {
                            v503 += 2;
                            v502 += 2;
                          }
                        }

                        if ( v501 > (const BYTE *)v503 && *v502 == *v503 )
                        {
                          ++v503;
                        }

                        v77 = v503 - v500;
                      }

LABEL_xD728A:
                      v527 += v77;
                    }

                    if ( v544 )
                    {
                      v497 = v564;
                      v496 = v512;
                      v495 = v563;
                      v494 = dictStart;
                      v493 = 0;
                      v81 = v563 - (_DWORD)v564;
                      if ( v563 - (int)v564 < dictStart - v512 )
                      {
                        v81 = v494 - v496;
                      }

                      v492 = v81;
                      while ( v492 < v493 && v497[v493 - 1] == v496[v493 - 1] )
                      {
                        --v493;
                      }

                      v82 = v493;
                    }
                    else
                    {
                      v82 = 0;
                    }

                    v511 = v82;
                    v527 -= v82;
                    if ( v561 < (int)v527 )
                    {
                      v561 = (int)v527;
                      *v560 = (int)&v552[v511 + m - v551];
                      *v559 = (unsigned int)&v564[v511];
                    }
                  }
                }
              }
              else
              {
                v526 = &v552[m - v551];
                v61 = LZ4_read16_0((const void *)(v561 - 1 + v563));
                if ( v61 == LZ4_read16_0(&v526[v561 - (_DWORD)v544 - 1]) )
                {
                  v62 = LZ4_read32_0(v526);
                  if ( v541 == v62 )
                  {
                    if ( v544 )
                    {
                      v525 = v564;
                      v524 = v526;
                      v523 = v563;
                      v522 = v552;
                      v521 = 0;
                      v63 = v563 - (_DWORD)v564;
                      if ( v563 - (int)v564 < v552 - v526 )
                      {
                        v63 = v522 - v524;
                      }

                      v520 = v63;
                      while ( v520 < v521 && v525[v521 - 1] == v524[v521 - 1] )
                      {
                        --v521;
                      }

                      v64 = v521;
                    }
                    else
                    {
                      v64 = 0;
                    }

                    v519 = v64;
                    v518 = v564 + 4;
                    v517 = (char *)(v526 + 4);
                    v516 = v562;
                    v515 = v564 + 4;
                    if ( v564 + 4 >= (char *)v562 - 3 )
                    {
LABEL_xD6D28:
                      while ( v518 < (char *)v516 - 3 )
                      {
                        v67 = LZ4_read_ARCH_0(v517);
                        v513 = LZ4_read_ARCH_0(v518) ^ v67;
                        if ( v513 )
                        {
                          v68 = LZ4_NbCommonBytes_0(v513);
                          v518 += v68;
                          v66 = (char *)(v518 - v515);
                          goto LABEL_xD6DD0;
                        }

                        v518 += 4;
                        v517 += 4;
                      }

                      if ( v518 < (char *)v516 - 1 )
                      {
                        v69 = LZ4_read16_0(v517);
                        if ( v69 == LZ4_read16_0(v518) )
                        {
                          v518 += 2;
                          v517 += 2;
                        }
                      }

                      if ( v516 > (const BYTE *)v518 && *v517 == *v518 )
                      {
                        ++v518;
                      }

                      v66 = (char *)(v518 - v515);
                    }
                    else
                    {
                      v65 = LZ4_read_ARCH_0(v517);
                      v514 = LZ4_read_ARCH_0(v518) ^ v65;
                      if ( !v514 )
                      {
                        v518 += 4;
                        v517 += 4;
                        goto LABEL_xD6D28;
                      }

                      v66 = (char *)LZ4_NbCommonBytes_0(v514);
                    }

LABEL_xD6DD0:
                    v527 = &v66[-v519 + 4];
                    if ( v561 < (int)v527 )
                    {
                      v561 = (int)v527;
                      *v560 = (int)&v526[v519];
                      *v559 = (unsigned int)&v564[v519];
                    }
                  }
                }
              }

              v491 = v555[(unsigned __int16)m];
              if ( !v557 )
              {
                goto LABEL_xD784C;
              }

              if ( v491 != 1 )
              {
                goto LABEL_xD784C;
              }

              if ( v542 )
              {
                goto LABEL_xD784C;
              }

              v490 = m - 1;
              if ( !v540 )
              {
                if ( (unsigned __int8)v541 == HIBYTE(v541) && (unsigned __int16)v541 == HIWORD(v541) )
                {
                  v540 = 2;
                  v539 = LZ4HC_countPattern((const BYTE *)v564 + 4, v562, v541) + 4;
                }
                else
                {
                  v540 = 1;
                }
              }

              if ( v540 != 2 )
              {
                goto LABEL_xD784C;
              }

              if ( v548 > v490 )
              {
                goto LABEL_xD784C;
              }

              if ( !LZ4HC_protectDictEnd(v551, v490) )
              {
                goto LABEL_xD784C;
              }

              v489 = v551 > v490;
              v83 = v551 <= v490 ? &v552[-v551] : &dictStart[-v546];
              v488 = &v83[v490];
              v84 = LZ4_read32_0(&v83[v490]);
              if ( v541 == v84 )
              {
                if ( v489 )
                {
                  v85 = v545;
                }
                else
                {
                  v85 = v562;
                }

                v487 = v85;
                v486 = LZ4HC_countPattern(v488 + 4, v85, v541) + 4;
                if ( v489 && v487 == &v488[v486] )
                {
                  v485 = LZ4HC_rotatePattern(v486, v541);
                  v86 = LZ4HC_countPattern(v552, v562, v485);
                  v486 += v86;
                }

                if ( v489 )
                {
                  v87 = dictStart;
                }
                else
                {
                  v87 = v552;
                }

                v484 = v87;
                v483 = LZ4HC_reverseCountPattern(v488, v87, v541);
                if ( !v489 && v552 == &v488[-v483] && v551 > v546 )
                {
                  v482 = LZ4HC_rotatePattern(-v483, v541);
                  v88 = LZ4HC_reverseCountPattern(v545, dictStart, v482);
                  v483 += v88;
                }

                v89 = v490 - v483;
                if ( v490 - v483 < v548 )
                {
                  v89 = v548;
                }

                v483 = v490 - v89;
                v481 = v486 + v490 - v89;
                if ( v481 < v539 || v486 > v539 )
                {
                  v479 = v490 - v483;
                  if ( LZ4HC_protectDictEnd(v551, v490 - v483) )
                  {
                    m = v479;
                    if ( !v544 )
                    {
                      v90 = v539;
                      if ( v539 >= v481 )
                      {
                        v90 = v481;
                      }

                      v478 = v90;
                      if ( v90 > v561 )
                      {
                        if ( v564 - (char *)v552 + v551 - m >= 65536 )
                        {
                          break;
                        }

                        v561 = v478;
                        *v560 = (int)&v552[m - v551];
                        *v559 = (unsigned int)v564;
                      }

                      v477 = v555[(unsigned __int16)m];
                      if ( m < v477 )
                      {
                        break;
                      }

                      m -= v477;
                    }
                  }
                  else
                  {
                    m = v551;
                  }
                }
                else
                {
                  v480 = v490 + v486 - v539;
                  if ( LZ4HC_protectDictEnd(v551, v480) )
                  {
                    m = v480;
                  }
                  else
                  {
                    m = v551;
                  }
                }
              }
              else
              {
LABEL_xD784C:
                m -= v555[(unsigned __int16)(v542 + m)];
              }
            }

            if ( v556 == 1 && v543 > 0 && v550 - v548 <= 65534 )
            {
              v476 = v553->dictLimit + v553->end - v553->prefixStart;
              v91 = LZ4HC_hashPtr(v564);
              v475 = v553->hashTable[v91];
              for ( m = v548 + v475 - v476; v550 - m < 65536; m -= v458 )
              {
                if ( !v543-- )
                {
                  break;
                }

                v474 = (char *)&v553->prefixStart[v475 - v553->dictLimit];
                v92 = LZ4_read32_0(v474);
                if ( v541 == v92 )
                {
                  v473 = 0;
                  v472 = (const BYTE *)&v564[v476 - v475];
                  if ( v562 < v472 )
                  {
                    v472 = v562;
                  }

                  v471 = v564 + 4;
                  v470 = v474 + 4;
                  v469 = (unsigned int)v472;
                  v468 = v564 + 4;
                  if ( v564 + 4 >= (char *)v472 - 3 )
                  {
LABEL_xD7ADC:
                    while ( (unsigned int)v471 < v469 - 3 )
                    {
                      v95 = LZ4_read_ARCH_0(v470);
                      v466 = LZ4_read_ARCH_0(v471) ^ v95;
                      if ( v466 )
                      {
                        v96 = LZ4_NbCommonBytes_0(v466);
                        v471 += v96;
                        v94 = (char *)(v471 - v468);
                        goto LABEL_xD7B84;
                      }

                      v471 += 4;
                      v470 += 4;
                    }

                    if ( (unsigned int)v471 < v469 - 1 )
                    {
                      v97 = LZ4_read16_0(v470);
                      if ( v97 == LZ4_read16_0(v471) )
                      {
                        v471 += 2;
                        v470 += 2;
                      }
                    }

                    if ( v469 > (unsigned int)v471 && *v470 == *v471 )
                    {
                      ++v471;
                    }

                    v94 = (char *)(v471 - v468);
                  }
                  else
                  {
                    v93 = LZ4_read_ARCH_0(v470);
                    v467 = LZ4_read_ARCH_0(v471) ^ v93;
                    if ( !v467 )
                    {
                      v471 += 4;
                      v470 += 4;
                      goto LABEL_xD7ADC;
                    }

                    v94 = (char *)LZ4_NbCommonBytes_0(v467);
                  }

LABEL_xD7B84:
                  v465 = v94 + 4;
                  if ( v544 )
                  {
                    v98 = v553->prefixStart;
                    v464 = v564;
                    v463 = v474;
                    v462 = v563;
                    v461 = v98;
                    v460 = 0;
                    v99 = v98 - (const LZ4_byte *)v474;
                    v100 = v563 - (_DWORD)v564;
                    if ( v563 - (int)v564 < v99 )
                    {
                      v100 = v461 - (const LZ4_byte *)v463;
                    }

                    v459 = v100;
                    while ( v459 < v460 && v464[v460 - 1] == v463[v460 - 1] )
                    {
                      --v460;
                    }

                    v101 = v460;
                  }
                  else
                  {
                    v101 = 0;
                  }

                  v473 = v101;
                  v465 -= v101;
                  if ( (int)v465 > v561 )
                  {
                    v561 = (int)v465;
                    *v560 = (int)&v552[v473 + m - v551];
                    *v559 = (unsigned int)&v564[v473];
                  }
                }

                v458 = v553->chainTable[(unsigned __int16)v475];
                v475 -= v458;
              }
            }

            v457 = v561;
          }

          if ( v569 == v457 )
          {
            break;
          }

          if ( v234[0] > v568 && v234[0] + v566 > v230 )
          {
            v234[0] = v568;
            v231 = v567;
            v569 = v566;
          }

          if ( (int)(v230 - v234[0]) > 2 )
          {
            while ( 1 )
            {
              if ( (int)(v230 - v234[0]) <= 17 )
              {
                v440 = v569;
                if ( v569 > 18 )
                {
                  v440 = 18;
                }

                if ( v234[0] + v440 > v457 - 4 + v230 )
                {
                  v440 = v230 - v234[0] + v457 - 4;
                }

                v439 = v440 - (v230 - v234[0]);
                if ( v439 > 0 )
                {
                  v230 += v439;
                  v229 += v439;
                  v457 -= v439;
                }
              }

              if ( (unsigned int)v688 < v457 + v230 )
              {
                v330 = v457;
              }
              else
              {
                v438 = v699;
                v437 = (char *)(v230 + v457 - 3);
                v436 = v230;
                v435 = v687;
                v434 = v457;
                v433 = &v227;
                v432 = &v228;
                v431 = v694;
                v430 = v690;
                v429 = v692;
                v428 = v699->chainTable;
                v427 = v699;
                v426 = v699->dictCtx;
                v425 = v699->prefixStart;
                v424 = v699->dictLimit;
                v423 = v424 + v437 - (char *)v425;
                v116 = v423 < v699->lowLimit + 65536;
                v422 = v116;
                v117 = v116 ? v438->lowLimit : v423 - 65535;
                v421 = v117;
                v420 = v438->dictStart;
                v419 = v438->lowLimit;
                v418 = &v420[v424 - v419];
                v417 = &v437[-v436];
                v416 = v431;
                v415 = 0;
                v414 = LZ4_read32_0(v437);
                v413 = 0;
                v412 = 0;
                v411 = v438;
                v410 = v437;
                v409 = v438->chainTable;
                v408 = v438;
                v407 = v438->prefixStart;
                v406 = v438->dictLimit;
                v405 = (char *)(v406 + v437 - (char *)v407);
                for ( n = v438->nextToUpdate; (unsigned int)v405 > n; ++n )
                {
                  v403 = LZ4HC_hashPtr(&v407[n - v406]);
                  v402 = n - v408->hashTable[v403];
                  if ( v402 >= 65536 )
                  {
                    v402 = 65535;
                  }

                  v409[(unsigned __int16)n] = v402;
                  v408->hashTable[v403] = n;
                }

                v411->nextToUpdate = (LZ4_u32)v405;
                v118 = LZ4HC_hashPtr(v437);
                ii = v427->hashTable[v118];
                while ( v421 <= ii && v416 > 0 )
                {
                  v400 = nullptr;
                  --v416;
                  if ( v424 > ii )
                  {
                    v385 = &v420[ii - v419];
                    if ( ii <= v424 - 4 )
                    {
                      v128 = LZ4_read32_0(v385);
                      if ( v414 == v128 )
                      {
                        v384 = 0;
                        v383 = (const BYTE *)&v437[v424 - ii];
                        if ( v435 < v383 )
                        {
                          v383 = v435;
                        }

                        v382 = v437 + 4;
                        v381 = (char *)(v385 + 4);
                        v380 = (unsigned int)v383;
                        v379 = v437 + 4;
                        if ( v437 + 4 >= (char *)v383 - 3 )
                        {
LABEL_xD8AE8:
                          while ( (unsigned int)v382 < v380 - 3 )
                          {
                            v131 = LZ4_read_ARCH_0(v381);
                            v377 = LZ4_read_ARCH_0(v382) ^ v131;
                            if ( v377 )
                            {
                              v132 = LZ4_NbCommonBytes_0(v377);
                              v382 += v132;
                              v130 = v382 - v379;
                              goto LABEL_xD8B90;
                            }

                            v382 += 4;
                            v381 += 4;
                          }

                          if ( (unsigned int)v382 < v380 - 1 )
                          {
                            v133 = LZ4_read16_0(v381);
                            if ( v133 == LZ4_read16_0(v382) )
                            {
                              v382 += 2;
                              v381 += 2;
                            }
                          }

                          if ( v380 > (unsigned int)v382 && *v381 == *v382 )
                          {
                            ++v382;
                          }

                          v130 = v382 - v379;
                        }
                        else
                        {
                          v129 = LZ4_read_ARCH_0(v381);
                          v378 = LZ4_read_ARCH_0(v382) ^ v129;
                          if ( !v378 )
                          {
                            v382 += 4;
                            v381 += 4;
                            goto LABEL_xD8AE8;
                          }

                          v130 = LZ4_NbCommonBytes_0(v378);
                        }

LABEL_xD8B90:
                        v400 = (char *)(v130 + 4);
                        if ( v383 == (const BYTE *)&v437[v130 + 4] && v435 > v383 )
                        {
                          v376 = &v400[(_DWORD)v437];
                          v375 = (char *)v425;
                          v374 = v435;
                          v373 = &v400[(_DWORD)v437];
                          if ( &v400[(int)v437] >= (char *)v435 - 3 )
                          {
                            goto LABEL_xD8CE4;
                          }

                          v134 = LZ4_read_ARCH_0(v375);
                          v372 = LZ4_read_ARCH_0(v376) ^ v134;
                          if ( v372 )
                          {
                            v135 = LZ4_NbCommonBytes_0(v372);
                          }
                          else
                          {
                            v376 += 4;
                            v375 += 4;

LABEL_xD8CE4:
                            while ( v376 < (char *)v374 - 3 )
                            {
                              v136 = LZ4_read_ARCH_0(v375);
                              v371 = LZ4_read_ARCH_0(v376) ^ v136;
                              if ( v371 )
                              {
                                v137 = LZ4_NbCommonBytes_0(v371);
                                v376 += v137;
                                v135 = v376 - v373;
                                goto LABEL_xD8D8E;
                              }

                              v376 += 4;
                              v375 += 4;
                            }

                            if ( v376 < (char *)v374 - 1 )
                            {
                              v138 = LZ4_read16_0(v375);
                              if ( v138 == LZ4_read16_0(v376) )
                              {
                                v376 += 2;
                                v375 += 2;
                              }
                            }

                            if ( v374 > (const BYTE *)v376 && *v375 == *v376 )
                            {
                              ++v376;
                            }

                            v135 = v376 - v373;
                          }

LABEL_xD8D8E:
                          v400 += v135;
                        }

                        if ( v417 )
                        {
                          v370 = v437;
                          v369 = v385;
                          v368 = v436;
                          v367 = v420;
                          v366 = 0;
                          v139 = v436 - (_DWORD)v437;
                          if ( (int)(v436 - (_DWORD)v437) < v420 - v385 )
                          {
                            v139 = v367 - v369;
                          }

                          v365 = v139;
                          while ( v365 < v366 && v370[v366 - 1] == v369[v366 - 1] )
                          {
                            --v366;
                          }

                          v140 = v366;
                        }
                        else
                        {
                          v140 = 0;
                        }

                        v384 = v140;
                        v400 -= v140;
                        if ( v434 < (int)v400 )
                        {
                          v434 = (int)v400;
                          *v433 = (int)&v425[v384 + ii - v424];
                          *v432 = (unsigned int)&v437[v384];
                        }
                      }
                    }
                  }
                  else
                  {
                    v399 = &v425[ii - v424];
                    v119 = LZ4_read16_0((const void *)(v434 - 1 + v436));
                    if ( v119 == LZ4_read16_0(&v399[v434 - (_DWORD)v417 - 1]) )
                    {
                      v120 = LZ4_read32_0(v399);
                      if ( v414 == v120 )
                      {
                        if ( v417 )
                        {
                          v398 = v437;
                          v397 = v399;
                          v396 = v436;
                          v395 = v425;
                          v394 = 0;
                          v121 = v436 - (_DWORD)v437;
                          if ( (int)(v436 - (_DWORD)v437) < v425 - v399 )
                          {
                            v121 = v395 - v397;
                          }

                          v393 = v121;
                          while ( v393 < v394 && v398[v394 - 1] == v397[v394 - 1] )
                          {
                            --v394;
                          }

                          v122 = v394;
                        }
                        else
                        {
                          v122 = 0;
                        }

                        v392 = v122;
                        v391 = v437 + 4;
                        v390 = (char *)(v399 + 4);
                        v389 = v435;
                        v388 = v437 + 4;
                        if ( v437 + 4 >= (char *)v435 - 3 )
                        {
LABEL_xD882C:
                          while ( v391 < (char *)v389 - 3 )
                          {
                            v125 = LZ4_read_ARCH_0(v390);
                            v386 = LZ4_read_ARCH_0(v391) ^ v125;
                            if ( v386 )
                            {
                              v126 = LZ4_NbCommonBytes_0(v386);
                              v391 += v126;
                              v124 = (char *)(v391 - v388);
                              goto LABEL_xD88D4;
                            }

                            v391 += 4;
                            v390 += 4;
                          }

                          if ( v391 < (char *)v389 - 1 )
                          {
                            v127 = LZ4_read16_0(v390);
                            if ( v127 == LZ4_read16_0(v391) )
                            {
                              v391 += 2;
                              v390 += 2;
                            }
                          }

                          if ( v389 > (const BYTE *)v391 && *v390 == *v391 )
                          {
                            ++v391;
                          }

                          v124 = (char *)(v391 - v388);
                        }
                        else
                        {
                          v123 = LZ4_read_ARCH_0(v390);
                          v387 = LZ4_read_ARCH_0(v391) ^ v123;
                          if ( !v387 )
                          {
                            v391 += 4;
                            v390 += 4;
                            goto LABEL_xD882C;
                          }

                          v124 = (char *)LZ4_NbCommonBytes_0(v387);
                        }

LABEL_xD88D4:
                        v400 = &v124[-v392 + 4];
                        if ( v434 < (int)v400 )
                        {
                          v434 = (int)v400;
                          *v433 = (int)&v399[v392];
                          *v432 = (unsigned int)&v437[v392];
                        }
                      }
                    }
                  }

                  v364 = v428[(unsigned __int16)ii];
                  if ( !v430 )
                  {
                    goto LABEL_xD9350;
                  }

                  if ( v364 != 1 )
                  {
                    goto LABEL_xD9350;
                  }

                  if ( v415 )
                  {
                    goto LABEL_xD9350;
                  }

                  v363 = ii - 1;
                  if ( !v413 )
                  {
                    if ( (unsigned __int8)v414 == HIBYTE(v414) && (unsigned __int16)v414 == HIWORD(v414) )
                    {
                      v413 = 2;
                      v412 = LZ4HC_countPattern((const BYTE *)v437 + 4, v435, v414) + 4;
                    }
                    else
                    {
                      v413 = 1;
                    }
                  }

                  if ( v413 != 2 )
                  {
                    goto LABEL_xD9350;
                  }

                  if ( v421 > v363 )
                  {
                    goto LABEL_xD9350;
                  }

                  if ( !LZ4HC_protectDictEnd(v424, v363) )
                  {
                    goto LABEL_xD9350;
                  }

                  v362 = v424 > v363;
                  v141 = v424 <= v363 ? &v425[-v424] : &v420[-v419];
                  v361 = &v141[v363];
                  v142 = LZ4_read32_0(&v141[v363]);
                  if ( v414 == v142 )
                  {
                    if ( v362 )
                    {
                      v143 = v418;
                    }
                    else
                    {
                      v143 = v435;
                    }

                    v360 = v143;
                    v359 = LZ4HC_countPattern(v361 + 4, v143, v414) + 4;
                    if ( v362 && v360 == &v361[v359] )
                    {
                      v358 = LZ4HC_rotatePattern(v359, v414);
                      v144 = LZ4HC_countPattern(v425, v435, v358);
                      v359 += v144;
                    }

                    if ( v362 )
                    {
                      v145 = v420;
                    }
                    else
                    {
                      v145 = v425;
                    }

                    v357 = v145;
                    v356 = LZ4HC_reverseCountPattern(v361, v145, v414);
                    if ( !v362 && v425 == &v361[-v356] && v424 > v419 )
                    {
                      v355 = LZ4HC_rotatePattern(-v356, v414);
                      v146 = LZ4HC_reverseCountPattern(v418, v420, v355);
                      v356 += v146;
                    }

                    v147 = v363 - v356;
                    if ( v363 - v356 < v421 )
                    {
                      v147 = v421;
                    }

                    v356 = v363 - v147;
                    v354 = v359 + v363 - v147;
                    if ( v354 < v412 || v359 > v412 )
                    {
                      v352 = v363 - v356;
                      if ( LZ4HC_protectDictEnd(v424, v363 - v356) )
                      {
                        ii = v352;
                        if ( !v417 )
                        {
                          v148 = v412;
                          if ( v412 >= v354 )
                          {
                            v148 = v354;
                          }

                          v351 = v148;
                          if ( v148 > v434 )
                          {
                            if ( v437 - (char *)v425 + v424 - ii >= 65536 )
                            {
                              break;
                            }

                            v434 = v351;
                            *v433 = (int)&v425[ii - v424];
                            *v432 = (unsigned int)v437;
                          }

                          v350 = v428[(unsigned __int16)ii];
                          if ( ii < v350 )
                          {
                            break;
                          }

                          ii -= v350;
                        }
                      }
                      else
                      {
                        ii = v424;
                      }
                    }
                    else
                    {
                      v353 = v363 + v359 - v412;
                      if ( LZ4HC_protectDictEnd(v424, v353) )
                      {
                        ii = v353;
                      }
                      else
                      {
                        ii = v424;
                      }
                    }
                  }
                  else
                  {
LABEL_xD9350:
                    ii -= v428[(unsigned __int16)(v415 + ii)];
                  }
                }

                if ( v429 == 1 && v416 > 0 && v423 - v421 <= 65534 )
                {
                  v349 = v426->dictLimit + v426->end - v426->prefixStart;
                  v149 = LZ4HC_hashPtr(v437);
                  v348 = v426->hashTable[v149];
                  for ( ii = v421 + v348 - v349; v423 - ii < 65536; ii -= v331 )
                  {
                    if ( !v416-- )
                    {
                      break;
                    }

                    v347 = (char *)&v426->prefixStart[v348 - v426->dictLimit];
                    v150 = LZ4_read32_0(v347);
                    if ( v414 == v150 )
                    {
                      v346 = 0;
                      v345 = (const BYTE *)&v437[v349 - v348];
                      if ( v435 < v345 )
                      {
                        v345 = v435;
                      }

                      v344 = v437 + 4;
                      v343 = v347 + 4;
                      v342 = (unsigned int)v345;
                      v341 = v437 + 4;
                      if ( v437 + 4 >= (char *)v345 - 3 )
                      {
LABEL_xD95E0:
                        while ( (unsigned int)v344 < v342 - 3 )
                        {
                          v153 = LZ4_read_ARCH_0(v343);
                          v339 = LZ4_read_ARCH_0(v344) ^ v153;
                          if ( v339 )
                          {
                            v154 = LZ4_NbCommonBytes_0(v339);
                            v344 += v154;
                            v152 = (char *)(v344 - v341);
                            goto LABEL_xD9688;
                          }

                          v344 += 4;
                          v343 += 4;
                        }

                        if ( (unsigned int)v344 < v342 - 1 )
                        {
                          v155 = LZ4_read16_0(v343);
                          if ( v155 == LZ4_read16_0(v344) )
                          {
                            v344 += 2;
                            v343 += 2;
                          }
                        }

                        if ( v342 > (unsigned int)v344 && *v343 == *v344 )
                        {
                          ++v344;
                        }

                        v152 = (char *)(v344 - v341);
                      }
                      else
                      {
                        v151 = LZ4_read_ARCH_0(v343);
                        v340 = LZ4_read_ARCH_0(v344) ^ v151;
                        if ( !v340 )
                        {
                          v344 += 4;
                          v343 += 4;
                          goto LABEL_xD95E0;
                        }

                        v152 = (char *)LZ4_NbCommonBytes_0(v340);
                      }

LABEL_xD9688:
                      v338 = v152 + 4;
                      if ( v417 )
                      {
                        v156 = v426->prefixStart;
                        v337 = v437;
                        v336 = v347;
                        v335 = v436;
                        v334 = v156;
                        v333 = 0;
                        v157 = v156 - (const LZ4_byte *)v347;
                        v158 = v436 - (_DWORD)v437;
                        if ( (int)(v436 - (_DWORD)v437) < v157 )
                        {
                          v158 = v334 - (const LZ4_byte *)v336;
                        }

                        v332 = v158;
                        while ( v332 < v333 && v337[v333 - 1] == v336[v333 - 1] )
                        {
                          --v333;
                        }

                        v159 = v333;
                      }
                      else
                      {
                        v159 = 0;
                      }

                      v346 = v159;
                      v338 -= v159;
                      if ( (int)v338 > v434 )
                      {
                        v434 = (int)v338;
                        *v433 = (int)&v425[v346 + ii - v424];
                        *v432 = (unsigned int)&v437[v346];
                      }
                    }

                    v331 = v426->chainTable[(unsigned __int16)v348];
                    v348 -= v331;
                  }
                }

                v330 = v434;
              }

              if ( v457 == v330 )
              {
                break;
              }

              if ( v234[0] + v569 + 3 <= v228 )
              {
                if ( v234[0] + v569 > v230 )
                {
                  if ( (int)(v230 - v234[0]) > 17 )
                  {
                    v569 = v230 - v234[0];
                  }
                  else
                  {
                    if ( v569 > 18 )
                    {
                      v569 = 18;
                    }

                    if ( v234[0] + v569 > v457 - 4 + v230 )
                    {
                      v569 = v230 - v234[0] + v457 - 4;
                    }

                    v280 = v569 - (v230 - v234[0]);
                    if ( v280 > 0 )
                    {
                      v230 += v280;
                      v229 += v280;
                      v457 -= v280;
                    }
                  }
                }

                v686 = v232;
                v279 = (char **)v234;
                v278 = (void **)&v232;
                v277 = &v233;
                v276 = v569;
                v275 = v231;
                v274 = v693;
                v273 = (unsigned int)v685;
                v197 = v232++;
                v272 = v197;
                v271 = v234[0] - (_DWORD)v233;
                if ( v693 && v273 < (unsigned int)*v278 + v271 + v271 / 255 + 8 )
                {
                  v198 = 1;
                }
                else
                {
                  if ( v271 <= 14 )
                  {
                    *v272 = 16 * v271;
                  }
                  else
                  {
                    v270 = v271 - 15;
                    *v272 = -16;
                    while ( v270 > 254 )
                    {
                      v199 = *v278;
                      *v278 = (char *)*v278 + 1;
                      *v199 = -1;
                      v270 -= 255;
                    }

                    v200 = *v278;
                    *v278 = (char *)*v278 + 1;
                    *v200 = v270;
                  }

                  v201 = *v277;
                  v202 = (char *)*v278 + v271;
                  v269 = *v278;
                  v268 = v201;
                  v267 = v202;
                  v266 = v269;
                  v265 = v201;
                  v264 = (unsigned int)v202;
                  do
                  {
                    v203 = v266;
                    v204 = *((_DWORD *)v265 + 1);
                    *v266 = *(_DWORD *)v265;
                    v203[1] = v204;
                    v266 += 2;
                    v265 += 8;
                  }
                  while ( v264 > (unsigned int)v266 );

                  *v278 = (char *)*v278 + v271;
                  v111 = __OFSUB__(*v279, v275);
                  LZ4_writeLE16_0(*v278, *(_WORD *)v279 - v275);
                  *v278 = (char *)*v278 + 2;
                  v271 = v276 - 4;
                  if ( v274 && v273 < (unsigned int)*v278 + v271 / 255 + 6 )
                  {
                    v198 = 1;
                  }
                  else
                  {
                    if ( v271 <= 14 )
                    {
                      *v272 += v271;
                    }
                    else
                    {
                      *v272 += 15;
                      for ( v271 -= 15; v271 >= 510; v271 -= 510 )
                      {
                        v205 = *v278;
                        *v278 = (char *)*v278 + 1;
                        *v205 = -1;
                        v206 = *v278;
                        *v278 = (char *)*v278 + 1;
                        *v206 = -1;
                      }

                      if ( v271 > 254 )
                      {
                        v271 -= 255;
                        v207 = *v278;
                        *v278 = (char *)*v278 + 1;
                        *v207 = -1;
                      }

                      v208 = *v278;
                      *v278 = (char *)*v278 + 1;
                      *v208 = v271;
                    }

                    *v279 += v276;
                    *v277 = *v279;
                    v198 = 0;
                  }
                }

                if ( v198 )
                {
                  goto LABEL_xDAB30;
                }

                v234[0] = v230;
                v231 = v229;
                v569 = v457;
                v230 = v228;
                v229 = v227;
                v457 = v330;
              }
              else
              {
                if ( v234[0] + v569 <= v228 )
                {
                  if ( v234[0] + v569 > v230 )
                  {
                    v297 = v569 + v234[0] - v230;
                    v230 = v569 + v234[0];
                    v229 += v297;
                    v457 -= v297;
                    if ( v457 <= 3 )
                    {
                      v230 = v228;
                      v229 = v227;
                      v457 = v330;
                    }
                  }

                  v686 = v232;
                  v296 = (char **)v234;
                  v295 = (void **)&v232;
                  v294 = &v233;
                  v293 = v569;
                  v292 = v231;
                  v291 = v693;
                  v290 = (unsigned int)v685;
                  v185 = v232++;
                  v289 = v185;
                  v288 = v234[0] - (_DWORD)v233;
                  if ( v693 && v290 < (unsigned int)*v295 + v288 + v288 / 255 + 8 )
                  {
                    v186 = 1;
                  }
                  else
                  {
                    if ( v288 <= 14 )
                    {
                      *v289 = 16 * v288;
                    }
                    else
                    {
                      v287 = v288 - 15;
                      *v289 = -16;
                      while ( v287 > 254 )
                      {
                        v187 = *v295;
                        *v295 = (char *)*v295 + 1;
                        *v187 = -1;
                        v287 -= 255;
                      }

                      v188 = *v295;
                      *v295 = (char *)*v295 + 1;
                      *v188 = v287;
                    }

                    v189 = *v294;
                    v190 = (char *)*v295 + v288;
                    v286 = *v295;
                    v285 = v189;
                    v284 = v190;
                    v283 = v286;
                    v282 = v189;
                    v281 = (unsigned int)v190;
                    do
                    {
                      v191 = v283;
                      v192 = *((_DWORD *)v282 + 1);
                      *v283 = *(_DWORD *)v282;
                      v191[1] = v192;
                      v283 += 2;
                      v282 += 8;
                    }
                    while ( v281 > (unsigned int)v283 );

                    *v295 = (char *)*v295 + v288;
                    v111 = __OFSUB__(*v296, v292);
                    LZ4_writeLE16_0(*v295, *(_WORD *)v296 - v292);
                    *v295 = (char *)*v295 + 2;
                    v288 = v293 - 4;
                    if ( v291 && v290 < (unsigned int)*v295 + v288 / 255 + 6 )
                    {
                      v186 = 1;
                    }
                    else
                    {
                      if ( v288 <= 14 )
                      {
                        *v289 += v288;
                      }
                      else
                      {
                        *v289 += 15;
                        for ( v288 -= 15; v288 >= 510; v288 -= 510 )
                        {
                          v193 = *v295;
                          *v295 = (char *)*v295 + 1;
                          *v193 = -1;
                          v194 = *v295;
                          *v295 = (char *)*v295 + 1;
                          *v194 = -1;
                        }

                        if ( v288 > 254 )
                        {
                          v288 -= 255;
                          v195 = *v295;
                          *v295 = (char *)*v295 + 1;
                          *v195 = -1;
                        }

                        v196 = *v295;
                        *v295 = (char *)*v295 + 1;
                        *v196 = v288;
                      }

                      *v296 += v293;
                      *v294 = *v296;
                      v186 = 0;
                    }
                  }

                  if ( !v186 )
                  {
                    v234[0] = v228;
                    v231 = v227;
                    v569 = v330;
                    v568 = v230;
                    v567 = v229;
                    v566 = v457;
                    goto LABEL_xD6764;
                  }

                  goto LABEL_xDAB30;
                }

                v230 = v228;
                v229 = v227;
                v457 = v330;
              }
            }

            if ( v234[0] + v569 > v230 )
            {
              v569 = v230 - v234[0];
            }

            v686 = v232;
            v329 = (char **)v234;
            v328 = (void **)&v232;
            v327 = &v233;
            v326 = v569;
            v325 = v231;
            v324 = v693;
            v323 = (unsigned int)v685;
            v161 = v232++;
            v322 = v161;
            v321 = v234[0] - (_DWORD)v233;
            if ( v693 && v323 < (unsigned int)*v328 + v321 + v321 / 255 + 8 )
            {
              v162 = 1;
            }
            else
            {
              if ( v321 <= 14 )
              {
                *v322 = 16 * v321;
              }
              else
              {
                v320 = v321 - 15;
                *v322 = -16;
                while ( v320 > 254 )
                {
                  v163 = *v328;
                  *v328 = (char *)*v328 + 1;
                  *v163 = -1;
                  v320 -= 255;
                }

                v164 = *v328;
                *v328 = (char *)*v328 + 1;
                *v164 = v320;
              }

              v165 = *v327;
              v166 = (char *)*v328 + v321;
              v319 = *v328;
              v318 = v165;
              v317 = v166;
              v316 = v319;
              v315 = v165;
              v314 = (unsigned int)v166;
              do
              {
                v167 = v316;
                v168 = *((_DWORD *)v315 + 1);
                *v316 = *(_DWORD *)v315;
                v167[1] = v168;
                v316 += 2;
                v315 += 8;
              }
              while ( v314 > (unsigned int)v316 );

              *v328 = (char *)*v328 + v321;
              v111 = __OFSUB__(*v329, v325);
              LZ4_writeLE16_0(*v328, *(_WORD *)v329 - v325);
              *v328 = (char *)*v328 + 2;
              v321 = v326 - 4;
              if ( v324 && v323 < (unsigned int)*v328 + v321 / 255 + 6 )
              {
                v162 = 1;
              }
              else
              {
                if ( v321 <= 14 )
                {
                  *v322 += v321;
                }
                else
                {
                  *v322 += 15;
                  for ( v321 -= 15; v321 >= 510; v321 -= 510 )
                  {
                    v169 = *v328;
                    *v328 = (char *)*v328 + 1;
                    *v169 = -1;
                    v170 = *v328;
                    *v328 = (char *)*v328 + 1;
                    *v170 = -1;
                  }

                  if ( v321 > 254 )
                  {
                    v321 -= 255;
                    v171 = *v328;
                    *v328 = (char *)*v328 + 1;
                    *v171 = -1;
                  }

                  v172 = *v328;
                  *v328 = (char *)*v328 + 1;
                  *v172 = v321;
                }

                *v329 += v326;
                *v327 = *v329;
                v162 = 0;
              }
            }

            if ( v162 )
            {
              goto LABEL_xDAB30;
            }

            v234[0] = v230;
            v686 = v232;
            v313 = (char **)v234;
            v312 = (void **)&v232;
            v311 = &v233;
            v310 = v457;
            v309 = v229;
            v308 = v693;
            v307 = (unsigned int)v685;
            v173 = v232++;
            v306 = v173;
            v305 = v230 - (_DWORD)v233;
            if ( v693 && v307 < (unsigned int)*v312 + v305 + v305 / 255 + 8 )
            {
              v174 = 1;
            }
            else
            {
              if ( v305 <= 14 )
              {
                *v306 = 16 * v305;
              }
              else
              {
                v304 = v305 - 15;
                *v306 = -16;
                while ( v304 > 254 )
                {
                  v175 = *v312;
                  *v312 = (char *)*v312 + 1;
                  *v175 = -1;
                  v304 -= 255;
                }

                v176 = *v312;
                *v312 = (char *)*v312 + 1;
                *v176 = v304;
              }

              v177 = *v311;
              v178 = (char *)*v312 + v305;
              v303 = *v312;
              v302 = v177;
              v301 = v178;
              v300 = v303;
              v299 = v177;
              v298 = (unsigned int)v178;
              do
              {
                v179 = v300;
                v180 = *((_DWORD *)v299 + 1);
                *v300 = *(_DWORD *)v299;
                v179[1] = v180;
                v300 += 2;
                v299 += 8;
              }
              while ( v298 > (unsigned int)v300 );

              *v312 = (char *)*v312 + v305;
              v111 = __OFSUB__(*v313, v309);
              LZ4_writeLE16_0(*v312, *(_WORD *)v313 - v309);
              *v312 = (char *)*v312 + 2;
              v305 = v310 - 4;
              if ( v308 && v307 < (unsigned int)*v312 + v305 / 255 + 6 )
              {
                v174 = 1;
              }
              else
              {
                if ( v305 <= 14 )
                {
                  *v306 += v305;
                }
                else
                {
                  *v306 += 15;
                  for ( v305 -= 15; v305 >= 510; v305 -= 510 )
                  {
                    v181 = *v312;
                    *v312 = (char *)*v312 + 1;
                    *v181 = -1;
                    v182 = *v312;
                    *v312 = (char *)*v312 + 1;
                    *v182 = -1;
                  }

                  if ( v305 > 254 )
                  {
                    v305 -= 255;
                    v183 = *v312;
                    *v312 = (char *)*v312 + 1;
                    *v183 = -1;
                  }

                  v184 = *v312;
                  *v312 = (char *)*v312 + 1;
                  *v184 = v305;
                }

                *v313 += v310;
                *v311 = *v313;
                v174 = 0;
              }
            }

            if ( v174 )
            {
              v569 = v457;
              v231 = v229;
              goto LABEL_xDAB30;
            }

            goto LABEL_xDA96E;
          }

          v569 = v457;
          v234[0] = v230;
          v231 = v229;
        }

        v686 = v232;
        v456 = (char **)v234;
        v455 = (void **)&v232;
        v454 = &v233;
        v453 = v569;
        v452 = v231;
        v451 = v693;
        v450 = (unsigned int)v685;
        v103 = v232++;
        v449 = v103;
        v448 = v234[0] - (_DWORD)v233;
        if ( v693 && v450 < (unsigned int)*v455 + v448 + v448 / 255 + 8 )
        {
          v104 = 1;
        }
        else
        {
          if ( v448 <= 14 )
          {
            *v449 = 16 * v448;
          }
          else
          {
            v447 = v448 - 15;
            *v449 = -16;
            while ( v447 > 254 )
            {
              v105 = *v455;
              *v455 = (char *)*v455 + 1;
              *v105 = -1;
              v447 -= 255;
            }

            v106 = *v455;
            *v455 = (char *)*v455 + 1;
            *v106 = v447;
          }

          v107 = *v454;
          v108 = (char *)*v455 + v448;
          v446 = *v455;
          v445 = v107;
          v444 = v108;
          v443 = v446;
          v442 = v107;
          v441 = (unsigned int)v108;
          do
          {
            v109 = v443;
            v110 = *((_DWORD *)v442 + 1);
            *v443 = *(_DWORD *)v442;
            v109[1] = v110;
            v443 += 2;
            v442 += 8;
          }
          while ( v441 > (unsigned int)v443 );

          *v455 = (char *)*v455 + v448;
          v111 = __OFSUB__(*v456, v452);
          LZ4_writeLE16_0(*v455, *(_WORD *)v456 - v452);
          *v455 = (char *)*v455 + 2;
          v448 = v453 - 4;
          if ( v451 && v450 < (unsigned int)*v455 + v448 / 255 + 6 )
          {
            v104 = 1;
          }
          else
          {
            if ( v448 <= 14 )
            {
              *v449 += v448;
            }
            else
            {
              *v449 += 15;
              for ( v448 -= 15; v448 >= 510; v448 -= 510 )
              {
                v112 = *v455;
                *v455 = (char *)*v455 + 1;
                *v112 = -1;
                v113 = *v455;
                *v455 = (char *)*v455 + 1;
                *v113 = -1;
              }

              if ( v448 > 254 )
              {
                v448 -= 255;
                v114 = *v455;
                *v455 = (char *)*v455 + 1;
                *v114 = -1;
              }

              v115 = *v455;
              *v455 = (char *)*v455 + 1;
              *v115 = v448;
            }

            *v456 += v453;
            *v454 = *v456;
            v104 = 0;
          }
        }

        if ( !v104 )
        {
          continue;
        }

LABEL_xDAB30:
        if ( v693 != fillOutput )
        {
          v209 = nullptr;
          goto LABEL_xDAF96;
        }

        v259 = v234[0] - (_DWORD)v233;
        v258 = (v234[0] - (int)v233 + 240) / 255u;
        v257 = v234[0] - (_DWORD)v233 + v258 + 1;
        v256 = v685 - 3;
        v232 = v686;
        if ( v685 - 3 >= &v686[v257] )
        {
          v255 = v256 - &v232[v257];
          v254 = 255 * v255 + 18;
          if ( v254 < v569 )
          {
            v569 = v254;
          }

          if ( v569 + v685 - v232 - v257 + 2 > 11 )
          {
            v253 = (char **)v234;
            v252 = (void **)&v232;
            v251 = &v233;
            v250 = v569;
            v249 = v231;
            v248 = 0;
            v247 = (unsigned int)v685;
            v214 = v232++;
            v246 = v214;
            v245 = v234[0] - (_DWORD)v233;
            if ( (unsigned int)(v234[0] - (_DWORD)v233) <= 14 )
            {
              *v246 = 16 * v245;
            }
            else
            {
              v244 = v245 - 15;
              *v246 = -16;
              while ( v244 > 254 )
              {
                v215 = *v252;
                *v252 = (char *)*v252 + 1;
                *v215 = -1;
                v244 -= 255;
              }

              v216 = *v252;
              *v252 = (char *)*v252 + 1;
              *v216 = v244;
            }

            v217 = *v251;
            v218 = (char *)*v252 + v245;
            v243 = *v252;
            v242 = v217;
            v241 = v218;
            v240 = v243;
            v239 = v217;
            v238 = (unsigned int)v218;
            do
            {
              v219 = v240;
              v220 = *((_DWORD *)v239 + 1);
              *v240 = *(_DWORD *)v239;
              v219[1] = v220;
              v240 += 2;
              v239 += 8;
            }
            while ( v238 > (unsigned int)v240 );

            *v252 = (char *)*v252 + v245;
            v111 = __OFSUB__(*v253, v249);
            LZ4_writeLE16_0(*v252, *(_WORD *)v253 - v249);
            *v252 = (char *)*v252 + 2;
            v245 = v250 - 4;
            if ( !v248 || v247 >= (unsigned int)*v252 + v245 / 255 + 6 )
            {
              if ( v245 <= 14 )
              {
                *v246 += v245;
              }
              else
              {
                *v246 += 15;
                for ( v245 -= 15; v245 >= 510; v245 -= 510 )
                {
                  v221 = *v252;
                  *v252 = (char *)*v252 + 1;
                  *v221 = -1;
                  v222 = *v252;
                  *v252 = (char *)*v252 + 1;
                  *v222 = -1;
                }

                if ( v245 > 254 )
                {
                  v245 -= 255;
                  v223 = *v252;
                  *v252 = (char *)*v252 + 1;
                  *v223 = -1;
                }

                v224 = *v252;
                *v252 = (char *)*v252 + 1;
                *v224 = v245;
              }

              *v253 += v250;
              *v251 = *v253;
            }
          }
        }

        break;
      }

      ++v234[0];
    }
  }

  v263 = v689 - v233;
  v262 = (v689 - v233 + 240) / 255u;
  v261 = v689 - v233 + v262 + 1;
  if ( v693 == fillOutput )
  {
    v685 += 5;
  }

  if ( v693 == notLimited || &v232[v261] <= v685 )
  {
    goto LABEL_xDAA3C;
  }

  if ( v693 != limitedOutput )
  {
    v262 = (unsigned int)(v685 - v232 + 240) >> 8;
    v263 = v685 - v232 - 1 - v262;

LABEL_xDAA3C:
    v234[0] = &v233[v263];
    if ( v263 <= 14 )
    {
      v213 = v232++;
      *v213 = 16 * v263;
    }
    else
    {
      v260 = v263 - 15;
      v210 = v232++;
      *v210 = -16;
      while ( v260 > 254 )
      {
        v211 = v232++;
        *v211 = -1;
        v260 -= 255;
      }

      v212 = v232++;
      *v212 = v260;
    }

    sub_4B2D8(v232, v233, v263);
    v232 += v263;
    *v696 = v234[0] - (_DWORD)v698;
    v209 = (char *)(v232 - v697);
    goto LABEL_xDAF96;
  }

  v209 = nullptr;

LABEL_xDAF96:
  v237 = (int)v209;

LABEL_xDAFF0:
  if ( v237 <= 0 )
  {
    v707->dirty = 1;
  }

  return v237;
}
