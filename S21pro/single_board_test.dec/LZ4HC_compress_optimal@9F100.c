int __cdecl LZ4HC_compress_optimal(
        LZ4HC_CCtx_internal *ctx,
        const char *const source,
        char *dst,
        int *srcSizePtr,
        int dstCapacity,
        const int nbSearches,
        size_t sufficient_len,
        const limitedOutput_directive limit,
        const int fullUpdate,
        const dictCtx_directive dict,
        const HCfavor_e favorDecSpeed)
{
  bool v11; // r3
  LZ4_u32 lowLimit; // r3
  U32 v13; // r0
  int v14; // r4
  U32 v15; // r0
  int v16; // r2
  int v17; // r3
  reg_t v18; // r4
  char *v19; // r3
  reg_t v20; // r4
  unsigned int v21; // r0
  int v22; // r4
  U32 v23; // r0
  reg_t v24; // r4
  unsigned int v25; // r3
  reg_t ARCH_0; // r4
  unsigned int v27; // r0
  int v28; // r4
  reg_t v29; // r4
  unsigned int v30; // r2
  reg_t v31; // r4
  unsigned int v32; // r0
  int v33; // r4
  int v34; // r2
  int v35; // r3
  int v36; // r3
  const BYTE *v37; // r3
  U32 v38; // r0
  const BYTE *v39; // r3
  unsigned int v40; // r0
  const BYTE *v41; // r3
  unsigned int v42; // r0
  U32 v43; // r2
  unsigned int v44; // r2
  U32 v45; // r0
  U32 v46; // r0
  reg_t v47; // r4
  char *v48; // r3
  reg_t v49; // r4
  unsigned int v50; // r0
  int v51; // r4
  const LZ4_byte *v52; // r2
  int v53; // r1
  int v54; // r2
  int v55; // r3
  BYTE *v57; // r3
  int v58; // r3
  _BYTE *v59; // r3
  _BYTE *v60; // r3
  const BYTE *v61; // r1
  char *v62; // r2
  _DWORD *v63; // r3
  int v64; // r2
  bool v65; // vf
  _BYTE *v66; // r3
  _BYTE *v67; // r3
  _BYTE *v68; // r3
  _BYTE *v69; // r3
  int v70; // r4
  bool v71; // r3
  LZ4_u32 v72; // r3
  U32 v73; // r0
  int v74; // r4
  U32 v75; // r0
  int v76; // r2
  int v77; // r3
  reg_t v78; // r4
  char *v79; // r3
  reg_t v80; // r4
  unsigned int v81; // r0
  int v82; // r4
  U32 v83; // r0
  reg_t v84; // r4
  unsigned int v85; // r3
  reg_t v86; // r4
  unsigned int v87; // r0
  int v88; // r4
  reg_t v89; // r4
  unsigned int v90; // r2
  reg_t v91; // r4
  unsigned int v92; // r0
  int v93; // r4
  int v94; // r2
  int v95; // r3
  int v96; // r3
  const BYTE *v97; // r3
  U32 v98; // r0
  const BYTE *v99; // r3
  unsigned int v100; // r0
  const BYTE *v101; // r3
  unsigned int v102; // r0
  U32 v103; // r2
  unsigned int v104; // r2
  U32 v105; // r0
  U32 v106; // r0
  reg_t v107; // r4
  char *v108; // r3
  reg_t v109; // r4
  unsigned int v110; // r0
  int v111; // r4
  const LZ4_byte *v112; // r2
  int v113; // r1
  int v114; // r2
  int v115; // r3
  bool v117; // r3
  LZ4_u32 v118; // r3
  U32 v119; // r0
  int v120; // r4
  U32 v121; // r0
  int v122; // r2
  int v123; // r3
  reg_t v124; // r4
  char *v125; // r3
  reg_t v126; // r4
  unsigned int v127; // r0
  int v128; // r4
  U32 v129; // r0
  reg_t v130; // r4
  unsigned int v131; // r3
  reg_t v132; // r4
  unsigned int v133; // r0
  int v134; // r4
  reg_t v135; // r4
  unsigned int v136; // r2
  reg_t v137; // r4
  unsigned int v138; // r0
  int v139; // r4
  int v140; // r2
  int v141; // r3
  int v142; // r3
  const BYTE *v143; // r3
  U32 v144; // r0
  const BYTE *v145; // r3
  unsigned int v146; // r0
  const BYTE *v147; // r3
  unsigned int v148; // r0
  U32 v149; // r2
  unsigned int v150; // r2
  U32 v151; // r0
  U32 v152; // r0
  reg_t v153; // r4
  char *v154; // r3
  reg_t v155; // r4
  unsigned int v156; // r0
  int v157; // r4
  const LZ4_byte *v158; // r2
  int v159; // r1
  int v160; // r2
  int v161; // r3
  int v163; // r0
  int v164; // r0
  int v165; // r0
  int v166; // r0
  int v167; // r4
  BYTE *v168; // r3
  int v169; // r3
  _BYTE *v170; // r3
  _BYTE *v171; // r3
  const BYTE *v172; // r1
  char *v173; // r2
  _DWORD *v174; // r3
  int v175; // r2
  _BYTE *v176; // r3
  _BYTE *v177; // r3
  _BYTE *v178; // r3
  _BYTE *v179; // r3
  BYTE *v180; // r3
  BYTE *v181; // r3
  BYTE *v182; // r3
  BYTE *v183; // r3
  BYTE *v184; // r3
  _BYTE *v185; // r3
  _BYTE *v186; // r3
  const BYTE *v187; // r1
  char *v188; // r2
  _DWORD *v189; // r3
  int v190; // r2
  _BYTE *v191; // r3
  _BYTE *v192; // r3
  _BYTE *v193; // r3
  _BYTE *v194; // r3
  int v200; // [sp+14h] [bp+14h] BYREF
  LZ4HC_match_t v201; // [sp+18h] [bp+18h]
  const BYTE *v202; // [sp+20h] [bp+20h] BYREF
  int v203; // [sp+24h] [bp+24h] BYREF
  LZ4HC_match_t v204; // [sp+28h] [bp+28h]
  LZ4HC_match_t v205; // [sp+30h] [bp+30h]
  const BYTE *v206; // [sp+38h] [bp+38h] BYREF
  LZ4HC_match_t newMatch; // [sp+3Ch] [bp+3Ch]
  int v208; // [sp+44h] [bp+44h] BYREF
  LZ4HC_match_t v209; // [sp+48h] [bp+48h]
  const BYTE *v210; // [sp+50h] [bp+50h] BYREF
  LZ4HC_match_t firstMatch; // [sp+54h] [bp+54h]
  BYTE *op; // [sp+5Ch] [bp+5Ch] BYREF
  const BYTE *anchor; // [sp+60h] [bp+60h] BYREF
  const BYTE *ip; // [sp+64h] [bp+64h] BYREF
  unsigned int v215; // [sp+68h] [bp+68h]
  const BYTE *v216; // [sp+6Ch] [bp+6Ch]
  _DWORD *v217; // [sp+70h] [bp+70h]
  char *v218; // [sp+74h] [bp+74h]
  const BYTE *v219; // [sp+78h] [bp+78h]
  _DWORD *v220; // [sp+7Ch] [bp+7Ch]
  unsigned int v221; // [sp+80h] [bp+80h]
  unsigned int v222; // [sp+84h] [bp+84h]
  BYTE *v223; // [sp+88h] [bp+88h]
  BYTE *v224; // [sp+8Ch] [bp+8Ch]
  int v225; // [sp+90h] [bp+90h]
  const BYTE *v226; // [sp+94h] [bp+94h]
  int v227; // [sp+98h] [bp+98h]
  const BYTE **v228; // [sp+9Ch] [bp+9Ch]
  void **v229; // [sp+A0h] [bp+A0h]
  unsigned int v230; // [sp+A4h] [bp+A4h]
  const BYTE *v231; // [sp+A8h] [bp+A8h]
  _DWORD *v232; // [sp+ACh] [bp+ACh]
  char *v233; // [sp+B0h] [bp+B0h]
  const BYTE *v234; // [sp+B4h] [bp+B4h]
  _DWORD *v235; // [sp+B8h] [bp+B8h]
  unsigned int v236; // [sp+BCh] [bp+BCh]
  unsigned int v237; // [sp+C0h] [bp+C0h]
  BYTE *v238; // [sp+C4h] [bp+C4h]
  BYTE *v239; // [sp+C8h] [bp+C8h]
  limitedOutput_directive v240; // [sp+CCh] [bp+CCh]
  const BYTE *v241; // [sp+D0h] [bp+D0h]
  int v242; // [sp+D4h] [bp+D4h]
  const BYTE **v243; // [sp+D8h] [bp+D8h]
  void **v244; // [sp+DCh] [bp+DCh]
  int v245; // [sp+E0h] [bp+E0h]
  int v246; // [sp+E4h] [bp+E4h]
  int v247; // [sp+E8h] [bp+E8h]
  int v248; // [sp+ECh] [bp+ECh]
  int v249; // [sp+F0h] [bp+F0h]
  int v250; // [sp+F4h] [bp+F4h]
  int v251; // [sp+F8h] [bp+F8h]
  int v252; // [sp+FCh] [bp+FCh]
  int v253; // [sp+100h] [bp+100h]
  int v254; // [sp+104h] [bp+104h]
  int v255; // [sp+108h] [bp+108h]
  int v256; // [sp+10Ch] [bp+10Ch]
  int v257; // [sp+110h] [bp+110h]
  int v258; // [sp+114h] [bp+114h]
  int v259; // [sp+118h] [bp+118h]
  const LZ4_byte *v260; // [sp+11Ch] [bp+11Ch]
  const BYTE *v261; // [sp+120h] [bp+120h]
  char *v262; // [sp+124h] [bp+124h]
  const BYTE *v263; // [sp+128h] [bp+128h]
  char *v264; // [sp+12Ch] [bp+12Ch]
  reg_t v265; // [sp+130h] [bp+130h]
  reg_t v266; // [sp+134h] [bp+134h]
  char *v267; // [sp+138h] [bp+138h]
  unsigned int v268; // [sp+13Ch] [bp+13Ch]
  char *v269; // [sp+140h] [bp+140h]
  char *v270; // [sp+144h] [bp+144h]
  const BYTE *v271; // [sp+148h] [bp+148h]
  int v272; // [sp+14Ch] [bp+14Ch]
  char *v273; // [sp+150h] [bp+150h]
  LZ4_u32 v274; // [sp+154h] [bp+154h]
  int v275; // [sp+158h] [bp+158h]
  U32 v276; // [sp+15Ch] [bp+15Ch]
  int v277; // [sp+160h] [bp+160h]
  U32 v278; // [sp+164h] [bp+164h]
  U32 v279; // [sp+168h] [bp+168h]
  unsigned int v280; // [sp+16Ch] [bp+16Ch]
  U32 v281; // [sp+170h] [bp+170h]
  unsigned int v282; // [sp+174h] [bp+174h]
  const BYTE *v283; // [sp+178h] [bp+178h]
  U32 v284; // [sp+17Ch] [bp+17Ch]
  size_t v285; // [sp+180h] [bp+180h]
  const BYTE *v286; // [sp+184h] [bp+184h]
  const BYTE *v287; // [sp+188h] [bp+188h]
  _BOOL4 v288; // [sp+18Ch] [bp+18Ch]
  U32 v289; // [sp+190h] [bp+190h]
  int v290; // [sp+194h] [bp+194h]
  unsigned int v291; // [sp+198h] [bp+198h]
  int kk; // [sp+19Ch] [bp+19Ch]
  int v293; // [sp+1A0h] [bp+1A0h]
  int v294; // [sp+1A4h] [bp+1A4h]
  int v295; // [sp+1A8h] [bp+1A8h]
  unsigned int v296; // [sp+1ACh] [bp+1ACh]
  int v297; // [sp+1B0h] [bp+1B0h]
  int v298; // [sp+1B4h] [bp+1B4h]
  int v299; // [sp+1B8h] [bp+1B8h]
  const BYTE *v300; // [sp+1BCh] [bp+1BCh]
  const BYTE *v301; // [sp+1C0h] [bp+1C0h]
  const BYTE *v302; // [sp+1C4h] [bp+1C4h]
  const BYTE *v303; // [sp+1C8h] [bp+1C8h]
  reg_t v304; // [sp+1CCh] [bp+1CCh]
  reg_t v305; // [sp+1D0h] [bp+1D0h]
  const BYTE *v306; // [sp+1D4h] [bp+1D4h]
  const BYTE *v307; // [sp+1D8h] [bp+1D8h]
  char *v308; // [sp+1DCh] [bp+1DCh]
  char *v309; // [sp+1E0h] [bp+1E0h]
  reg_t v310; // [sp+1E4h] [bp+1E4h]
  reg_t v311; // [sp+1E8h] [bp+1E8h]
  char *v312; // [sp+1ECh] [bp+1ECh]
  unsigned int v313; // [sp+1F0h] [bp+1F0h]
  char *v314; // [sp+1F4h] [bp+1F4h]
  char *v315; // [sp+1F8h] [bp+1F8h]
  const BYTE *v316; // [sp+1FCh] [bp+1FCh]
  int v317; // [sp+200h] [bp+200h]
  const BYTE *v318; // [sp+204h] [bp+204h]
  reg_t v319; // [sp+208h] [bp+208h]
  reg_t v320; // [sp+20Ch] [bp+20Ch]
  char *v321; // [sp+210h] [bp+210h]
  const BYTE *v322; // [sp+214h] [bp+214h]
  char *v323; // [sp+218h] [bp+218h]
  char *v324; // [sp+21Ch] [bp+21Ch]
  int v325; // [sp+220h] [bp+220h]
  int v326; // [sp+224h] [bp+224h]
  int v327; // [sp+228h] [bp+228h]
  const BYTE *v328; // [sp+22Ch] [bp+22Ch]
  const BYTE *v329; // [sp+230h] [bp+230h]
  const BYTE *v330; // [sp+234h] [bp+234h]
  const BYTE *v331; // [sp+238h] [bp+238h]
  const BYTE *v332; // [sp+23Ch] [bp+23Ch]
  char *v333; // [sp+240h] [bp+240h]
  U32 mm; // [sp+244h] [bp+244h]
  unsigned int v335; // [sp+248h] [bp+248h]
  U32 v336; // [sp+24Ch] [bp+24Ch]
  LZ4_u32 jj; // [sp+250h] [bp+250h]
  const BYTE *v338; // [sp+254h] [bp+254h]
  LZ4_u32 v339; // [sp+258h] [bp+258h]
  const LZ4_byte *v340; // [sp+25Ch] [bp+25Ch]
  LZ4HC_CCtx_internal *v341; // [sp+260h] [bp+260h]
  LZ4_u16 *v342; // [sp+264h] [bp+264h]
  const BYTE *v343; // [sp+268h] [bp+268h]
  LZ4HC_CCtx_internal *v344; // [sp+26Ch] [bp+26Ch]
  unsigned int v345; // [sp+270h] [bp+270h]
  int v346; // [sp+274h] [bp+274h]
  U32 v347; // [sp+278h] [bp+278h]
  int v348; // [sp+27Ch] [bp+27Ch]
  int v349; // [sp+280h] [bp+280h]
  char *v350; // [sp+284h] [bp+284h]
  const BYTE *v351; // [sp+288h] [bp+288h]
  LZ4_u32 v352; // [sp+28Ch] [bp+28Ch]
  const BYTE *v353; // [sp+290h] [bp+290h]
  U32 v354; // [sp+294h] [bp+294h]
  _BOOL4 v355; // [sp+298h] [bp+298h]
  LZ4_u32 v356; // [sp+29Ch] [bp+29Ch]
  U32 v357; // [sp+2A0h] [bp+2A0h]
  const BYTE *v358; // [sp+2A4h] [bp+2A4h]
  const LZ4HC_CCtx_internal *v359; // [sp+2A8h] [bp+2A8h]
  LZ4HC_CCtx_internal *v360; // [sp+2ACh] [bp+2ACh]
  LZ4_u16 *v361; // [sp+2B0h] [bp+2B0h]
  HCfavor_e v362; // [sp+2B4h] [bp+2B4h]
  dictCtx_directive v363; // [sp+2B8h] [bp+2B8h]
  int v364; // [sp+2BCh] [bp+2BCh]
  const BYTE **v365; // [sp+2C0h] [bp+2C0h]
  int *v366; // [sp+2C4h] [bp+2C4h]
  int v367; // [sp+2C8h] [bp+2C8h]
  const BYTE *v368; // [sp+2CCh] [bp+2CCh]
  const BYTE *v369; // [sp+2D0h] [bp+2D0h]
  const BYTE *v370; // [sp+2D4h] [bp+2D4h]
  LZ4HC_CCtx_internal *v371; // [sp+2D8h] [bp+2D8h]
  HCfavor_e v372; // [sp+2DCh] [bp+2DCh]
  dictCtx_directive v373; // [sp+2E0h] [bp+2E0h]
  int v374; // [sp+2E4h] [bp+2E4h]
  int v375; // [sp+2E8h] [bp+2E8h]
  const BYTE *v376; // [sp+2ECh] [bp+2ECh]
  int v377; // [sp+2F0h] [bp+2F0h]
  int v378; // [sp+2F4h] [bp+2F4h]
  int v379; // [sp+2F8h] [bp+2F8h]
  int v380; // [sp+2FCh] [bp+2FCh]
  const LZ4_byte *v381; // [sp+300h] [bp+300h]
  const BYTE *v382; // [sp+304h] [bp+304h]
  char *v383; // [sp+308h] [bp+308h]
  const BYTE *v384; // [sp+30Ch] [bp+30Ch]
  char *v385; // [sp+310h] [bp+310h]
  reg_t v386; // [sp+314h] [bp+314h]
  reg_t v387; // [sp+318h] [bp+318h]
  char *v388; // [sp+31Ch] [bp+31Ch]
  unsigned int v389; // [sp+320h] [bp+320h]
  char *v390; // [sp+324h] [bp+324h]
  char *v391; // [sp+328h] [bp+328h]
  const BYTE *v392; // [sp+32Ch] [bp+32Ch]
  int v393; // [sp+330h] [bp+330h]
  char *v394; // [sp+334h] [bp+334h]
  LZ4_u32 v395; // [sp+338h] [bp+338h]
  int v396; // [sp+33Ch] [bp+33Ch]
  U32 v397; // [sp+340h] [bp+340h]
  int v398; // [sp+344h] [bp+344h]
  U32 v399; // [sp+348h] [bp+348h]
  U32 v400; // [sp+34Ch] [bp+34Ch]
  unsigned int v401; // [sp+350h] [bp+350h]
  U32 v402; // [sp+354h] [bp+354h]
  unsigned int v403; // [sp+358h] [bp+358h]
  const BYTE *v404; // [sp+35Ch] [bp+35Ch]
  U32 v405; // [sp+360h] [bp+360h]
  size_t v406; // [sp+364h] [bp+364h]
  const BYTE *v407; // [sp+368h] [bp+368h]
  const BYTE *v408; // [sp+36Ch] [bp+36Ch]
  _BOOL4 v409; // [sp+370h] [bp+370h]
  U32 v410; // [sp+374h] [bp+374h]
  int v411; // [sp+378h] [bp+378h]
  unsigned int v412; // [sp+37Ch] [bp+37Ch]
  int n; // [sp+380h] [bp+380h]
  int v414; // [sp+384h] [bp+384h]
  int v415; // [sp+388h] [bp+388h]
  int v416; // [sp+38Ch] [bp+38Ch]
  unsigned int v417; // [sp+390h] [bp+390h]
  int v418; // [sp+394h] [bp+394h]
  int v419; // [sp+398h] [bp+398h]
  int v420; // [sp+39Ch] [bp+39Ch]
  const BYTE *v421; // [sp+3A0h] [bp+3A0h]
  const BYTE *v422; // [sp+3A4h] [bp+3A4h]
  const BYTE *v423; // [sp+3A8h] [bp+3A8h]
  const BYTE *v424; // [sp+3ACh] [bp+3ACh]
  reg_t v425; // [sp+3B0h] [bp+3B0h]
  reg_t v426; // [sp+3B4h] [bp+3B4h]
  const BYTE *v427; // [sp+3B8h] [bp+3B8h]
  const BYTE *v428; // [sp+3BCh] [bp+3BCh]
  char *v429; // [sp+3C0h] [bp+3C0h]
  char *v430; // [sp+3C4h] [bp+3C4h]
  reg_t v431; // [sp+3C8h] [bp+3C8h]
  reg_t v432; // [sp+3CCh] [bp+3CCh]
  char *v433; // [sp+3D0h] [bp+3D0h]
  unsigned int v434; // [sp+3D4h] [bp+3D4h]
  char *v435; // [sp+3D8h] [bp+3D8h]
  char *v436; // [sp+3DCh] [bp+3DCh]
  const BYTE *v437; // [sp+3E0h] [bp+3E0h]
  int v438; // [sp+3E4h] [bp+3E4h]
  const BYTE *v439; // [sp+3E8h] [bp+3E8h]
  reg_t v440; // [sp+3ECh] [bp+3ECh]
  reg_t v441; // [sp+3F0h] [bp+3F0h]
  char *v442; // [sp+3F4h] [bp+3F4h]
  const BYTE *v443; // [sp+3F8h] [bp+3F8h]
  char *v444; // [sp+3FCh] [bp+3FCh]
  char *v445; // [sp+400h] [bp+400h]
  int v446; // [sp+404h] [bp+404h]
  int v447; // [sp+408h] [bp+408h]
  int v448; // [sp+40Ch] [bp+40Ch]
  const BYTE *v449; // [sp+410h] [bp+410h]
  const BYTE *v450; // [sp+414h] [bp+414h]
  const BYTE *v451; // [sp+418h] [bp+418h]
  const BYTE *v452; // [sp+41Ch] [bp+41Ch]
  const BYTE *v453; // [sp+420h] [bp+420h]
  char *v454; // [sp+424h] [bp+424h]
  U32 ii; // [sp+428h] [bp+428h]
  unsigned int v456; // [sp+42Ch] [bp+42Ch]
  U32 v457; // [sp+430h] [bp+430h]
  LZ4_u32 m; // [sp+434h] [bp+434h]
  const BYTE *v459; // [sp+438h] [bp+438h]
  LZ4_u32 v460; // [sp+43Ch] [bp+43Ch]
  const LZ4_byte *v461; // [sp+440h] [bp+440h]
  LZ4HC_CCtx_internal *v462; // [sp+444h] [bp+444h]
  LZ4_u16 *v463; // [sp+448h] [bp+448h]
  const BYTE *v464; // [sp+44Ch] [bp+44Ch]
  LZ4HC_CCtx_internal *v465; // [sp+450h] [bp+450h]
  unsigned int v466; // [sp+454h] [bp+454h]
  int v467; // [sp+458h] [bp+458h]
  U32 v468; // [sp+45Ch] [bp+45Ch]
  int v469; // [sp+460h] [bp+460h]
  int v470; // [sp+464h] [bp+464h]
  char *v471; // [sp+468h] [bp+468h]
  const BYTE *v472; // [sp+46Ch] [bp+46Ch]
  LZ4_u32 v473; // [sp+470h] [bp+470h]
  const BYTE *v474; // [sp+474h] [bp+474h]
  U32 v475; // [sp+478h] [bp+478h]
  _BOOL4 v476; // [sp+47Ch] [bp+47Ch]
  LZ4_u32 v477; // [sp+480h] [bp+480h]
  U32 v478; // [sp+484h] [bp+484h]
  const BYTE *v479; // [sp+488h] [bp+488h]
  const LZ4HC_CCtx_internal *v480; // [sp+48Ch] [bp+48Ch]
  LZ4HC_CCtx_internal *v481; // [sp+490h] [bp+490h]
  LZ4_u16 *v482; // [sp+494h] [bp+494h]
  HCfavor_e v483; // [sp+498h] [bp+498h]
  dictCtx_directive v484; // [sp+49Ch] [bp+49Ch]
  int v485; // [sp+4A0h] [bp+4A0h]
  const BYTE **v486; // [sp+4A4h] [bp+4A4h]
  int *v487; // [sp+4A8h] [bp+4A8h]
  int v488; // [sp+4ACh] [bp+4ACh]
  const BYTE *v489; // [sp+4B0h] [bp+4B0h]
  const BYTE *v490; // [sp+4B4h] [bp+4B4h]
  const BYTE *v491; // [sp+4B8h] [bp+4B8h]
  LZ4HC_CCtx_internal *v492; // [sp+4BCh] [bp+4BCh]
  HCfavor_e v493; // [sp+4C0h] [bp+4C0h]
  dictCtx_directive v494; // [sp+4C4h] [bp+4C4h]
  int v495; // [sp+4C8h] [bp+4C8h]
  int v496; // [sp+4CCh] [bp+4CCh]
  const BYTE *v497; // [sp+4D0h] [bp+4D0h]
  int v498; // [sp+4D4h] [bp+4D4h]
  int v499; // [sp+4D8h] [bp+4D8h]
  int v500; // [sp+4DCh] [bp+4DCh]
  int v501; // [sp+4E0h] [bp+4E0h]
  int v502; // [sp+4E4h] [bp+4E4h]
  int v503; // [sp+4E8h] [bp+4E8h]
  unsigned int v504; // [sp+4ECh] [bp+4ECh]
  const BYTE *v505; // [sp+4F0h] [bp+4F0h]
  _DWORD *v506; // [sp+4F4h] [bp+4F4h]
  char *v507; // [sp+4F8h] [bp+4F8h]
  const BYTE *v508; // [sp+4FCh] [bp+4FCh]
  _DWORD *v509; // [sp+500h] [bp+500h]
  unsigned int v510; // [sp+504h] [bp+504h]
  unsigned int v511; // [sp+508h] [bp+508h]
  BYTE *v512; // [sp+50Ch] [bp+50Ch]
  BYTE *v513; // [sp+510h] [bp+510h]
  limitedOutput_directive v514; // [sp+514h] [bp+514h]
  const BYTE *v515; // [sp+518h] [bp+518h]
  int len; // [sp+51Ch] [bp+51Ch]
  const BYTE **p_anchor; // [sp+520h] [bp+520h]
  void **p_op; // [sp+524h] [bp+524h]
  int v519; // [sp+528h] [bp+528h]
  int v520; // [sp+52Ch] [bp+52Ch]
  int v521; // [sp+530h] [bp+530h]
  int v522; // [sp+534h] [bp+534h]
  const LZ4_byte *v523; // [sp+538h] [bp+538h]
  const BYTE *v524; // [sp+53Ch] [bp+53Ch]
  char *v525; // [sp+540h] [bp+540h]
  const BYTE *v526; // [sp+544h] [bp+544h]
  char *v527; // [sp+548h] [bp+548h]
  reg_t v528; // [sp+54Ch] [bp+54Ch]
  reg_t v529; // [sp+550h] [bp+550h]
  char *v530; // [sp+554h] [bp+554h]
  unsigned int v531; // [sp+558h] [bp+558h]
  char *v532; // [sp+55Ch] [bp+55Ch]
  char *v533; // [sp+560h] [bp+560h]
  const BYTE *v534; // [sp+564h] [bp+564h]
  int v535; // [sp+568h] [bp+568h]
  char *v536; // [sp+56Ch] [bp+56Ch]
  LZ4_u32 v537; // [sp+570h] [bp+570h]
  int v538; // [sp+574h] [bp+574h]
  U32 v539; // [sp+578h] [bp+578h]
  int v540; // [sp+57Ch] [bp+57Ch]
  U32 v541; // [sp+580h] [bp+580h]
  U32 v542; // [sp+584h] [bp+584h]
  unsigned int v543; // [sp+588h] [bp+588h]
  U32 v544; // [sp+58Ch] [bp+58Ch]
  unsigned int v545; // [sp+590h] [bp+590h]
  const BYTE *v546; // [sp+594h] [bp+594h]
  U32 v547; // [sp+598h] [bp+598h]
  size_t v548; // [sp+59Ch] [bp+59Ch]
  const BYTE *v549; // [sp+5A0h] [bp+5A0h]
  const BYTE *v550; // [sp+5A4h] [bp+5A4h]
  _BOOL4 v551; // [sp+5A8h] [bp+5A8h]
  U32 v552; // [sp+5ACh] [bp+5ACh]
  int v553; // [sp+5B0h] [bp+5B0h]
  unsigned int v554; // [sp+5B4h] [bp+5B4h]
  int j; // [sp+5B8h] [bp+5B8h]
  int v556; // [sp+5BCh] [bp+5BCh]
  int v557; // [sp+5C0h] [bp+5C0h]
  int v558; // [sp+5C4h] [bp+5C4h]
  unsigned int v559; // [sp+5C8h] [bp+5C8h]
  int v560; // [sp+5CCh] [bp+5CCh]
  int v561; // [sp+5D0h] [bp+5D0h]
  int v562; // [sp+5D4h] [bp+5D4h]
  const BYTE *v563; // [sp+5D8h] [bp+5D8h]
  const BYTE *v564; // [sp+5DCh] [bp+5DCh]
  const BYTE *v565; // [sp+5E0h] [bp+5E0h]
  const BYTE *v566; // [sp+5E4h] [bp+5E4h]
  reg_t v567; // [sp+5E8h] [bp+5E8h]
  reg_t v568; // [sp+5ECh] [bp+5ECh]
  const BYTE *v569; // [sp+5F0h] [bp+5F0h]
  const BYTE *v570; // [sp+5F4h] [bp+5F4h]
  char *v571; // [sp+5F8h] [bp+5F8h]
  char *v572; // [sp+5FCh] [bp+5FCh]
  reg_t v573; // [sp+600h] [bp+600h]
  reg_t v574; // [sp+604h] [bp+604h]
  char *v575; // [sp+608h] [bp+608h]
  unsigned int v576; // [sp+60Ch] [bp+60Ch]
  char *v577; // [sp+610h] [bp+610h]
  char *v578; // [sp+614h] [bp+614h]
  const BYTE *v579; // [sp+618h] [bp+618h]
  int v580; // [sp+61Ch] [bp+61Ch]
  const BYTE *v581; // [sp+620h] [bp+620h]
  reg_t v582; // [sp+624h] [bp+624h]
  reg_t v583; // [sp+628h] [bp+628h]
  char *v584; // [sp+62Ch] [bp+62Ch]
  const BYTE *v585; // [sp+630h] [bp+630h]
  char *v586; // [sp+634h] [bp+634h]
  char *v587; // [sp+638h] [bp+638h]
  int v588; // [sp+63Ch] [bp+63Ch]
  int v589; // [sp+640h] [bp+640h]
  int v590; // [sp+644h] [bp+644h]
  const BYTE *v591; // [sp+648h] [bp+648h]
  const BYTE *v592; // [sp+64Ch] [bp+64Ch]
  const BYTE *v593; // [sp+650h] [bp+650h]
  const BYTE *v594; // [sp+654h] [bp+654h]
  const BYTE *v595; // [sp+658h] [bp+658h]
  char *v596; // [sp+65Ch] [bp+65Ch]
  U32 k; // [sp+660h] [bp+660h]
  unsigned int v598; // [sp+664h] [bp+664h]
  U32 v599; // [sp+668h] [bp+668h]
  LZ4_u32 i; // [sp+66Ch] [bp+66Ch]
  const BYTE *v601; // [sp+670h] [bp+670h]
  LZ4_u32 v602; // [sp+674h] [bp+674h]
  const LZ4_byte *v603; // [sp+678h] [bp+678h]
  LZ4HC_CCtx_internal *v604; // [sp+67Ch] [bp+67Ch]
  LZ4_u16 *v605; // [sp+680h] [bp+680h]
  const BYTE *v606; // [sp+684h] [bp+684h]
  LZ4HC_CCtx_internal *v607; // [sp+688h] [bp+688h]
  unsigned int v608; // [sp+68Ch] [bp+68Ch]
  int v609; // [sp+690h] [bp+690h]
  U32 v610; // [sp+694h] [bp+694h]
  int v611; // [sp+698h] [bp+698h]
  int v612; // [sp+69Ch] [bp+69Ch]
  char *v613; // [sp+6A0h] [bp+6A0h]
  const BYTE *v614; // [sp+6A4h] [bp+6A4h]
  LZ4_u32 v615; // [sp+6A8h] [bp+6A8h]
  const BYTE *dictStart; // [sp+6ACh] [bp+6ACh]
  U32 v617; // [sp+6B0h] [bp+6B0h]
  _BOOL4 v618; // [sp+6B4h] [bp+6B4h]
  LZ4_u32 v619; // [sp+6B8h] [bp+6B8h]
  U32 dictLimit; // [sp+6BCh] [bp+6BCh]
  const BYTE *prefixStart; // [sp+6C0h] [bp+6C0h]
  const LZ4HC_CCtx_internal *dictCtx; // [sp+6C4h] [bp+6C4h]
  LZ4HC_CCtx_internal *v623; // [sp+6C8h] [bp+6C8h]
  LZ4_u16 *chainTable; // [sp+6CCh] [bp+6CCh]
  HCfavor_e v625; // [sp+6D0h] [bp+6D0h]
  dictCtx_directive v626; // [sp+6D4h] [bp+6D4h]
  int v627; // [sp+6D8h] [bp+6D8h]
  const BYTE **v628; // [sp+6DCh] [bp+6DCh]
  int *v629; // [sp+6E0h] [bp+6E0h]
  int v630; // [sp+6E4h] [bp+6E4h]
  const BYTE *v631; // [sp+6E8h] [bp+6E8h]
  const BYTE *v632; // [sp+6ECh] [bp+6ECh]
  const BYTE *v633; // [sp+6F0h] [bp+6F0h]
  LZ4HC_CCtx_internal *v634; // [sp+6F4h] [bp+6F4h]
  HCfavor_e v635; // [sp+6F8h] [bp+6F8h]
  dictCtx_directive v636; // [sp+6FCh] [bp+6FCh]
  int v637; // [sp+700h] [bp+700h]
  int v638; // [sp+704h] [bp+704h]
  const BYTE *v639; // [sp+708h] [bp+708h]
  LZ4HC_CCtx_internal *v640; // [sp+70Ch] [bp+70Ch]
  size_t totalSize; // [sp+710h] [bp+710h]
  size_t llAdd; // [sp+714h] [bp+714h]
  size_t maxMlSize; // [sp+718h] [bp+718h]
  size_t bytesLeftForMl; // [sp+71Ch] [bp+71Ch]
  BYTE *maxLitPos; // [sp+720h] [bp+720h]
  size_t ll_totalCost; // [sp+724h] [bp+724h]
  size_t ll_addbytes; // [sp+728h] [bp+728h]
  size_t ll_0; // [sp+72Ch] [bp+72Ch]
  int v649; // [sp+730h] [bp+730h]
  const BYTE *matchPos; // [sp+734h] [bp+734h]
  int firstML; // [sp+738h] [bp+738h]
  const BYTE **v652; // [sp+73Ch] [bp+73Ch]
  int offset_1; // [sp+740h] [bp+740h]
  int ml_0; // [sp+744h] [bp+744h]
  int next_offset; // [sp+748h] [bp+748h]
  int next_matchLength; // [sp+74Ch] [bp+74Ch]
  const BYTE **v657; // [sp+750h] [bp+750h]
  int v658; // [sp+754h] [bp+754h]
  int v659; // [sp+758h] [bp+758h]
  int offset_0; // [sp+75Ch] [bp+75Ch]
  int pos_0; // [sp+760h] [bp+760h]
  int matchML_0; // [sp+764h] [bp+764h]
  int pos; // [sp+768h] [bp+768h]
  int price; // [sp+76Ch] [bp+76Ch]
  int v665; // [sp+770h] [bp+770h]
  int v666; // [sp+774h] [bp+774h]
  int baseLitlen; // [sp+778h] [bp+778h]
  int v668; // [sp+77Ch] [bp+77Ch]
  LZ4HC_CCtx_internal *v669; // [sp+780h] [bp+780h]
  const BYTE *curPtr; // [sp+784h] [bp+784h]
  LZ4HC_CCtx_internal *v671; // [sp+788h] [bp+788h]
  int cost_0; // [sp+78Ch] [bp+78Ch]
  int v673; // [sp+790h] [bp+790h]
  int offset; // [sp+794h] [bp+794h]
  int matchML; // [sp+798h] [bp+798h]
  int cost; // [sp+79Ch] [bp+79Ch]
  int v677; // [sp+7A0h] [bp+7A0h]
  const BYTE **p_ip; // [sp+7A4h] [bp+7A4h]
  int llen; // [sp+7A8h] [bp+7A8h]
  const BYTE *matchlimit; // [sp+7ACh] [bp+7ACh]
  const BYTE *mflimit; // [sp+7B0h] [bp+7B0h]
  const BYTE *iend; // [sp+7B4h] [bp+7B4h]
  LZ4HC_optimal_t *opt; // [sp+7B8h] [bp+7B8h]
  size_t accumulator; // [sp+7BCh] [bp+7BCh]
  size_t lastRunSize; // [sp+7C0h] [bp+7C0h]
  int rPos_0; // [sp+7C4h] [bp+7C4h]
  int selected_offset; // [sp+7C8h] [bp+7C8h]
  int selected_matchLength; // [sp+7CCh] [bp+7CCh]
  int candidate_pos; // [sp+7D0h] [bp+7D0h]
  int addLit_0; // [sp+7D4h] [bp+7D4h]
  int ll; // [sp+7D8h] [bp+7D8h]
  int price_0; // [sp+7DCh] [bp+7DCh]
  int ml; // [sp+7E0h] [bp+7E0h]
  int litlen; // [sp+7E4h] [bp+7E4h]
  int addLit; // [sp+7E8h] [bp+7E8h]
  int mlen; // [sp+7ECh] [bp+7ECh]
  int rPos; // [sp+7F0h] [bp+7F0h]
  int last_match_pos; // [sp+7F4h] [bp+7F4h]
  int cur; // [sp+7F8h] [bp+7F8h]
  int best_off; // [sp+7FCh] [bp+7FCh]
  int best_mlen; // [sp+800h] [bp+800h]
  const BYTE *ovref; // [sp+804h] [bp+804h]
  int ovml; // [sp+808h] [bp+808h]
  BYTE *oend; // [sp+80Ch] [bp+80Ch]
  BYTE *opSaved; // [sp+810h] [bp+810h]
  int retval; // [sp+814h] [bp+814h]

  retval = 0;
  opt = (LZ4HC_optimal_t *)malloc(65584u);
  ip = (const BYTE *)source;
  anchor = (const BYTE *)source;
  iend = (const BYTE *)&source[*srcSizePtr];
  mflimit = iend - 12;
  matchlimit = iend - 5;
  op = (BYTE *)dst;
  opSaved = (BYTE *)dst;
  oend = (BYTE *)&dst[dstCapacity];
  ovml = 4;
  ovref = nullptr;
  if ( !opt )
  {
    goto _return_label;
  }

  *srcSizePtr = 0;
  if ( limit == fillOutput )
  {
    oend -= 5;
  }

  if ( sufficient_len >= 4096 )
  {
    sufficient_len = 4095;
  }

LABEL_xA4B4C:
  while ( 2 )
  {
    if ( ip <= mflimit )
    {
      llen = ip - anchor;
      last_match_pos = 0;
      v640 = ctx;
      v210 = ip;
      v639 = matchlimit;
      v638 = 3;
      v637 = nbSearches;
      v636 = dict;
      v635 = favorDecSpeed;
      v209.off = 0;
      v209.len = 0;
      v208 = 0;
      v634 = ctx;
      v633 = ip;
      v632 = ip;
      v631 = matchlimit;
      v630 = 3;
      v629 = &v208;
      v628 = &v210;
      v627 = nbSearches;
      v626 = dict;
      v625 = favorDecSpeed;
      chainTable = ctx->chainTable;
      v623 = ctx;
      dictCtx = ctx->dictCtx;
      prefixStart = ctx->prefixStart;
      dictLimit = ctx->dictLimit;
      v619 = dictLimit + ip - prefixStart;
      v11 = v619 < ctx->lowLimit + 65536;
      v618 = v11;
      if ( v11 )
      {
        lowLimit = v634->lowLimit;
      }
      else
      {
        lowLimit = v619 - 65535;
      }

      v617 = lowLimit;
      dictStart = v634->dictStart;
      v615 = v634->lowLimit;
      v614 = &dictStart[dictLimit - v615];
      v613 = (char *)(v633 - v632);
      v612 = v627;
      v611 = 0;
      v610 = LZ4_read32_0(v633);
      v609 = 0;
      v608 = 0;
      v607 = v634;
      v606 = v633;
      v605 = v634->chainTable;
      v604 = v634;
      v603 = v634->prefixStart;
      v602 = v634->dictLimit;
      v601 = (const BYTE *)(v602 + v633 - v603);
      for ( i = v634->nextToUpdate; (unsigned int)v601 > i; ++i )
      {
        v599 = LZ4HC_hashPtr(&v603[i - v602]);
        v598 = i - v604->hashTable[v599];
        if ( v598 >= 65536 )
        {
          v598 = 65535;
        }

        v605[(unsigned __int16)i] = v598;
        v604->hashTable[v599] = i;
      }

      v607->nextToUpdate = (LZ4_u32)v601;
      v13 = LZ4HC_hashPtr(v633);
      k = v623->hashTable[v13];
      while ( v617 <= k && v612 > 0 )
      {
        v596 = nullptr;
        --v612;
        if ( v625 == favorCompressionRatio || v619 - k > 7 )
        {
          if ( dictLimit > k )
          {
            v581 = &dictStart[k - v615];
            if ( k <= dictLimit - 4 )
            {
              v23 = LZ4_read32_0(v581);
              if ( v610 == v23 )
              {
                v580 = 0;
                v579 = &v633[dictLimit - k];
                if ( v631 < v579 )
                {
                  v579 = v631;
                }

                v578 = (char *)(v633 + 4);
                v577 = (char *)(v581 + 4);
                v576 = (unsigned int)v579;
                v575 = (char *)(v633 + 4);
                if ( v633 + 4 >= v579 - 3 )
                {
LABEL_x9FADA:
                  while ( (unsigned int)v578 < v576 - 3 )
                  {
                    ARCH_0 = LZ4_read_ARCH_0(v577);
                    v573 = LZ4_read_ARCH_0(v578) ^ ARCH_0;
                    if ( v573 )
                    {
                      v27 = LZ4_NbCommonBytes_0(v573);
                      v578 += v27;
                      v25 = v578 - v575;
                      goto LABEL_x9FB82;
                    }

                    v578 += 4;
                    v577 += 4;
                  }

                  if ( (unsigned int)v578 < v576 - 1 )
                  {
                    v28 = LZ4_read16_0(v577);
                    if ( v28 == LZ4_read16_0(v578) )
                    {
                      v578 += 2;
                      v577 += 2;
                    }
                  }

                  if ( v576 > (unsigned int)v578 && *v577 == *v578 )
                  {
                    ++v578;
                  }

                  v25 = v578 - v575;
                }
                else
                {
                  v24 = LZ4_read_ARCH_0(v577);
                  v574 = LZ4_read_ARCH_0(v578) ^ v24;
                  if ( !v574 )
                  {
                    v578 += 4;
                    v577 += 4;
                    goto LABEL_x9FADA;
                  }

                  v25 = LZ4_NbCommonBytes_0(v574);
                }

LABEL_x9FB82:
                v596 = (char *)(v25 + 4);
                if ( v579 == &v633[v25 + 4] && v631 > v579 )
                {
                  v572 = &v596[(_DWORD)v633];
                  v571 = (char *)prefixStart;
                  v570 = v631;
                  v569 = (const BYTE *)&v596[(_DWORD)v633];
                  if ( &v596[(int)v633] >= (char *)v631 - 3 )
                  {
                    goto LABEL_x9FCD6;
                  }

                  v29 = LZ4_read_ARCH_0(v571);
                  v568 = LZ4_read_ARCH_0(v572) ^ v29;
                  if ( v568 )
                  {
                    v30 = LZ4_NbCommonBytes_0(v568);
                  }
                  else
                  {
                    v572 += 4;
                    v571 += 4;

LABEL_x9FCD6:
                    while ( v572 < (char *)v570 - 3 )
                    {
                      v31 = LZ4_read_ARCH_0(v571);
                      v567 = LZ4_read_ARCH_0(v572) ^ v31;
                      if ( v567 )
                      {
                        v32 = LZ4_NbCommonBytes_0(v567);
                        v572 += v32;
                        v30 = v572 - (char *)v569;
                        goto LABEL_x9FD80;
                      }

                      v572 += 4;
                      v571 += 4;
                    }

                    if ( v572 < (char *)v570 - 1 )
                    {
                      v33 = LZ4_read16_0(v571);
                      if ( v33 == LZ4_read16_0(v572) )
                      {
                        v572 += 2;
                        v571 += 2;
                      }
                    }

                    if ( v570 > (const BYTE *)v572 && *v571 == *v572 )
                    {
                      ++v572;
                    }

                    v30 = v572 - (char *)v569;
                  }

LABEL_x9FD80:
                  v596 += v30;
                }

                if ( v613 )
                {
                  v566 = v633;
                  v565 = v581;
                  v564 = v632;
                  v563 = dictStart;
                  v562 = 0;
                  v34 = v632 - v633;
                  if ( v632 - v633 < dictStart - v581 )
                  {
                    v34 = v563 - v565;
                  }

                  v561 = v34;
                  while ( v561 < v562 && v566[v562 - 1] == v565[v562 - 1] )
                  {
                    --v562;
                  }

                  v35 = v562;
                }
                else
                {
                  v35 = 0;
                }

                v580 = v35;
                v596 -= v35;
                if ( v630 < (int)v596 )
                {
                  v630 = (int)v596;
                  *v629 = (int)&prefixStart[v580 + k - dictLimit];
                  *v628 = &v633[v580];
                }
              }
            }
          }
          else
          {
            v595 = &prefixStart[k - dictLimit];
            v14 = LZ4_read16_0(&v632[v630 - 1]);
            if ( v14 == LZ4_read16_0(&v595[v630 - (_DWORD)v613 - 1]) )
            {
              v15 = LZ4_read32_0(v595);
              if ( v610 == v15 )
              {
                if ( v613 )
                {
                  v594 = v633;
                  v593 = v595;
                  v592 = v632;
                  v591 = prefixStart;
                  v590 = 0;
                  v16 = v632 - v633;
                  if ( v632 - v633 < prefixStart - v595 )
                  {
                    v16 = v591 - v593;
                  }

                  v589 = v16;
                  while ( v589 < v590 && v594[v590 - 1] == v593[v590 - 1] )
                  {
                    --v590;
                  }

                  v17 = v590;
                }
                else
                {
                  v17 = 0;
                }

                v588 = v17;
                v587 = (char *)(v633 + 4);
                v586 = (char *)(v595 + 4);
                v585 = v631;
                v584 = (char *)(v633 + 4);
                if ( v633 + 4 >= v631 - 3 )
                {
LABEL_x9F81E:
                  while ( v587 < (char *)v585 - 3 )
                  {
                    v20 = LZ4_read_ARCH_0(v586);
                    v582 = LZ4_read_ARCH_0(v587) ^ v20;
                    if ( v582 )
                    {
                      v21 = LZ4_NbCommonBytes_0(v582);
                      v587 += v21;
                      v19 = (char *)(v587 - v584);
                      goto LABEL_x9F8C6;
                    }

                    v587 += 4;
                    v586 += 4;
                  }

                  if ( v587 < (char *)v585 - 1 )
                  {
                    v22 = LZ4_read16_0(v586);
                    if ( v22 == LZ4_read16_0(v587) )
                    {
                      v587 += 2;
                      v586 += 2;
                    }
                  }

                  if ( v585 > (const BYTE *)v587 && *v586 == *v587 )
                  {
                    ++v587;
                  }

                  v19 = (char *)(v587 - v584);
                }
                else
                {
                  v18 = LZ4_read_ARCH_0(v586);
                  v583 = LZ4_read_ARCH_0(v587) ^ v18;
                  if ( !v583 )
                  {
                    v587 += 4;
                    v586 += 4;
                    goto LABEL_x9F81E;
                  }

                  v19 = (char *)LZ4_NbCommonBytes_0(v583);
                }

LABEL_x9F8C6:
                v596 = &v19[-v588 + 4];
                if ( v630 < (int)v596 )
                {
                  v630 = (int)v596;
                  *v629 = (int)&v595[v588];
                  *v628 = &v633[v588];
                }
              }
            }
          }
        }

        if ( v596 != (char *)v630 )
        {
          goto LABEL_xA0018;
        }

        if ( v619 < k + v630 )
        {
          goto LABEL_xA0018;
        }

        v560 = 4;
        v559 = 1;
        v558 = v630 - 3;
        v557 = 1;
        v556 = 16;
        for ( j = 0; v558 > j; j += v557 )
        {
          v554 = chainTable[(unsigned __int16)(j + k)];
          v36 = v556++;
          v557 = v36 >> v560;
          if ( v554 > v559 )
          {
            v559 = v554;
            v611 = j;
            v556 = 1 << v560;
          }
        }

        if ( v559 > 1 )
        {
          if ( k < v559 )
          {
            break;
          }

          k -= v559;
        }
        else
        {
LABEL_xA0018:
          v553 = chainTable[(unsigned __int16)k];
          if ( v553 != 1 )
          {
            goto LABEL_xA0482;
          }

          if ( v611 )
          {
            goto LABEL_xA0482;
          }

          v552 = k - 1;
          if ( !v609 )
          {
            if ( (unsigned __int8)v610 == HIBYTE(v610) && (unsigned __int16)v610 == HIWORD(v610) )
            {
              v609 = 2;
              v608 = LZ4HC_countPattern(v633 + 4, v631, v610) + 4;
            }
            else
            {
              v609 = 1;
            }
          }

          if ( v609 != 2 )
          {
            goto LABEL_xA0482;
          }

          if ( v617 > v552 )
          {
            goto LABEL_xA0482;
          }

          if ( !LZ4HC_protectDictEnd(dictLimit, v552) )
          {
            goto LABEL_xA0482;
          }

          v551 = dictLimit > v552;
          v37 = dictLimit <= v552 ? &prefixStart[-dictLimit] : &dictStart[-v615];
          v550 = &v37[v552];
          v38 = LZ4_read32_0(&v37[v552]);
          if ( v610 == v38 )
          {
            if ( v551 )
            {
              v39 = v614;
            }
            else
            {
              v39 = v631;
            }

            v549 = v39;
            v548 = LZ4HC_countPattern(v550 + 4, v39, v610) + 4;
            if ( v551 && v549 == &v550[v548] )
            {
              v547 = LZ4HC_rotatePattern(v548, v610);
              v40 = LZ4HC_countPattern(prefixStart, v631, v547);
              v548 += v40;
            }

            if ( v551 )
            {
              v41 = dictStart;
            }
            else
            {
              v41 = prefixStart;
            }

            v546 = v41;
            v545 = LZ4HC_reverseCountPattern(v550, v41, v610);
            if ( !v551 && prefixStart == &v550[-v545] && dictLimit > v615 )
            {
              v544 = LZ4HC_rotatePattern(-v545, v610);
              v42 = LZ4HC_reverseCountPattern(v614, dictStart, v544);
              v545 += v42;
            }

            v43 = v552 - v545;
            if ( v552 - v545 < v617 )
            {
              v43 = v617;
            }

            v545 = v552 - v43;
            v543 = v548 + v552 - v43;
            if ( v543 < v608 || v548 > v608 )
            {
              v541 = v552 - v545;
              if ( LZ4HC_protectDictEnd(dictLimit, v552 - v545) )
              {
                k = v541;
                if ( !v613 )
                {
                  v44 = v608;
                  if ( v608 >= v543 )
                  {
                    v44 = v543;
                  }

                  v540 = v44;
                  if ( v44 > v630 )
                  {
                    if ( v633 - prefixStart + dictLimit - k >= 65536 )
                    {
                      break;
                    }

                    v630 = v540;
                    *v629 = (int)&prefixStart[k - dictLimit];
                    *v628 = v633;
                  }

                  v539 = chainTable[(unsigned __int16)k];
                  if ( k < v539 )
                  {
                    break;
                  }

                  k -= v539;
                }
              }
              else
              {
                k = dictLimit;
              }
            }
            else
            {
              v542 = v552 + v548 - v608;
              if ( LZ4HC_protectDictEnd(dictLimit, v542) )
              {
                k = v542;
              }
              else
              {
                k = dictLimit;
              }
            }
          }
          else
          {
LABEL_xA0482:
            k -= chainTable[(unsigned __int16)(v611 + k)];
          }
        }
      }

      if ( v626 == usingDictCtxHc && v612 > 0 && v619 - v617 <= 65534 )
      {
        v538 = dictCtx->dictLimit + dictCtx->end - dictCtx->prefixStart;
        v45 = LZ4HC_hashPtr(v633);
        v537 = dictCtx->hashTable[v45];
        for ( k = v617 + v537 - v538; v619 - k < 65536; k -= v520 )
        {
          if ( !v612-- )
          {
            break;
          }

          v536 = (char *)&dictCtx->prefixStart[v537 - dictCtx->dictLimit];
          v46 = LZ4_read32_0(v536);
          if ( v610 == v46 )
          {
            v535 = 0;
            v534 = &v633[v538 - v537];
            if ( v631 < v534 )
            {
              v534 = v631;
            }

            v533 = (char *)(v633 + 4);
            v532 = v536 + 4;
            v531 = (unsigned int)v534;
            v530 = (char *)(v633 + 4);
            if ( v633 + 4 >= v534 - 3 )
            {
LABEL_xA0706:
              while ( (unsigned int)v533 < v531 - 3 )
              {
                v49 = LZ4_read_ARCH_0(v532);
                v528 = LZ4_read_ARCH_0(v533) ^ v49;
                if ( v528 )
                {
                  v50 = LZ4_NbCommonBytes_0(v528);
                  v533 += v50;
                  v48 = (char *)(v533 - v530);
                  goto LABEL_xA07AE;
                }

                v533 += 4;
                v532 += 4;
              }

              if ( (unsigned int)v533 < v531 - 1 )
              {
                v51 = LZ4_read16_0(v532);
                if ( v51 == LZ4_read16_0(v533) )
                {
                  v533 += 2;
                  v532 += 2;
                }
              }

              if ( v531 > (unsigned int)v533 && *v532 == *v533 )
              {
                ++v533;
              }

              v48 = (char *)(v533 - v530);
            }
            else
            {
              v47 = LZ4_read_ARCH_0(v532);
              v529 = LZ4_read_ARCH_0(v533) ^ v47;
              if ( !v529 )
              {
                v533 += 4;
                v532 += 4;
                goto LABEL_xA0706;
              }

              v48 = (char *)LZ4_NbCommonBytes_0(v529);
            }

LABEL_xA07AE:
            v527 = v48 + 4;
            if ( v613 )
            {
              v52 = dictCtx->prefixStart;
              v526 = v633;
              v525 = v536;
              v524 = v632;
              v523 = v52;
              v522 = 0;
              v53 = v52 - (const LZ4_byte *)v536;
              v54 = v632 - v633;
              if ( v632 - v633 < v53 )
              {
                v54 = v523 - (const LZ4_byte *)v525;
              }

              v521 = v54;
              while ( v521 < v522 && v526[v522 - 1] == (unsigned __int8)v525[v522 - 1] )
              {
                --v522;
              }

              v55 = v522;
            }
            else
            {
              v55 = 0;
            }

            v535 = v55;
            v527 -= v55;
            if ( (int)v527 > v630 )
            {
              v630 = (int)v527;
              *v629 = (int)&prefixStart[v535 + k - dictLimit];
              *v628 = &v633[v535];
            }
          }

          v520 = dictCtx->chainTable[(unsigned __int16)v537];
          v537 -= v520;
        }
      }

      v519 = v630;
      if ( v638 < v630 )
      {
        if ( v635 )
        {
          if ( v519 <= 36 && v519 > 18 )
          {
            v519 = 18;
          }
        }

        v209.len = v519;
        v209.off = (int)&v210[-v208];
        firstMatch.off = (int)&v210[-v208];
        firstMatch.len = v519;
      }
      else
      {
        firstMatch = v209;
      }

      if ( !firstMatch.len )
      {
        ++ip;
        continue;
      }

      if ( firstMatch.len > sufficient_len )
      {
        firstML = firstMatch.len;
        matchPos = &ip[-firstMatch.off];
        opSaved = op;
        p_ip = &ip;
        p_op = (void **)&op;
        p_anchor = &anchor;
        len = firstMatch.len;
        v515 = &ip[-firstMatch.off];
        v514 = limit;
        v513 = oend;
        v57 = op++;
        v512 = v57;
        v511 = ip - anchor;
        if ( limit && v513 < (BYTE *)((char *)*p_op + v511 + v511 / 255 + 8) )
        {
          v58 = 1;
        }
        else
        {
          if ( v511 <= 14 )
          {
            *v512 = 16 * v511;
          }
          else
          {
            v510 = v511 - 15;
            *v512 = -16;
            while ( v510 > 254 )
            {
              v59 = *p_op;
              *p_op = (char *)*p_op + 1;
              *v59 = -1;
              v510 -= 255;
            }

            v60 = *p_op;
            *p_op = (char *)*p_op + 1;
            *v60 = v510;
          }

          v61 = *p_anchor;
          v62 = (char *)*p_op + v511;
          v509 = *p_op;
          v508 = v61;
          v507 = v62;
          v506 = v509;
          v505 = v61;
          v504 = (unsigned int)v62;
          do
          {
            v63 = v506;
            v64 = *((_DWORD *)v505 + 1);
            *v506 = *(_DWORD *)v505;
            v63[1] = v64;
            v506 += 2;
            v505 += 8;
          }
          while ( v504 > (unsigned int)v506 );

          *p_op = (char *)*p_op + v511;
          v65 = __OFSUB__(*p_ip, v515);
          LZ4_writeLE16_0(*p_op, *(_WORD *)p_ip - (_WORD)v515);
          *p_op = (char *)*p_op + 2;
          v511 = len - 4;
          if ( v514 && v513 < (BYTE *)((char *)*p_op + v511 / 255 + 6) )
          {
            v58 = 1;
          }
          else
          {
            if ( v511 <= 14 )
            {
              *v512 += v511;
            }
            else
            {
              *v512 += 15;
              for ( v511 -= 15; v511 >= 510; v511 -= 510 )
              {
                v66 = *p_op;
                *p_op = (char *)*p_op + 1;
                *v66 = -1;
                v67 = *p_op;
                *p_op = (char *)*p_op + 1;
                *v67 = -1;
              }

              if ( v511 > 254 )
              {
                v511 -= 255;
                v68 = *p_op;
                *p_op = (char *)*p_op + 1;
                *v68 = -1;
              }

              v69 = *p_op;
              *p_op = (char *)*p_op + 1;
              *v69 = v511;
            }

            *p_ip += len;
            *p_anchor = *p_ip;
            v58 = 0;
          }
        }

        if ( !v58 )
        {
          continue;
        }

        ovml = firstML;
        ovref = matchPos;

_dest_overflow:
        if ( limit != fillOutput )
        {
          goto _return_label;
        }

        ll_0 = ip - anchor;
        ll_addbytes = (ip - anchor + 240) / 255u;
        ll_totalCost = ip - anchor + ll_addbytes + 1;
        maxLitPos = oend - 3;
        op = opSaved;
        if ( &opSaved[ll_totalCost] <= oend - 3 )
        {
          bytesLeftForMl = maxLitPos - &op[ll_totalCost];
          maxMlSize = 255 * bytesLeftForMl + 18;
          if ( ovml > maxMlSize )
          {
            ovml = maxMlSize;
          }

          if ( (int)(ovml + oend - op - ll_totalCost + 2) > 11 )
          {
            v652 = &ip;
            v229 = (void **)&op;
            v228 = &anchor;
            v227 = ovml;
            v226 = ovref;
            v225 = 0;
            v224 = oend;
            v184 = op++;
            v223 = v184;
            v222 = ip - anchor;
            if ( (unsigned int)(ip - anchor) <= 14 )
            {
              *v223 = 16 * v222;
            }
            else
            {
              v221 = v222 - 15;
              *v223 = -16;
              while ( v221 > 254 )
              {
                v185 = *v229;
                *v229 = (char *)*v229 + 1;
                *v185 = -1;
                v221 -= 255;
              }

              v186 = *v229;
              *v229 = (char *)*v229 + 1;
              *v186 = v221;
            }

            v187 = *v228;
            v188 = (char *)*v229 + v222;
            v220 = *v229;
            v219 = v187;
            v218 = v188;
            v217 = v220;
            v216 = v187;
            v215 = (unsigned int)v188;
            do
            {
              v189 = v217;
              v190 = *((_DWORD *)v216 + 1);
              *v217 = *(_DWORD *)v216;
              v189[1] = v190;
              v217 += 2;
              v216 += 8;
            }
            while ( v215 > (unsigned int)v217 );

            *v229 = (char *)*v229 + v222;
            v65 = __OFSUB__(*v652, v226);
            LZ4_writeLE16_0(*v229, *(_WORD *)v652 - (_WORD)v226);
            *v229 = (char *)*v229 + 2;
            v222 = v227 - 4;
            if ( !v225 || v224 >= (BYTE *)((char *)*v229 + v222 / 255 + 6) )
            {
              if ( v222 <= 14 )
              {
                *v223 += v222;
              }
              else
              {
                *v223 += 15;
                for ( v222 -= 15; v222 >= 510; v222 -= 510 )
                {
                  v191 = *v229;
                  *v229 = (char *)*v229 + 1;
                  *v191 = -1;
                  v192 = *v229;
                  *v229 = (char *)*v229 + 1;
                  *v192 = -1;
                }

                if ( v222 > 254 )
                {
                  v222 -= 255;
                  v193 = *v229;
                  *v229 = (char *)*v229 + 1;
                  *v193 = -1;
                }

                v194 = *v229;
                *v229 = (char *)*v229 + 1;
                *v194 = v222;
              }

              *v652 += v227;
              *v228 = *v652;
            }
          }
        }

        break;
      }

      for ( rPos = 0; rPos <= 3; ++rPos )
      {
        v649 = rPos + llen;
        v503 = rPos + llen;
        if ( rPos + llen > 14 )
        {
          v503 += (v649 - 15) / 255 + 1;
        }

        cost = v503;
        opt[rPos].mlen = 1;
        opt[rPos].off = 0;
        opt[rPos].litlen = rPos + llen;
        opt[rPos].price = cost;
      }

      mlen = 4;
      matchML = firstMatch.len;
      offset = firstMatch.off;
      while ( mlen <= matchML )
      {
        v677 = llen;
        v502 = mlen;
        v501 = 3;
        v500 = llen;
        v499 = llen;
        if ( llen > 14 )
        {
          v499 += (v500 - 15) / 255 + 1;
        }

        v501 += v499;
        if ( v502 > 18 )
        {
          v501 += (v502 - 19) / 255 + 1;
        }

        cost_0 = v501;
        opt[mlen].mlen = mlen;
        opt[mlen].off = offset;
        opt[mlen].litlen = llen;
        opt[mlen++].price = cost_0;
      }

      last_match_pos = firstMatch.len;
      for ( addLit = 1; addLit <= 3; ++addLit )
      {
        opt[addLit + last_match_pos].mlen = 1;
        opt[addLit + last_match_pos].off = 0;
        opt[addLit + last_match_pos].litlen = addLit;
        v70 = opt[last_match_pos].price;
        v673 = addLit;
        v498 = addLit;
        if ( addLit > 14 )
        {
          v498 += (v673 - 15) / 255 + 1;
        }

        opt[addLit + last_match_pos].price = v498 + v70;
      }

      for ( cur = 1; ; ++cur )
      {
        if ( cur >= last_match_pos || (curPtr = &ip[cur], &ip[cur] > mflimit) )
        {
          best_mlen = opt[last_match_pos].mlen;
          best_off = opt[last_match_pos].off;
          cur = last_match_pos - best_mlen;

encode:
          candidate_pos = cur;
          selected_matchLength = best_mlen;
          selected_offset = best_off;
          while ( 1 )
          {
            next_matchLength = opt[candidate_pos].mlen;
            next_offset = opt[candidate_pos].off;
            opt[candidate_pos].mlen = selected_matchLength;
            opt[candidate_pos].off = selected_offset;
            selected_matchLength = next_matchLength;
            selected_offset = next_offset;
            if ( next_matchLength > candidate_pos )
            {
              break;
            }

            candidate_pos -= next_matchLength;
          }

          rPos_0 = 0;
          while ( rPos_0 < last_match_pos )
          {
            ml_0 = opt[rPos_0].mlen;
            offset_1 = opt[rPos_0].off;
            if ( ml_0 == 1 )
            {
              ++ip;
              ++rPos_0;
            }
            else
            {
              rPos_0 += ml_0;
              opSaved = op;
              v657 = &ip;
              v244 = (void **)&op;
              v243 = &anchor;
              v242 = ml_0;
              v241 = &ip[-offset_1];
              v240 = limit;
              v239 = oend;
              v168 = op++;
              v238 = v168;
              v237 = ip - anchor;
              if ( limit && v239 < (BYTE *)((char *)*v244 + v237 + v237 / 255 + 8) )
              {
                v169 = 1;
              }
              else
              {
                if ( v237 <= 14 )
                {
                  *v238 = 16 * v237;
                }
                else
                {
                  v236 = v237 - 15;
                  *v238 = -16;
                  while ( v236 > 254 )
                  {
                    v170 = *v244;
                    *v244 = (char *)*v244 + 1;
                    *v170 = -1;
                    v236 -= 255;
                  }

                  v171 = *v244;
                  *v244 = (char *)*v244 + 1;
                  *v171 = v236;
                }

                v172 = *v243;
                v173 = (char *)*v244 + v237;
                v235 = *v244;
                v234 = v172;
                v233 = v173;
                v232 = v235;
                v231 = v172;
                v230 = (unsigned int)v173;
                do
                {
                  v174 = v232;
                  v175 = *((_DWORD *)v231 + 1);
                  *v232 = *(_DWORD *)v231;
                  v174[1] = v175;
                  v232 += 2;
                  v231 += 8;
                }
                while ( v230 > (unsigned int)v232 );

                *v244 = (char *)*v244 + v237;
                v65 = __OFSUB__(*v657, v241);
                LZ4_writeLE16_0(*v244, *(_WORD *)v657 - (_WORD)v241);
                *v244 = (char *)*v244 + 2;
                v237 = v242 - 4;
                if ( v240 && v239 < (BYTE *)((char *)*v244 + v237 / 255 + 6) )
                {
                  v169 = 1;
                }
                else
                {
                  if ( v237 <= 14 )
                  {
                    *v238 += v237;
                  }
                  else
                  {
                    *v238 += 15;
                    for ( v237 -= 15; v237 >= 510; v237 -= 510 )
                    {
                      v176 = *v244;
                      *v244 = (char *)*v244 + 1;
                      *v176 = -1;
                      v177 = *v244;
                      *v244 = (char *)*v244 + 1;
                      *v177 = -1;
                    }

                    if ( v237 > 254 )
                    {
                      v237 -= 255;
                      v178 = *v244;
                      *v244 = (char *)*v244 + 1;
                      *v178 = -1;
                    }

                    v179 = *v244;
                    *v244 = (char *)*v244 + 1;
                    *v179 = v237;
                  }

                  *v657 += v242;
                  *v243 = *v657;
                  v169 = 0;
                }
              }

              if ( v169 )
              {
                ovml = ml_0;
                ovref = &ip[-offset_1];
                goto _dest_overflow;
              }
            }
          }

          goto LABEL_xA4B4C;
        }

        if ( fullUpdate )
        {
          if ( opt[cur + 1].price <= opt[cur].price && opt[cur + 4].price < opt[cur].price + 3 )
          {
            continue;
          }
        }

        else if ( opt[cur + 1].price <= opt[cur].price )
        {
          continue;
        }

        if ( fullUpdate )
        {
          v671 = ctx;
          v202 = curPtr;
          v497 = matchlimit;
          v496 = 3;
          v495 = nbSearches;
          v494 = dict;
          v493 = favorDecSpeed;
          v201.off = 0;
          v201.len = 0;
          v200 = 0;
          v492 = ctx;
          v491 = curPtr;
          v490 = curPtr;
          v489 = matchlimit;
          v488 = 3;
          v487 = &v200;
          v486 = &v202;
          v485 = nbSearches;
          v484 = dict;
          v483 = favorDecSpeed;
          v482 = ctx->chainTable;
          v481 = ctx;
          v480 = ctx->dictCtx;
          v479 = ctx->prefixStart;
          v478 = ctx->dictLimit;
          v477 = v478 + curPtr - v479;
          v71 = v477 < ctx->lowLimit + 65536;
          v476 = v71;
          if ( v71 )
          {
            v72 = v492->lowLimit;
          }
          else
          {
            v72 = v477 - 65535;
          }

          v475 = v72;
          v474 = v492->dictStart;
          v473 = v492->lowLimit;
          v472 = &v474[v478 - v473];
          v471 = (char *)(v491 - v490);
          v470 = v485;
          v469 = 0;
          v468 = LZ4_read32_0(v491);
          v467 = 0;
          v466 = 0;
          v465 = v492;
          v464 = v491;
          v463 = v492->chainTable;
          v462 = v492;
          v461 = v492->prefixStart;
          v460 = v492->dictLimit;
          v459 = (const BYTE *)(v460 + v491 - v461);
          for ( m = v492->nextToUpdate; (unsigned int)v459 > m; ++m )
          {
            v457 = LZ4HC_hashPtr(&v461[m - v460]);
            v456 = m - v462->hashTable[v457];
            if ( v456 >= 65536 )
            {
              v456 = 65535;
            }

            v463[(unsigned __int16)m] = v456;
            v462->hashTable[v457] = m;
          }

          v465->nextToUpdate = (LZ4_u32)v459;
          v73 = LZ4HC_hashPtr(v491);
          ii = v481->hashTable[v73];
          while ( v475 <= ii && v470 > 0 )
          {
            v454 = nullptr;
            --v470;
            if ( v483 == favorCompressionRatio || v477 - ii > 7 )
            {
              if ( v478 > ii )
              {
                v439 = &v474[ii - v473];
                if ( ii <= v478 - 4 )
                {
                  v83 = LZ4_read32_0(v439);
                  if ( v468 == v83 )
                  {
                    v438 = 0;
                    v437 = &v491[v478 - ii];
                    if ( v489 < v437 )
                    {
                      v437 = v489;
                    }

                    v436 = (char *)(v491 + 4);
                    v435 = (char *)(v439 + 4);
                    v434 = (unsigned int)v437;
                    v433 = (char *)(v491 + 4);
                    if ( v491 + 4 >= v437 - 3 )
                    {
LABEL_xA1A14:
                      while ( (unsigned int)v436 < v434 - 3 )
                      {
                        v86 = LZ4_read_ARCH_0(v435);
                        v431 = LZ4_read_ARCH_0(v436) ^ v86;
                        if ( v431 )
                        {
                          v87 = LZ4_NbCommonBytes_0(v431);
                          v436 += v87;
                          v85 = v436 - v433;
                          goto LABEL_xA1ABC;
                        }

                        v436 += 4;
                        v435 += 4;
                      }

                      if ( (unsigned int)v436 < v434 - 1 )
                      {
                        v88 = LZ4_read16_0(v435);
                        if ( v88 == LZ4_read16_0(v436) )
                        {
                          v436 += 2;
                          v435 += 2;
                        }
                      }

                      if ( v434 > (unsigned int)v436 && *v435 == *v436 )
                      {
                        ++v436;
                      }

                      v85 = v436 - v433;
                    }
                    else
                    {
                      v84 = LZ4_read_ARCH_0(v435);
                      v432 = LZ4_read_ARCH_0(v436) ^ v84;
                      if ( !v432 )
                      {
                        v436 += 4;
                        v435 += 4;
                        goto LABEL_xA1A14;
                      }

                      v85 = LZ4_NbCommonBytes_0(v432);
                    }

LABEL_xA1ABC:
                    v454 = (char *)(v85 + 4);
                    if ( v437 == &v491[v85 + 4] && v489 > v437 )
                    {
                      v430 = &v454[(_DWORD)v491];
                      v429 = (char *)v479;
                      v428 = v489;
                      v427 = (const BYTE *)&v454[(_DWORD)v491];
                      if ( &v454[(int)v491] >= (char *)v489 - 3 )
                      {
                        goto LABEL_xA1C10;
                      }

                      v89 = LZ4_read_ARCH_0(v429);
                      v426 = LZ4_read_ARCH_0(v430) ^ v89;
                      if ( v426 )
                      {
                        v90 = LZ4_NbCommonBytes_0(v426);
                      }
                      else
                      {
                        v430 += 4;
                        v429 += 4;

LABEL_xA1C10:
                        while ( v430 < (char *)v428 - 3 )
                        {
                          v91 = LZ4_read_ARCH_0(v429);
                          v425 = LZ4_read_ARCH_0(v430) ^ v91;
                          if ( v425 )
                          {
                            v92 = LZ4_NbCommonBytes_0(v425);
                            v430 += v92;
                            v90 = v430 - (char *)v427;
                            goto LABEL_xA1CBA;
                          }

                          v430 += 4;
                          v429 += 4;
                        }

                        if ( v430 < (char *)v428 - 1 )
                        {
                          v93 = LZ4_read16_0(v429);
                          if ( v93 == LZ4_read16_0(v430) )
                          {
                            v430 += 2;
                            v429 += 2;
                          }
                        }

                        if ( v428 > (const BYTE *)v430 && *v429 == *v430 )
                        {
                          ++v430;
                        }

                        v90 = v430 - (char *)v427;
                      }

LABEL_xA1CBA:
                      v454 += v90;
                    }

                    if ( v471 )
                    {
                      v424 = v491;
                      v423 = v439;
                      v422 = v490;
                      v421 = v474;
                      v420 = 0;
                      v94 = v490 - v491;
                      if ( v490 - v491 < v474 - v439 )
                      {
                        v94 = v421 - v423;
                      }

                      v419 = v94;
                      while ( v419 < v420 && v424[v420 - 1] == v423[v420 - 1] )
                      {
                        --v420;
                      }

                      v95 = v420;
                    }
                    else
                    {
                      v95 = 0;
                    }

                    v438 = v95;
                    v454 -= v95;
                    if ( v488 < (int)v454 )
                    {
                      v488 = (int)v454;
                      *v487 = (int)&v479[v438 + ii - v478];
                      *v486 = &v491[v438];
                    }
                  }
                }
              }
              else
              {
                v453 = &v479[ii - v478];
                v74 = LZ4_read16_0(&v490[v488 - 1]);
                if ( v74 == LZ4_read16_0(&v453[v488 - (_DWORD)v471 - 1]) )
                {
                  v75 = LZ4_read32_0(v453);
                  if ( v468 == v75 )
                  {
                    if ( v471 )
                    {
                      v452 = v491;
                      v451 = v453;
                      v450 = v490;
                      v449 = v479;
                      v448 = 0;
                      v76 = v490 - v491;
                      if ( v490 - v491 < v479 - v453 )
                      {
                        v76 = v449 - v451;
                      }

                      v447 = v76;
                      while ( v447 < v448 && v452[v448 - 1] == v451[v448 - 1] )
                      {
                        --v448;
                      }

                      v77 = v448;
                    }
                    else
                    {
                      v77 = 0;
                    }

                    v446 = v77;
                    v445 = (char *)(v491 + 4);
                    v444 = (char *)(v453 + 4);
                    v443 = v489;
                    v442 = (char *)(v491 + 4);
                    if ( v491 + 4 >= v489 - 3 )
                    {
LABEL_xA1758:
                      while ( v445 < (char *)v443 - 3 )
                      {
                        v80 = LZ4_read_ARCH_0(v444);
                        v440 = LZ4_read_ARCH_0(v445) ^ v80;
                        if ( v440 )
                        {
                          v81 = LZ4_NbCommonBytes_0(v440);
                          v445 += v81;
                          v79 = (char *)(v445 - v442);
                          goto LABEL_xA1800;
                        }

                        v445 += 4;
                        v444 += 4;
                      }

                      if ( v445 < (char *)v443 - 1 )
                      {
                        v82 = LZ4_read16_0(v444);
                        if ( v82 == LZ4_read16_0(v445) )
                        {
                          v445 += 2;
                          v444 += 2;
                        }
                      }

                      if ( v443 > (const BYTE *)v445 && *v444 == *v445 )
                      {
                        ++v445;
                      }

                      v79 = (char *)(v445 - v442);
                    }
                    else
                    {
                      v78 = LZ4_read_ARCH_0(v444);
                      v441 = LZ4_read_ARCH_0(v445) ^ v78;
                      if ( !v441 )
                      {
                        v445 += 4;
                        v444 += 4;
                        goto LABEL_xA1758;
                      }

                      v79 = (char *)LZ4_NbCommonBytes_0(v441);
                    }

LABEL_xA1800:
                    v454 = &v79[-v446 + 4];
                    if ( v488 < (int)v454 )
                    {
                      v488 = (int)v454;
                      *v487 = (int)&v453[v446];
                      *v486 = &v491[v446];
                    }
                  }
                }
              }
            }

            if ( v454 != (char *)v488 )
            {
              goto LABEL_xA1F52;
            }

            if ( v477 < ii + v488 )
            {
              goto LABEL_xA1F52;
            }

            v418 = 4;
            v417 = 1;
            v416 = v488 - 3;
            v415 = 1;
            v414 = 16;
            for ( n = 0; v416 > n; n += v415 )
            {
              v412 = v482[(unsigned __int16)(n + ii)];
              v96 = v414++;
              v415 = v96 >> v418;
              if ( v412 > v417 )
              {
                v417 = v412;
                v469 = n;
                v414 = 1 << v418;
              }
            }

            if ( v417 > 1 )
            {
              if ( ii < v417 )
              {
                break;
              }

              ii -= v417;
            }
            else
            {
LABEL_xA1F52:
              v411 = v482[(unsigned __int16)ii];
              if ( v411 != 1 )
              {
                goto LABEL_xA23BC;
              }

              if ( v469 )
              {
                goto LABEL_xA23BC;
              }

              v410 = ii - 1;
              if ( !v467 )
              {
                if ( (unsigned __int8)v468 == HIBYTE(v468) && (unsigned __int16)v468 == HIWORD(v468) )
                {
                  v467 = 2;
                  v466 = LZ4HC_countPattern(v491 + 4, v489, v468) + 4;
                }
                else
                {
                  v467 = 1;
                }
              }

              if ( v467 != 2 )
              {
                goto LABEL_xA23BC;
              }

              if ( v475 > v410 )
              {
                goto LABEL_xA23BC;
              }

              if ( !LZ4HC_protectDictEnd(v478, v410) )
              {
                goto LABEL_xA23BC;
              }

              v409 = v478 > v410;
              v97 = v478 <= v410 ? &v479[-v478] : &v474[-v473];
              v408 = &v97[v410];
              v98 = LZ4_read32_0(&v97[v410]);
              if ( v468 == v98 )
              {
                if ( v409 )
                {
                  v99 = v472;
                }
                else
                {
                  v99 = v489;
                }

                v407 = v99;
                v406 = LZ4HC_countPattern(v408 + 4, v99, v468) + 4;
                if ( v409 && v407 == &v408[v406] )
                {
                  v405 = LZ4HC_rotatePattern(v406, v468);
                  v100 = LZ4HC_countPattern(v479, v489, v405);
                  v406 += v100;
                }

                if ( v409 )
                {
                  v101 = v474;
                }
                else
                {
                  v101 = v479;
                }

                v404 = v101;
                v403 = LZ4HC_reverseCountPattern(v408, v101, v468);
                if ( !v409 && v479 == &v408[-v403] && v478 > v473 )
                {
                  v402 = LZ4HC_rotatePattern(-v403, v468);
                  v102 = LZ4HC_reverseCountPattern(v472, v474, v402);
                  v403 += v102;
                }

                v103 = v410 - v403;
                if ( v410 - v403 < v475 )
                {
                  v103 = v475;
                }

                v403 = v410 - v103;
                v401 = v406 + v410 - v103;
                if ( v401 < v466 || v406 > v466 )
                {
                  v399 = v410 - v403;
                  if ( LZ4HC_protectDictEnd(v478, v410 - v403) )
                  {
                    ii = v399;
                    if ( !v471 )
                    {
                      v104 = v466;
                      if ( v466 >= v401 )
                      {
                        v104 = v401;
                      }

                      v398 = v104;
                      if ( v104 > v488 )
                      {
                        if ( v491 - v479 + v478 - ii >= 65536 )
                        {
                          break;
                        }

                        v488 = v398;
                        *v487 = (int)&v479[ii - v478];
                        *v486 = v491;
                      }

                      v397 = v482[(unsigned __int16)ii];
                      if ( ii < v397 )
                      {
                        break;
                      }

                      ii -= v397;
                    }
                  }
                  else
                  {
                    ii = v478;
                  }
                }
                else
                {
                  v400 = v410 + v406 - v466;
                  if ( LZ4HC_protectDictEnd(v478, v400) )
                  {
                    ii = v400;
                  }
                  else
                  {
                    ii = v478;
                  }
                }
              }
              else
              {
LABEL_xA23BC:
                ii -= v482[(unsigned __int16)(v469 + ii)];
              }
            }
          }

          if ( v484 == usingDictCtxHc && v470 > 0 && v477 - v475 <= 65534 )
          {
            v396 = v480->dictLimit + v480->end - v480->prefixStart;
            v105 = LZ4HC_hashPtr(v491);
            v395 = v480->hashTable[v105];
            for ( ii = v475 + v395 - v396; v477 - ii < 65536; ii -= v378 )
            {
              if ( !v470-- )
              {
                break;
              }

              v394 = (char *)&v480->prefixStart[v395 - v480->dictLimit];
              v106 = LZ4_read32_0(v394);
              if ( v468 == v106 )
              {
                v393 = 0;
                v392 = &v491[v396 - v395];
                if ( v489 < v392 )
                {
                  v392 = v489;
                }

                v391 = (char *)(v491 + 4);
                v390 = v394 + 4;
                v389 = (unsigned int)v392;
                v388 = (char *)(v491 + 4);
                if ( v491 + 4 >= v392 - 3 )
                {
LABEL_xA2640:
                  while ( (unsigned int)v391 < v389 - 3 )
                  {
                    v109 = LZ4_read_ARCH_0(v390);
                    v386 = LZ4_read_ARCH_0(v391) ^ v109;
                    if ( v386 )
                    {
                      v110 = LZ4_NbCommonBytes_0(v386);
                      v391 += v110;
                      v108 = (char *)(v391 - v388);
                      goto LABEL_xA26E8;
                    }

                    v391 += 4;
                    v390 += 4;
                  }

                  if ( (unsigned int)v391 < v389 - 1 )
                  {
                    v111 = LZ4_read16_0(v390);
                    if ( v111 == LZ4_read16_0(v391) )
                    {
                      v391 += 2;
                      v390 += 2;
                    }
                  }

                  if ( v389 > (unsigned int)v391 && *v390 == *v391 )
                  {
                    ++v391;
                  }

                  v108 = (char *)(v391 - v388);
                }
                else
                {
                  v107 = LZ4_read_ARCH_0(v390);
                  v387 = LZ4_read_ARCH_0(v391) ^ v107;
                  if ( !v387 )
                  {
                    v391 += 4;
                    v390 += 4;
                    goto LABEL_xA2640;
                  }

                  v108 = (char *)LZ4_NbCommonBytes_0(v387);
                }

LABEL_xA26E8:
                v385 = v108 + 4;
                if ( v471 )
                {
                  v112 = v480->prefixStart;
                  v384 = v491;
                  v383 = v394;
                  v382 = v490;
                  v381 = v112;
                  v380 = 0;
                  v113 = v112 - (const LZ4_byte *)v394;
                  v114 = v490 - v491;
                  if ( v490 - v491 < v113 )
                  {
                    v114 = v381 - (const LZ4_byte *)v383;
                  }

                  v379 = v114;
                  while ( v379 < v380 && v384[v380 - 1] == (unsigned __int8)v383[v380 - 1] )
                  {
                    --v380;
                  }

                  v115 = v380;
                }
                else
                {
                  v115 = 0;
                }

                v393 = v115;
                v385 -= v115;
                if ( (int)v385 > v488 )
                {
                  v488 = (int)v385;
                  *v487 = (int)&v479[v393 + ii - v478];
                  *v486 = &v491[v393];
                }
              }

              v378 = v480->chainTable[(unsigned __int16)v395];
              v395 -= v378;
            }
          }

          v377 = v488;
          if ( v496 < v488 )
          {
            if ( v493 )
            {
              if ( v377 <= 36 && v377 > 18 )
              {
                v377 = 18;
              }
            }

            v201.len = v377;
            v201.off = (int)&v202[-v200];
            newMatch.off = (int)&v202[-v200];
            newMatch.len = v377;
          }
          else
          {
            newMatch = v201;
          }
        }
        else
        {
          v669 = ctx;
          v206 = curPtr;
          v376 = matchlimit;
          v375 = last_match_pos - cur;
          v374 = nbSearches;
          v373 = dict;
          v372 = favorDecSpeed;
          v204.off = 0;
          v204.len = 0;
          v203 = 0;
          v371 = ctx;
          v370 = curPtr;
          v369 = curPtr;
          v368 = matchlimit;
          v367 = last_match_pos - cur;
          v366 = &v203;
          v365 = &v206;
          v364 = nbSearches;
          v363 = dict;
          v362 = favorDecSpeed;
          v361 = ctx->chainTable;
          v360 = ctx;
          v359 = ctx->dictCtx;
          v358 = ctx->prefixStart;
          v357 = ctx->dictLimit;
          v356 = v357 + curPtr - v358;
          v117 = v356 < ctx->lowLimit + 65536;
          v355 = v117;
          if ( v117 )
          {
            v118 = v371->lowLimit;
          }
          else
          {
            v118 = v356 - 65535;
          }

          v354 = v118;
          v353 = v371->dictStart;
          v352 = v371->lowLimit;
          v351 = &v353[v357 - v352];
          v350 = (char *)(v370 - v369);
          v349 = v364;
          v348 = 0;
          v347 = LZ4_read32_0(v370);
          v346 = 0;
          v345 = 0;
          v344 = v371;
          v343 = v370;
          v342 = v371->chainTable;
          v341 = v371;
          v340 = v371->prefixStart;
          v339 = v371->dictLimit;
          v338 = (const BYTE *)(v339 + v370 - v340);
          for ( jj = v371->nextToUpdate; (unsigned int)v338 > jj; ++jj )
          {
            v336 = LZ4HC_hashPtr(&v340[jj - v339]);
            v335 = jj - v341->hashTable[v336];
            if ( v335 >= 65536 )
            {
              v335 = 65535;
            }

            v342[(unsigned __int16)jj] = v335;
            v341->hashTable[v336] = jj;
          }

          v344->nextToUpdate = (LZ4_u32)v338;
          v119 = LZ4HC_hashPtr(v370);
          mm = v360->hashTable[v119];
          while ( v354 <= mm && v349 > 0 )
          {
            v333 = nullptr;
            --v349;
            if ( v362 == favorCompressionRatio || v356 - mm > 7 )
            {
              if ( v357 > mm )
              {
                v318 = &v353[mm - v352];
                if ( mm <= v357 - 4 )
                {
                  v129 = LZ4_read32_0(v318);
                  if ( v347 == v129 )
                  {
                    v317 = 0;
                    v316 = &v370[v357 - mm];
                    if ( v368 < v316 )
                    {
                      v316 = v368;
                    }

                    v315 = (char *)(v370 + 4);
                    v314 = (char *)(v318 + 4);
                    v313 = (unsigned int)v316;
                    v312 = (char *)(v370 + 4);
                    if ( v370 + 4 >= v316 - 3 )
                    {
LABEL_xA321C:
                      while ( (unsigned int)v315 < v313 - 3 )
                      {
                        v132 = LZ4_read_ARCH_0(v314);
                        v310 = LZ4_read_ARCH_0(v315) ^ v132;
                        if ( v310 )
                        {
                          v133 = LZ4_NbCommonBytes_0(v310);
                          v315 += v133;
                          v131 = v315 - v312;
                          goto LABEL_xA32C4;
                        }

                        v315 += 4;
                        v314 += 4;
                      }

                      if ( (unsigned int)v315 < v313 - 1 )
                      {
                        v134 = LZ4_read16_0(v314);
                        if ( v134 == LZ4_read16_0(v315) )
                        {
                          v315 += 2;
                          v314 += 2;
                        }
                      }

                      if ( v313 > (unsigned int)v315 && *v314 == *v315 )
                      {
                        ++v315;
                      }

                      v131 = v315 - v312;
                    }
                    else
                    {
                      v130 = LZ4_read_ARCH_0(v314);
                      v311 = LZ4_read_ARCH_0(v315) ^ v130;
                      if ( !v311 )
                      {
                        v315 += 4;
                        v314 += 4;
                        goto LABEL_xA321C;
                      }

                      v131 = LZ4_NbCommonBytes_0(v311);
                    }

LABEL_xA32C4:
                    v333 = (char *)(v131 + 4);
                    if ( v316 == &v370[v131 + 4] && v368 > v316 )
                    {
                      v309 = &v333[(_DWORD)v370];
                      v308 = (char *)v358;
                      v307 = v368;
                      v306 = (const BYTE *)&v333[(_DWORD)v370];
                      if ( &v333[(int)v370] >= (char *)v368 - 3 )
                      {
                        goto LABEL_xA3418;
                      }

                      v135 = LZ4_read_ARCH_0(v308);
                      v305 = LZ4_read_ARCH_0(v309) ^ v135;
                      if ( v305 )
                      {
                        v136 = LZ4_NbCommonBytes_0(v305);
                      }
                      else
                      {
                        v309 += 4;
                        v308 += 4;

LABEL_xA3418:
                        while ( v309 < (char *)v307 - 3 )
                        {
                          v137 = LZ4_read_ARCH_0(v308);
                          v304 = LZ4_read_ARCH_0(v309) ^ v137;
                          if ( v304 )
                          {
                            v138 = LZ4_NbCommonBytes_0(v304);
                            v309 += v138;
                            v136 = v309 - (char *)v306;
                            goto LABEL_xA34C2;
                          }

                          v309 += 4;
                          v308 += 4;
                        }

                        if ( v309 < (char *)v307 - 1 )
                        {
                          v139 = LZ4_read16_0(v308);
                          if ( v139 == LZ4_read16_0(v309) )
                          {
                            v309 += 2;
                            v308 += 2;
                          }
                        }

                        if ( v307 > (const BYTE *)v309 && *v308 == *v309 )
                        {
                          ++v309;
                        }

                        v136 = v309 - (char *)v306;
                      }

LABEL_xA34C2:
                      v333 += v136;
                    }

                    if ( v350 )
                    {
                      v303 = v370;
                      v302 = v318;
                      v301 = v369;
                      v300 = v353;
                      v299 = 0;
                      v140 = v369 - v370;
                      if ( v369 - v370 < v353 - v318 )
                      {
                        v140 = v300 - v302;
                      }

                      v298 = v140;
                      while ( v298 < v299 && v303[v299 - 1] == v302[v299 - 1] )
                      {
                        --v299;
                      }

                      v141 = v299;
                    }
                    else
                    {
                      v141 = 0;
                    }

                    v317 = v141;
                    v333 -= v141;
                    if ( v367 < (int)v333 )
                    {
                      v367 = (int)v333;
                      *v366 = (int)&v358[v317 + mm - v357];
                      *v365 = &v370[v317];
                    }
                  }
                }
              }
              else
              {
                v332 = &v358[mm - v357];
                v120 = LZ4_read16_0(&v369[v367 - 1]);
                if ( v120 == LZ4_read16_0(&v332[v367 - (_DWORD)v350 - 1]) )
                {
                  v121 = LZ4_read32_0(v332);
                  if ( v347 == v121 )
                  {
                    if ( v350 )
                    {
                      v331 = v370;
                      v330 = v332;
                      v329 = v369;
                      v328 = v358;
                      v327 = 0;
                      v122 = v369 - v370;
                      if ( v369 - v370 < v358 - v332 )
                      {
                        v122 = v328 - v330;
                      }

                      v326 = v122;
                      while ( v326 < v327 && v331[v327 - 1] == v330[v327 - 1] )
                      {
                        --v327;
                      }

                      v123 = v327;
                    }
                    else
                    {
                      v123 = 0;
                    }

                    v325 = v123;
                    v324 = (char *)(v370 + 4);
                    v323 = (char *)(v332 + 4);
                    v322 = v368;
                    v321 = (char *)(v370 + 4);
                    if ( v370 + 4 >= v368 - 3 )
                    {
LABEL_xA2F60:
                      while ( v324 < (char *)v322 - 3 )
                      {
                        v126 = LZ4_read_ARCH_0(v323);
                        v319 = LZ4_read_ARCH_0(v324) ^ v126;
                        if ( v319 )
                        {
                          v127 = LZ4_NbCommonBytes_0(v319);
                          v324 += v127;
                          v125 = (char *)(v324 - v321);
                          goto LABEL_xA3008;
                        }

                        v324 += 4;
                        v323 += 4;
                      }

                      if ( v324 < (char *)v322 - 1 )
                      {
                        v128 = LZ4_read16_0(v323);
                        if ( v128 == LZ4_read16_0(v324) )
                        {
                          v324 += 2;
                          v323 += 2;
                        }
                      }

                      if ( v322 > (const BYTE *)v324 && *v323 == *v324 )
                      {
                        ++v324;
                      }

                      v125 = (char *)(v324 - v321);
                    }
                    else
                    {
                      v124 = LZ4_read_ARCH_0(v323);
                      v320 = LZ4_read_ARCH_0(v324) ^ v124;
                      if ( !v320 )
                      {
                        v324 += 4;
                        v323 += 4;
                        goto LABEL_xA2F60;
                      }

                      v125 = (char *)LZ4_NbCommonBytes_0(v320);
                    }

LABEL_xA3008:
                    v333 = &v125[-v325 + 4];
                    if ( v367 < (int)v333 )
                    {
                      v367 = (int)v333;
                      *v366 = (int)&v332[v325];
                      *v365 = &v370[v325];
                    }
                  }
                }
              }
            }

            if ( v333 != (char *)v367 )
            {
              goto LABEL_xA375A;
            }

            if ( v356 < mm + v367 )
            {
              goto LABEL_xA375A;
            }

            v297 = 4;
            v296 = 1;
            v295 = v367 - 3;
            v294 = 1;
            v293 = 16;
            for ( kk = 0; v295 > kk; kk += v294 )
            {
              v291 = v361[(unsigned __int16)(kk + mm)];
              v142 = v293++;
              v294 = v142 >> v297;
              if ( v291 > v296 )
              {
                v296 = v291;
                v348 = kk;
                v293 = 1 << v297;
              }
            }

            if ( v296 > 1 )
            {
              if ( mm < v296 )
              {
                break;
              }

              mm -= v296;
            }
            else
            {
LABEL_xA375A:
              v290 = v361[(unsigned __int16)mm];
              if ( v290 != 1 )
              {
                goto LABEL_xA3BC4;
              }

              if ( v348 )
              {
                goto LABEL_xA3BC4;
              }

              v289 = mm - 1;
              if ( !v346 )
              {
                if ( (unsigned __int8)v347 == HIBYTE(v347) && (unsigned __int16)v347 == HIWORD(v347) )
                {
                  v346 = 2;
                  v345 = LZ4HC_countPattern(v370 + 4, v368, v347) + 4;
                }
                else
                {
                  v346 = 1;
                }
              }

              if ( v346 != 2 )
              {
                goto LABEL_xA3BC4;
              }

              if ( v354 > v289 )
              {
                goto LABEL_xA3BC4;
              }

              if ( !LZ4HC_protectDictEnd(v357, v289) )
              {
                goto LABEL_xA3BC4;
              }

              v288 = v357 > v289;
              v143 = v357 <= v289 ? &v358[-v357] : &v353[-v352];
              v287 = &v143[v289];
              v144 = LZ4_read32_0(&v143[v289]);
              if ( v347 == v144 )
              {
                if ( v288 )
                {
                  v145 = v351;
                }
                else
                {
                  v145 = v368;
                }

                v286 = v145;
                v285 = LZ4HC_countPattern(v287 + 4, v145, v347) + 4;
                if ( v288 && v286 == &v287[v285] )
                {
                  v284 = LZ4HC_rotatePattern(v285, v347);
                  v146 = LZ4HC_countPattern(v358, v368, v284);
                  v285 += v146;
                }

                if ( v288 )
                {
                  v147 = v353;
                }
                else
                {
                  v147 = v358;
                }

                v283 = v147;
                v282 = LZ4HC_reverseCountPattern(v287, v147, v347);
                if ( !v288 && v358 == &v287[-v282] && v357 > v352 )
                {
                  v281 = LZ4HC_rotatePattern(-v282, v347);
                  v148 = LZ4HC_reverseCountPattern(v351, v353, v281);
                  v282 += v148;
                }

                v149 = v289 - v282;
                if ( v289 - v282 < v354 )
                {
                  v149 = v354;
                }

                v282 = v289 - v149;
                v280 = v285 + v289 - v149;
                if ( v280 < v345 || v285 > v345 )
                {
                  v278 = v289 - v282;
                  if ( LZ4HC_protectDictEnd(v357, v289 - v282) )
                  {
                    mm = v278;
                    if ( !v350 )
                    {
                      v150 = v345;
                      if ( v345 >= v280 )
                      {
                        v150 = v280;
                      }

                      v277 = v150;
                      if ( v150 > v367 )
                      {
                        if ( v370 - v358 + v357 - mm >= 65536 )
                        {
                          break;
                        }

                        v367 = v277;
                        *v366 = (int)&v358[mm - v357];
                        *v365 = v370;
                      }

                      v276 = v361[(unsigned __int16)mm];
                      if ( mm < v276 )
                      {
                        break;
                      }

                      mm -= v276;
                    }
                  }
                  else
                  {
                    mm = v357;
                  }
                }
                else
                {
                  v279 = v289 + v285 - v345;
                  if ( LZ4HC_protectDictEnd(v357, v279) )
                  {
                    mm = v279;
                  }
                  else
                  {
                    mm = v357;
                  }
                }
              }
              else
              {
LABEL_xA3BC4:
                mm -= v361[(unsigned __int16)(v348 + mm)];
              }
            }
          }

          if ( v363 == usingDictCtxHc && v349 > 0 && v356 - v354 <= 65534 )
          {
            v275 = v359->dictLimit + v359->end - v359->prefixStart;
            v151 = LZ4HC_hashPtr(v370);
            v274 = v359->hashTable[v151];
            for ( mm = v354 + v274 - v275; v356 - mm < 65536; mm -= v257 )
            {
              if ( !v349-- )
              {
                break;
              }

              v273 = (char *)&v359->prefixStart[v274 - v359->dictLimit];
              v152 = LZ4_read32_0(v273);
              if ( v347 == v152 )
              {
                v272 = 0;
                v271 = &v370[v275 - v274];
                if ( v368 < v271 )
                {
                  v271 = v368;
                }

                v270 = (char *)(v370 + 4);
                v269 = v273 + 4;
                v268 = (unsigned int)v271;
                v267 = (char *)(v370 + 4);
                if ( v370 + 4 >= v271 - 3 )
                {
LABEL_xA3E48:
                  while ( (unsigned int)v270 < v268 - 3 )
                  {
                    v155 = LZ4_read_ARCH_0(v269);
                    v265 = LZ4_read_ARCH_0(v270) ^ v155;
                    if ( v265 )
                    {
                      v156 = LZ4_NbCommonBytes_0(v265);
                      v270 += v156;
                      v154 = (char *)(v270 - v267);
                      goto LABEL_xA3EF0;
                    }

                    v270 += 4;
                    v269 += 4;
                  }

                  if ( (unsigned int)v270 < v268 - 1 )
                  {
                    v157 = LZ4_read16_0(v269);
                    if ( v157 == LZ4_read16_0(v270) )
                    {
                      v270 += 2;
                      v269 += 2;
                    }
                  }

                  if ( v268 > (unsigned int)v270 && *v269 == *v270 )
                  {
                    ++v270;
                  }

                  v154 = (char *)(v270 - v267);
                }
                else
                {
                  v153 = LZ4_read_ARCH_0(v269);
                  v266 = LZ4_read_ARCH_0(v270) ^ v153;
                  if ( !v266 )
                  {
                    v270 += 4;
                    v269 += 4;
                    goto LABEL_xA3E48;
                  }

                  v154 = (char *)LZ4_NbCommonBytes_0(v266);
                }

LABEL_xA3EF0:
                v264 = v154 + 4;
                if ( v350 )
                {
                  v158 = v359->prefixStart;
                  v263 = v370;
                  v262 = v273;
                  v261 = v369;
                  v260 = v158;
                  v259 = 0;
                  v159 = v158 - (const LZ4_byte *)v273;
                  v160 = v369 - v370;
                  if ( v369 - v370 < v159 )
                  {
                    v160 = v260 - (const LZ4_byte *)v262;
                  }

                  v258 = v160;
                  while ( v258 < v259 && v263[v259 - 1] == (unsigned __int8)v262[v259 - 1] )
                  {
                    --v259;
                  }

                  v161 = v259;
                }
                else
                {
                  v161 = 0;
                }

                v272 = v161;
                v264 -= v161;
                if ( (int)v264 > v367 )
                {
                  v367 = (int)v264;
                  *v366 = (int)&v358[v272 + mm - v357];
                  *v365 = &v370[v272];
                }
              }

              v257 = v359->chainTable[(unsigned __int16)v274];
              v274 -= v257;
            }
          }

          v256 = v367;
          if ( v375 < v367 )
          {
            if ( v372 )
            {
              if ( v256 <= 36 && v256 > 18 )
              {
                v256 = 18;
              }
            }

            v204.len = v256;
            v204.off = (int)&v206[-v203];
            v205.off = (int)&v206[-v203];
            v205.len = v256;
          }
          else
          {
            v205 = v204;
          }

          newMatch = v205;
        }

        if ( newMatch.len )
        {
          if ( newMatch.len > sufficient_len || cur + newMatch.len >= 4096 )
          {
            best_mlen = newMatch.len;
            best_off = newMatch.off;
            last_match_pos = cur + 1;
            goto encode;
          }

          baseLitlen = opt[cur].litlen;
          for ( litlen = 1; litlen <= 3; ++litlen )
          {
            v163 = opt[cur].price;
            v665 = baseLitlen;
            v254 = baseLitlen;
            if ( baseLitlen > 14 )
            {
              v254 += (v665 - 15) / 255 + 1;
            }

            v164 = v163 - v254;
            v668 = litlen + baseLitlen;
            v255 = litlen + baseLitlen;
            if ( litlen + baseLitlen > 14 )
            {
              v255 += (v668 - 15) / 255 + 1;
            }

            price = v255 + v164;
            pos = litlen + cur;
            if ( opt[litlen + cur].price > v255 + v164 )
            {
              opt[pos].mlen = 1;
              opt[pos].off = 0;
              opt[pos].litlen = litlen + baseLitlen;
              opt[pos].price = price;
            }
          }

          matchML_0 = newMatch.len;
          for ( ml = 4; ml <= matchML_0; ++ml )
          {
            pos_0 = ml + cur;
            offset_0 = newMatch.off;
            if ( opt[cur].mlen == 1 )
            {
              ll = opt[cur].litlen;
              if ( cur <= ll )
              {
                v165 = 0;
              }
              else
              {
                v165 = opt[cur - ll].price;
              }

              v666 = ll;
              v253 = ml;
              v252 = 3;
              v251 = ll;
              v250 = ll;
              if ( ll > 14 )
              {
                v250 += (v251 - 15) / 255 + 1;
              }

              v252 += v250;
              if ( v253 > 18 )
              {
                v252 += (v253 - 19) / 255 + 1;
              }

              price_0 = v252 + v165;
            }
            else
            {
              ll = 0;
              v166 = opt[cur].price;
              v659 = 0;
              v249 = ml;
              v248 = 3;
              v247 = 0;
              v246 = 0;
              if ( ml > 18 )
              {
                v248 += (v249 - 19) / 255 + 1;
              }

              price_0 = v248 + v166;
            }

            if ( last_match_pos + 3 < pos_0 || opt[pos_0].price - favorDecSpeed >= price_0 )
            {
              if ( ml == matchML_0 && last_match_pos < pos_0 )
              {
                last_match_pos = pos_0;
              }

              opt[pos_0].mlen = ml;
              opt[pos_0].off = offset_0;
              opt[pos_0].litlen = ll;
              opt[pos_0].price = price_0;
            }
          }

          for ( addLit_0 = 1; addLit_0 <= 3; ++addLit_0 )
          {
            opt[addLit_0 + last_match_pos].mlen = 1;
            opt[addLit_0 + last_match_pos].off = 0;
            opt[addLit_0 + last_match_pos].litlen = addLit_0;
            v167 = opt[last_match_pos].price;
            v658 = addLit_0;
            v245 = addLit_0;
            if ( addLit_0 > 14 )
            {
              v245 += (v658 - 15) / 255 + 1;
            }

            opt[addLit_0 + last_match_pos].price = v245 + v167;
          }
        }
      }
    }

    break;
  }

  lastRunSize = iend - anchor;
  llAdd = (iend - anchor + 240) / 255u;
  totalSize = llAdd + iend - anchor + 1;
  if ( limit == fillOutput )
  {
    oend += 5;
  }

  if ( limit && &op[totalSize] > oend )
  {
    if ( limit == limitedOutput )
    {
      retval = 0;
      goto _return_label;
    }

    llAdd = (unsigned int)(oend - op + 240) >> 8;
    lastRunSize = oend - op - 1 - llAdd;
  }

  ip = &anchor[lastRunSize];
  if ( lastRunSize <= 14 )
  {
    v183 = op++;
    *v183 = 16 * lastRunSize;
  }
  else
  {
    accumulator = lastRunSize - 15;
    v180 = op++;
    *v180 = -16;
    while ( accumulator > 254 )
    {
      v181 = op++;
      *v181 = -1;
      accumulator -= 255;
    }

    v182 = op++;
    *v182 = accumulator;
  }

  memcpy(op, anchor, lastRunSize);
  op += lastRunSize;
  *srcSizePtr = ip - (const BYTE *)source;
  retval = op - (BYTE *)dst;

_return_label:
  free(opt);
  return retval;
}
