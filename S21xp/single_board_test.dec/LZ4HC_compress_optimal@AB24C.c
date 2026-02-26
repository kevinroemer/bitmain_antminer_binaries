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
  char *v25; // r3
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
  BYTE *v39; // r3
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
  const BYTE **v230; // [sp+A4h] [bp+A4h]
  unsigned int v231; // [sp+A8h] [bp+A8h]
  const BYTE *v232; // [sp+ACh] [bp+ACh]
  _DWORD *v233; // [sp+B0h] [bp+B0h]
  char *v234; // [sp+B4h] [bp+B4h]
  const BYTE *v235; // [sp+B8h] [bp+B8h]
  _DWORD *v236; // [sp+BCh] [bp+BCh]
  unsigned int v237; // [sp+C0h] [bp+C0h]
  unsigned int v238; // [sp+C4h] [bp+C4h]
  BYTE *v239; // [sp+C8h] [bp+C8h]
  BYTE *v240; // [sp+CCh] [bp+CCh]
  limitedOutput_directive v241; // [sp+D0h] [bp+D0h]
  const BYTE *v242; // [sp+D4h] [bp+D4h]
  int v243; // [sp+D8h] [bp+D8h]
  const BYTE **v244; // [sp+DCh] [bp+DCh]
  void **v245; // [sp+E0h] [bp+E0h]
  const BYTE **v246; // [sp+E4h] [bp+E4h]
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
  int v260; // [sp+11Ch] [bp+11Ch]
  int v261; // [sp+120h] [bp+120h]
  int v262; // [sp+124h] [bp+124h]
  int v263; // [sp+128h] [bp+128h]
  int v264; // [sp+12Ch] [bp+12Ch]
  int v265; // [sp+130h] [bp+130h]
  int v266; // [sp+134h] [bp+134h]
  const LZ4_byte *v267; // [sp+138h] [bp+138h]
  const BYTE *v268; // [sp+13Ch] [bp+13Ch]
  char *v269; // [sp+140h] [bp+140h]
  const BYTE *v270; // [sp+144h] [bp+144h]
  char *v271; // [sp+148h] [bp+148h]
  reg_t v272; // [sp+14Ch] [bp+14Ch]
  reg_t v273; // [sp+150h] [bp+150h]
  char *v274; // [sp+154h] [bp+154h]
  unsigned int v275; // [sp+158h] [bp+158h]
  char *v276; // [sp+15Ch] [bp+15Ch]
  char *v277; // [sp+160h] [bp+160h]
  const BYTE *v278; // [sp+164h] [bp+164h]
  int v279; // [sp+168h] [bp+168h]
  char *v280; // [sp+16Ch] [bp+16Ch]
  LZ4_u32 v281; // [sp+170h] [bp+170h]
  int v282; // [sp+174h] [bp+174h]
  U32 v283; // [sp+178h] [bp+178h]
  int v284; // [sp+17Ch] [bp+17Ch]
  U32 v285; // [sp+180h] [bp+180h]
  U32 v286; // [sp+184h] [bp+184h]
  unsigned int v287; // [sp+188h] [bp+188h]
  U32 v288; // [sp+18Ch] [bp+18Ch]
  unsigned int v289; // [sp+190h] [bp+190h]
  const BYTE *v290; // [sp+194h] [bp+194h]
  U32 v291; // [sp+198h] [bp+198h]
  size_t v292; // [sp+19Ch] [bp+19Ch]
  const BYTE *v293; // [sp+1A0h] [bp+1A0h]
  const BYTE *v294; // [sp+1A4h] [bp+1A4h]
  _BOOL4 v295; // [sp+1A8h] [bp+1A8h]
  U32 v296; // [sp+1ACh] [bp+1ACh]
  int v297; // [sp+1B0h] [bp+1B0h]
  unsigned int v298; // [sp+1B4h] [bp+1B4h]
  int kk; // [sp+1B8h] [bp+1B8h]
  int v300; // [sp+1BCh] [bp+1BCh]
  int v301; // [sp+1C0h] [bp+1C0h]
  int v302; // [sp+1C4h] [bp+1C4h]
  unsigned int v303; // [sp+1C8h] [bp+1C8h]
  int v304; // [sp+1CCh] [bp+1CCh]
  int v305; // [sp+1D0h] [bp+1D0h]
  int v306; // [sp+1D4h] [bp+1D4h]
  const BYTE *v307; // [sp+1D8h] [bp+1D8h]
  const BYTE *v308; // [sp+1DCh] [bp+1DCh]
  const BYTE *v309; // [sp+1E0h] [bp+1E0h]
  const BYTE *v310; // [sp+1E4h] [bp+1E4h]
  reg_t v311; // [sp+1E8h] [bp+1E8h]
  reg_t v312; // [sp+1ECh] [bp+1ECh]
  const BYTE *v313; // [sp+1F0h] [bp+1F0h]
  const BYTE *v314; // [sp+1F4h] [bp+1F4h]
  char *v315; // [sp+1F8h] [bp+1F8h]
  char *v316; // [sp+1FCh] [bp+1FCh]
  reg_t v317; // [sp+200h] [bp+200h]
  reg_t v318; // [sp+204h] [bp+204h]
  char *v319; // [sp+208h] [bp+208h]
  unsigned int v320; // [sp+20Ch] [bp+20Ch]
  char *v321; // [sp+210h] [bp+210h]
  char *v322; // [sp+214h] [bp+214h]
  const BYTE *v323; // [sp+218h] [bp+218h]
  int v324; // [sp+21Ch] [bp+21Ch]
  const BYTE *v325; // [sp+220h] [bp+220h]
  reg_t v326; // [sp+224h] [bp+224h]
  reg_t v327; // [sp+228h] [bp+228h]
  char *v328; // [sp+22Ch] [bp+22Ch]
  const BYTE *v329; // [sp+230h] [bp+230h]
  char *v330; // [sp+234h] [bp+234h]
  char *v331; // [sp+238h] [bp+238h]
  int v332; // [sp+23Ch] [bp+23Ch]
  int v333; // [sp+240h] [bp+240h]
  int v334; // [sp+244h] [bp+244h]
  const BYTE *v335; // [sp+248h] [bp+248h]
  const BYTE *v336; // [sp+24Ch] [bp+24Ch]
  const BYTE *v337; // [sp+250h] [bp+250h]
  const BYTE *v338; // [sp+254h] [bp+254h]
  const BYTE *v339; // [sp+258h] [bp+258h]
  char *v340; // [sp+25Ch] [bp+25Ch]
  U32 mm; // [sp+260h] [bp+260h]
  unsigned int v342; // [sp+264h] [bp+264h]
  U32 v343; // [sp+268h] [bp+268h]
  LZ4_u32 jj; // [sp+26Ch] [bp+26Ch]
  const BYTE *v345; // [sp+270h] [bp+270h]
  LZ4_u32 v346; // [sp+274h] [bp+274h]
  const LZ4_byte *v347; // [sp+278h] [bp+278h]
  LZ4HC_CCtx_internal *v348; // [sp+27Ch] [bp+27Ch]
  LZ4_u16 *v349; // [sp+280h] [bp+280h]
  const BYTE *v350; // [sp+284h] [bp+284h]
  LZ4HC_CCtx_internal *v351; // [sp+288h] [bp+288h]
  unsigned int v352; // [sp+28Ch] [bp+28Ch]
  int v353; // [sp+290h] [bp+290h]
  U32 v354; // [sp+294h] [bp+294h]
  int v355; // [sp+298h] [bp+298h]
  int v356; // [sp+29Ch] [bp+29Ch]
  char *v357; // [sp+2A0h] [bp+2A0h]
  const BYTE *v358; // [sp+2A4h] [bp+2A4h]
  LZ4_u32 v359; // [sp+2A8h] [bp+2A8h]
  const BYTE *v360; // [sp+2ACh] [bp+2ACh]
  U32 v361; // [sp+2B0h] [bp+2B0h]
  _BOOL4 v362; // [sp+2B4h] [bp+2B4h]
  LZ4_u32 v363; // [sp+2B8h] [bp+2B8h]
  U32 v364; // [sp+2BCh] [bp+2BCh]
  const BYTE *v365; // [sp+2C0h] [bp+2C0h]
  const LZ4HC_CCtx_internal *v366; // [sp+2C4h] [bp+2C4h]
  LZ4HC_CCtx_internal *v367; // [sp+2C8h] [bp+2C8h]
  LZ4_u16 *v368; // [sp+2CCh] [bp+2CCh]
  HCfavor_e v369; // [sp+2D0h] [bp+2D0h]
  dictCtx_directive v370; // [sp+2D4h] [bp+2D4h]
  int v371; // [sp+2D8h] [bp+2D8h]
  const BYTE **v372; // [sp+2DCh] [bp+2DCh]
  int *v373; // [sp+2E0h] [bp+2E0h]
  int v374; // [sp+2E4h] [bp+2E4h]
  const BYTE *v375; // [sp+2E8h] [bp+2E8h]
  const BYTE *v376; // [sp+2ECh] [bp+2ECh]
  const BYTE *v377; // [sp+2F0h] [bp+2F0h]
  LZ4HC_CCtx_internal *v378; // [sp+2F4h] [bp+2F4h]
  HCfavor_e v379; // [sp+2F8h] [bp+2F8h]
  dictCtx_directive v380; // [sp+2FCh] [bp+2FCh]
  int v381; // [sp+300h] [bp+300h]
  int v382; // [sp+304h] [bp+304h]
  const BYTE *v383; // [sp+308h] [bp+308h]
  LZ4HC_CCtx_internal *v384; // [sp+30Ch] [bp+30Ch]
  int v385; // [sp+310h] [bp+310h]
  int v386; // [sp+314h] [bp+314h]
  int v387; // [sp+318h] [bp+318h]
  int v388; // [sp+31Ch] [bp+31Ch]
  const LZ4_byte *v389; // [sp+320h] [bp+320h]
  const BYTE *v390; // [sp+324h] [bp+324h]
  char *v391; // [sp+328h] [bp+328h]
  const BYTE *v392; // [sp+32Ch] [bp+32Ch]
  char *v393; // [sp+330h] [bp+330h]
  reg_t v394; // [sp+334h] [bp+334h]
  reg_t v395; // [sp+338h] [bp+338h]
  char *v396; // [sp+33Ch] [bp+33Ch]
  unsigned int v397; // [sp+340h] [bp+340h]
  char *v398; // [sp+344h] [bp+344h]
  char *v399; // [sp+348h] [bp+348h]
  const BYTE *v400; // [sp+34Ch] [bp+34Ch]
  int v401; // [sp+350h] [bp+350h]
  char *v402; // [sp+354h] [bp+354h]
  LZ4_u32 v403; // [sp+358h] [bp+358h]
  int v404; // [sp+35Ch] [bp+35Ch]
  U32 v405; // [sp+360h] [bp+360h]
  int v406; // [sp+364h] [bp+364h]
  U32 v407; // [sp+368h] [bp+368h]
  U32 v408; // [sp+36Ch] [bp+36Ch]
  unsigned int v409; // [sp+370h] [bp+370h]
  U32 v410; // [sp+374h] [bp+374h]
  unsigned int v411; // [sp+378h] [bp+378h]
  const BYTE *v412; // [sp+37Ch] [bp+37Ch]
  U32 v413; // [sp+380h] [bp+380h]
  size_t v414; // [sp+384h] [bp+384h]
  const BYTE *v415; // [sp+388h] [bp+388h]
  const BYTE *v416; // [sp+38Ch] [bp+38Ch]
  _BOOL4 v417; // [sp+390h] [bp+390h]
  U32 v418; // [sp+394h] [bp+394h]
  int v419; // [sp+398h] [bp+398h]
  unsigned int v420; // [sp+39Ch] [bp+39Ch]
  int n; // [sp+3A0h] [bp+3A0h]
  int v422; // [sp+3A4h] [bp+3A4h]
  int v423; // [sp+3A8h] [bp+3A8h]
  int v424; // [sp+3ACh] [bp+3ACh]
  unsigned int v425; // [sp+3B0h] [bp+3B0h]
  int v426; // [sp+3B4h] [bp+3B4h]
  int v427; // [sp+3B8h] [bp+3B8h]
  int v428; // [sp+3BCh] [bp+3BCh]
  const BYTE *v429; // [sp+3C0h] [bp+3C0h]
  const BYTE *v430; // [sp+3C4h] [bp+3C4h]
  const BYTE *v431; // [sp+3C8h] [bp+3C8h]
  const BYTE *v432; // [sp+3CCh] [bp+3CCh]
  reg_t v433; // [sp+3D0h] [bp+3D0h]
  reg_t v434; // [sp+3D4h] [bp+3D4h]
  const BYTE *v435; // [sp+3D8h] [bp+3D8h]
  const BYTE *v436; // [sp+3DCh] [bp+3DCh]
  char *v437; // [sp+3E0h] [bp+3E0h]
  char *v438; // [sp+3E4h] [bp+3E4h]
  reg_t v439; // [sp+3E8h] [bp+3E8h]
  reg_t v440; // [sp+3ECh] [bp+3ECh]
  char *v441; // [sp+3F0h] [bp+3F0h]
  unsigned int v442; // [sp+3F4h] [bp+3F4h]
  char *v443; // [sp+3F8h] [bp+3F8h]
  char *v444; // [sp+3FCh] [bp+3FCh]
  const BYTE *v445; // [sp+400h] [bp+400h]
  int v446; // [sp+404h] [bp+404h]
  const BYTE *v447; // [sp+408h] [bp+408h]
  reg_t v448; // [sp+40Ch] [bp+40Ch]
  reg_t v449; // [sp+410h] [bp+410h]
  char *v450; // [sp+414h] [bp+414h]
  const BYTE *v451; // [sp+418h] [bp+418h]
  char *v452; // [sp+41Ch] [bp+41Ch]
  char *v453; // [sp+420h] [bp+420h]
  int v454; // [sp+424h] [bp+424h]
  int v455; // [sp+428h] [bp+428h]
  int v456; // [sp+42Ch] [bp+42Ch]
  const BYTE *v457; // [sp+430h] [bp+430h]
  const BYTE *v458; // [sp+434h] [bp+434h]
  const BYTE *v459; // [sp+438h] [bp+438h]
  const BYTE *v460; // [sp+43Ch] [bp+43Ch]
  const BYTE *v461; // [sp+440h] [bp+440h]
  char *v462; // [sp+444h] [bp+444h]
  U32 ii; // [sp+448h] [bp+448h]
  unsigned int v464; // [sp+44Ch] [bp+44Ch]
  U32 v465; // [sp+450h] [bp+450h]
  LZ4_u32 m; // [sp+454h] [bp+454h]
  const BYTE *v467; // [sp+458h] [bp+458h]
  LZ4_u32 v468; // [sp+45Ch] [bp+45Ch]
  const LZ4_byte *v469; // [sp+460h] [bp+460h]
  LZ4HC_CCtx_internal *v470; // [sp+464h] [bp+464h]
  LZ4_u16 *v471; // [sp+468h] [bp+468h]
  const BYTE *v472; // [sp+46Ch] [bp+46Ch]
  LZ4HC_CCtx_internal *v473; // [sp+470h] [bp+470h]
  unsigned int v474; // [sp+474h] [bp+474h]
  int v475; // [sp+478h] [bp+478h]
  U32 v476; // [sp+47Ch] [bp+47Ch]
  int v477; // [sp+480h] [bp+480h]
  int v478; // [sp+484h] [bp+484h]
  char *v479; // [sp+488h] [bp+488h]
  const BYTE *v480; // [sp+48Ch] [bp+48Ch]
  LZ4_u32 v481; // [sp+490h] [bp+490h]
  const BYTE *v482; // [sp+494h] [bp+494h]
  U32 v483; // [sp+498h] [bp+498h]
  _BOOL4 v484; // [sp+49Ch] [bp+49Ch]
  LZ4_u32 v485; // [sp+4A0h] [bp+4A0h]
  U32 v486; // [sp+4A4h] [bp+4A4h]
  const BYTE *v487; // [sp+4A8h] [bp+4A8h]
  const LZ4HC_CCtx_internal *v488; // [sp+4ACh] [bp+4ACh]
  LZ4HC_CCtx_internal *v489; // [sp+4B0h] [bp+4B0h]
  LZ4_u16 *v490; // [sp+4B4h] [bp+4B4h]
  HCfavor_e v491; // [sp+4B8h] [bp+4B8h]
  dictCtx_directive v492; // [sp+4BCh] [bp+4BCh]
  int v493; // [sp+4C0h] [bp+4C0h]
  const BYTE **v494; // [sp+4C4h] [bp+4C4h]
  int *v495; // [sp+4C8h] [bp+4C8h]
  int v496; // [sp+4CCh] [bp+4CCh]
  const BYTE *v497; // [sp+4D0h] [bp+4D0h]
  const BYTE *v498; // [sp+4D4h] [bp+4D4h]
  const BYTE *v499; // [sp+4D8h] [bp+4D8h]
  LZ4HC_CCtx_internal *v500; // [sp+4DCh] [bp+4DCh]
  HCfavor_e v501; // [sp+4E0h] [bp+4E0h]
  dictCtx_directive v502; // [sp+4E4h] [bp+4E4h]
  int v503; // [sp+4E8h] [bp+4E8h]
  int v504; // [sp+4ECh] [bp+4ECh]
  const BYTE *v505; // [sp+4F0h] [bp+4F0h]
  LZ4HC_CCtx_internal *v506; // [sp+4F4h] [bp+4F4h]
  int v507; // [sp+4F8h] [bp+4F8h]
  int v508; // [sp+4FCh] [bp+4FCh]
  int v509; // [sp+500h] [bp+500h]
  int v510; // [sp+504h] [bp+504h]
  int v511; // [sp+508h] [bp+508h]
  int v512; // [sp+50Ch] [bp+50Ch]
  int v513; // [sp+510h] [bp+510h]
  int v514; // [sp+514h] [bp+514h]
  int v515; // [sp+518h] [bp+518h]
  unsigned int v516; // [sp+51Ch] [bp+51Ch]
  const BYTE *v517; // [sp+520h] [bp+520h]
  _DWORD *v518; // [sp+524h] [bp+524h]
  char *v519; // [sp+528h] [bp+528h]
  const BYTE *v520; // [sp+52Ch] [bp+52Ch]
  _DWORD *v521; // [sp+530h] [bp+530h]
  unsigned int v522; // [sp+534h] [bp+534h]
  unsigned int v523; // [sp+538h] [bp+538h]
  BYTE *v524; // [sp+53Ch] [bp+53Ch]
  BYTE *v525; // [sp+540h] [bp+540h]
  limitedOutput_directive v526; // [sp+544h] [bp+544h]
  const BYTE *v527; // [sp+548h] [bp+548h]
  int len; // [sp+54Ch] [bp+54Ch]
  const BYTE **p_anchor; // [sp+550h] [bp+550h]
  void **p_op; // [sp+554h] [bp+554h]
  const BYTE **p_ip; // [sp+558h] [bp+558h]
  int v532; // [sp+55Ch] [bp+55Ch]
  int v533; // [sp+560h] [bp+560h]
  int v534; // [sp+564h] [bp+564h]
  int v535; // [sp+568h] [bp+568h]
  const LZ4_byte *v536; // [sp+56Ch] [bp+56Ch]
  const BYTE *v537; // [sp+570h] [bp+570h]
  char *v538; // [sp+574h] [bp+574h]
  unsigned __int8 *v539; // [sp+578h] [bp+578h]
  char *v540; // [sp+57Ch] [bp+57Ch]
  reg_t v541; // [sp+580h] [bp+580h]
  reg_t v542; // [sp+584h] [bp+584h]
  char *v543; // [sp+588h] [bp+588h]
  unsigned int v544; // [sp+58Ch] [bp+58Ch]
  char *v545; // [sp+590h] [bp+590h]
  char *v546; // [sp+594h] [bp+594h]
  BYTE *v547; // [sp+598h] [bp+598h]
  int v548; // [sp+59Ch] [bp+59Ch]
  char *v549; // [sp+5A0h] [bp+5A0h]
  LZ4_u32 v550; // [sp+5A4h] [bp+5A4h]
  int v551; // [sp+5A8h] [bp+5A8h]
  U32 v552; // [sp+5ACh] [bp+5ACh]
  int v553; // [sp+5B0h] [bp+5B0h]
  U32 v554; // [sp+5B4h] [bp+5B4h]
  U32 v555; // [sp+5B8h] [bp+5B8h]
  unsigned int v556; // [sp+5BCh] [bp+5BCh]
  U32 v557; // [sp+5C0h] [bp+5C0h]
  unsigned int v558; // [sp+5C4h] [bp+5C4h]
  const BYTE *v559; // [sp+5C8h] [bp+5C8h]
  U32 v560; // [sp+5CCh] [bp+5CCh]
  size_t v561; // [sp+5D0h] [bp+5D0h]
  const BYTE *v562; // [sp+5D4h] [bp+5D4h]
  const BYTE *v563; // [sp+5D8h] [bp+5D8h]
  _BOOL4 v564; // [sp+5DCh] [bp+5DCh]
  U32 v565; // [sp+5E0h] [bp+5E0h]
  int v566; // [sp+5E4h] [bp+5E4h]
  unsigned int v567; // [sp+5E8h] [bp+5E8h]
  int j; // [sp+5ECh] [bp+5ECh]
  int v569; // [sp+5F0h] [bp+5F0h]
  int v570; // [sp+5F4h] [bp+5F4h]
  int v571; // [sp+5F8h] [bp+5F8h]
  unsigned int v572; // [sp+5FCh] [bp+5FCh]
  int v573; // [sp+600h] [bp+600h]
  int v574; // [sp+604h] [bp+604h]
  int v575; // [sp+608h] [bp+608h]
  const BYTE *v576; // [sp+60Ch] [bp+60Ch]
  const BYTE *v577; // [sp+610h] [bp+610h]
  const BYTE *v578; // [sp+614h] [bp+614h]
  unsigned __int8 *v579; // [sp+618h] [bp+618h]
  reg_t v580; // [sp+61Ch] [bp+61Ch]
  reg_t v581; // [sp+620h] [bp+620h]
  char *v582; // [sp+624h] [bp+624h]
  BYTE *v583; // [sp+628h] [bp+628h]
  char *v584; // [sp+62Ch] [bp+62Ch]
  char *v585; // [sp+630h] [bp+630h]
  reg_t v586; // [sp+634h] [bp+634h]
  reg_t v587; // [sp+638h] [bp+638h]
  char *v588; // [sp+63Ch] [bp+63Ch]
  unsigned int v589; // [sp+640h] [bp+640h]
  char *v590; // [sp+644h] [bp+644h]
  char *v591; // [sp+648h] [bp+648h]
  BYTE *v592; // [sp+64Ch] [bp+64Ch]
  int v593; // [sp+650h] [bp+650h]
  const BYTE *v594; // [sp+654h] [bp+654h]
  reg_t v595; // [sp+658h] [bp+658h]
  reg_t v596; // [sp+65Ch] [bp+65Ch]
  char *v597; // [sp+660h] [bp+660h]
  BYTE *v598; // [sp+664h] [bp+664h]
  char *v599; // [sp+668h] [bp+668h]
  char *v600; // [sp+66Ch] [bp+66Ch]
  int v601; // [sp+670h] [bp+670h]
  int v602; // [sp+674h] [bp+674h]
  int v603; // [sp+678h] [bp+678h]
  const BYTE *v604; // [sp+67Ch] [bp+67Ch]
  const BYTE *v605; // [sp+680h] [bp+680h]
  const BYTE *v606; // [sp+684h] [bp+684h]
  unsigned __int8 *v607; // [sp+688h] [bp+688h]
  const BYTE *v608; // [sp+68Ch] [bp+68Ch]
  char *v609; // [sp+690h] [bp+690h]
  U32 k; // [sp+694h] [bp+694h]
  unsigned int v611; // [sp+698h] [bp+698h]
  U32 v612; // [sp+69Ch] [bp+69Ch]
  LZ4_u32 i; // [sp+6A0h] [bp+6A0h]
  char *v614; // [sp+6A4h] [bp+6A4h]
  LZ4_u32 v615; // [sp+6A8h] [bp+6A8h]
  const LZ4_byte *v616; // [sp+6ACh] [bp+6ACh]
  LZ4HC_CCtx_internal *v617; // [sp+6B0h] [bp+6B0h]
  LZ4_u16 *v618; // [sp+6B4h] [bp+6B4h]
  void *v619; // [sp+6B8h] [bp+6B8h]
  LZ4HC_CCtx_internal *v620; // [sp+6BCh] [bp+6BCh]
  unsigned int v621; // [sp+6C0h] [bp+6C0h]
  int v622; // [sp+6C4h] [bp+6C4h]
  U32 v623; // [sp+6C8h] [bp+6C8h]
  int v624; // [sp+6CCh] [bp+6CCh]
  int v625; // [sp+6D0h] [bp+6D0h]
  char *v626; // [sp+6D4h] [bp+6D4h]
  BYTE *v627; // [sp+6D8h] [bp+6D8h]
  LZ4_u32 v628; // [sp+6DCh] [bp+6DCh]
  const BYTE *dictStart; // [sp+6E0h] [bp+6E0h]
  U32 v630; // [sp+6E4h] [bp+6E4h]
  _BOOL4 v631; // [sp+6E8h] [bp+6E8h]
  LZ4_u32 v632; // [sp+6ECh] [bp+6ECh]
  U32 dictLimit; // [sp+6F0h] [bp+6F0h]
  const BYTE *prefixStart; // [sp+6F4h] [bp+6F4h]
  const LZ4HC_CCtx_internal *dictCtx; // [sp+6F8h] [bp+6F8h]
  LZ4HC_CCtx_internal *v636; // [sp+6FCh] [bp+6FCh]
  LZ4_u16 *chainTable; // [sp+700h] [bp+700h]
  HCfavor_e v638; // [sp+704h] [bp+704h]
  dictCtx_directive v639; // [sp+708h] [bp+708h]
  int v640; // [sp+70Ch] [bp+70Ch]
  const BYTE **v641; // [sp+710h] [bp+710h]
  int *v642; // [sp+714h] [bp+714h]
  int v643; // [sp+718h] [bp+718h]
  BYTE *iEnd; // [sp+71Ch] [bp+71Ch]
  const BYTE *v645; // [sp+720h] [bp+720h]
  void *ptr; // [sp+724h] [bp+724h]
  LZ4HC_CCtx_internal *v647; // [sp+728h] [bp+728h]
  HCfavor_e v648; // [sp+72Ch] [bp+72Ch]
  dictCtx_directive v649; // [sp+730h] [bp+730h]
  int v650; // [sp+734h] [bp+734h]
  int v651; // [sp+738h] [bp+738h]
  const BYTE *v652; // [sp+73Ch] [bp+73Ch]
  LZ4HC_CCtx_internal *v653; // [sp+740h] [bp+740h]
  size_t totalSize; // [sp+744h] [bp+744h]
  size_t llAdd; // [sp+748h] [bp+748h]
  size_t maxMlSize; // [sp+74Ch] [bp+74Ch]
  size_t bytesLeftForMl; // [sp+750h] [bp+750h]
  BYTE *maxLitPos; // [sp+754h] [bp+754h]
  size_t ll_totalCost; // [sp+758h] [bp+758h]
  size_t ll_addbytes; // [sp+75Ch] [bp+75Ch]
  size_t ll_0; // [sp+760h] [bp+760h]
  const BYTE *matchPos; // [sp+764h] [bp+764h]
  int firstML; // [sp+768h] [bp+768h]
  int offset_1; // [sp+76Ch] [bp+76Ch]
  int ml_0; // [sp+770h] [bp+770h]
  int next_offset; // [sp+774h] [bp+774h]
  int next_matchLength; // [sp+778h] [bp+778h]
  int offset_0; // [sp+77Ch] [bp+77Ch]
  int pos_0; // [sp+780h] [bp+780h]
  int matchML_0; // [sp+784h] [bp+784h]
  int pos; // [sp+788h] [bp+788h]
  int price; // [sp+78Ch] [bp+78Ch]
  int baseLitlen; // [sp+790h] [bp+790h]
  const BYTE *curPtr; // [sp+794h] [bp+794h]
  int cost_0; // [sp+798h] [bp+798h]
  int offset; // [sp+79Ch] [bp+79Ch]
  int matchML; // [sp+7A0h] [bp+7A0h]
  int cost; // [sp+7A4h] [bp+7A4h]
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

LABEL_xB0C5E:
  while ( 2 )
  {
    if ( ip <= mflimit )
    {
      llen = ip - anchor;
      last_match_pos = 0;
      v653 = ctx;
      v210 = ip;
      v652 = matchlimit;
      v651 = 3;
      v650 = nbSearches;
      v649 = dict;
      v648 = favorDecSpeed;
      v209.off = 0;
      v209.len = 0;
      v208 = 0;
      v647 = ctx;
      ptr = (void *)ip;
      v645 = ip;
      iEnd = (BYTE *)matchlimit;
      v643 = 3;
      v642 = &v208;
      v641 = &v210;
      v640 = nbSearches;
      v639 = dict;
      v638 = favorDecSpeed;
      chainTable = ctx->chainTable;
      v636 = ctx;
      dictCtx = ctx->dictCtx;
      prefixStart = ctx->prefixStart;
      dictLimit = ctx->dictLimit;
      v632 = dictLimit + ip - prefixStart;
      v11 = v632 < ctx->lowLimit + 65536;
      v631 = v11;
      if ( v11 )
      {
        lowLimit = v647->lowLimit;
      }
      else
      {
        lowLimit = v632 - 65535;
      }

      v630 = lowLimit;
      dictStart = v647->dictStart;
      v628 = v647->lowLimit;
      v627 = (BYTE *)&dictStart[dictLimit - v628];
      v626 = (char *)((_BYTE *)ptr - v645);
      v625 = v640;
      v624 = 0;
      v623 = LZ4_read32_0(ptr);
      v622 = 0;
      v621 = 0;
      v620 = v647;
      v619 = ptr;
      v618 = v647->chainTable;
      v617 = v647;
      v616 = v647->prefixStart;
      v615 = v647->dictLimit;
      v614 = (char *)(v615 + (_BYTE *)ptr - v616);
      for ( i = v647->nextToUpdate; (unsigned int)v614 > i; ++i )
      {
        v612 = LZ4HC_hashPtr(&v616[i - v615]);
        v611 = i - v617->hashTable[v612];
        if ( v611 >= 65536 )
        {
          v611 = 65535;
        }

        v618[(unsigned __int16)i] = v611;
        v617->hashTable[v612] = i;
      }

      v620->nextToUpdate = (LZ4_u32)v614;
      v13 = LZ4HC_hashPtr(ptr);
      k = v636->hashTable[v13];
      while ( v630 <= k && v625 > 0 )
      {
        v609 = nullptr;
        --v625;
        if ( v638 == favorCompressionRatio || v632 - k > 7 )
        {
          if ( dictLimit > k )
          {
            v594 = &dictStart[k - v628];
            if ( k <= dictLimit - 4 )
            {
              v23 = LZ4_read32_0(v594);
              if ( v623 == v23 )
              {
                v593 = 0;
                v592 = (BYTE *)ptr + dictLimit - k;
                if ( iEnd < v592 )
                {
                  v592 = iEnd;
                }

                v591 = (char *)ptr + 4;
                v590 = (char *)(v594 + 4);
                v589 = (unsigned int)v592;
                v588 = (char *)ptr + 4;
                if ( (char *)ptr + 4 >= (char *)(v592 - 3) )
                {
LABEL_xABBD2:
                  while ( (unsigned int)v591 < v589 - 3 )
                  {
                    ARCH_0 = LZ4_read_ARCH_0(v590);
                    v586 = LZ4_read_ARCH_0(v591) ^ ARCH_0;
                    if ( v586 )
                    {
                      v27 = LZ4_NbCommonBytes_0(v586);
                      v591 += v27;
                      v25 = (char *)(v591 - v588);
                      goto LABEL_xABC7A;
                    }

                    v591 += 4;
                    v590 += 4;
                  }

                  if ( (unsigned int)v591 < v589 - 1 )
                  {
                    v28 = LZ4_read16_0(v590);
                    if ( v28 == LZ4_read16_0(v591) )
                    {
                      v591 += 2;
                      v590 += 2;
                    }
                  }

                  if ( v589 > (unsigned int)v591 && *v590 == *v591 )
                  {
                    ++v591;
                  }

                  v25 = (char *)(v591 - v588);
                }
                else
                {
                  v24 = LZ4_read_ARCH_0(v590);
                  v587 = LZ4_read_ARCH_0(v591) ^ v24;
                  if ( !v587 )
                  {
                    v591 += 4;
                    v590 += 4;
                    goto LABEL_xABBD2;
                  }

                  v25 = (char *)LZ4_NbCommonBytes_0(v587);
                }

LABEL_xABC7A:
                v609 = v25 + 4;
                if ( v592 == (BYTE *)ptr + (_DWORD)(v25 + 4) && iEnd > v592 )
                {
                  v585 = &v609[(_DWORD)ptr];
                  v584 = (char *)prefixStart;
                  v583 = iEnd;
                  v582 = &v609[(_DWORD)ptr];
                  if ( &v609[(int)ptr] >= (char *)iEnd - 3 )
                  {
                    goto LABEL_xABDC6;
                  }

                  v29 = LZ4_read_ARCH_0(v584);
                  v581 = LZ4_read_ARCH_0(v585) ^ v29;
                  if ( v581 )
                  {
                    v30 = LZ4_NbCommonBytes_0(v581);
                  }
                  else
                  {
                    v585 += 4;
                    v584 += 4;

LABEL_xABDC6:
                    while ( v585 < (char *)v583 - 3 )
                    {
                      v31 = LZ4_read_ARCH_0(v584);
                      v580 = LZ4_read_ARCH_0(v585) ^ v31;
                      if ( v580 )
                      {
                        v32 = LZ4_NbCommonBytes_0(v580);
                        v585 += v32;
                        v30 = v585 - v582;
                        goto LABEL_xABE70;
                      }

                      v585 += 4;
                      v584 += 4;
                    }

                    if ( v585 < (char *)v583 - 1 )
                    {
                      v33 = LZ4_read16_0(v584);
                      if ( v33 == LZ4_read16_0(v585) )
                      {
                        v585 += 2;
                        v584 += 2;
                      }
                    }

                    if ( v583 > (BYTE *)v585 && *v584 == *v585 )
                    {
                      ++v585;
                    }

                    v30 = v585 - v582;
                  }

LABEL_xABE70:
                  v609 += v30;
                }

                if ( v626 )
                {
                  v579 = (unsigned __int8 *)ptr;
                  v578 = v594;
                  v577 = v645;
                  v576 = dictStart;
                  v575 = 0;
                  v34 = v645 - (_BYTE *)ptr;
                  if ( v645 - (_BYTE *)ptr < dictStart - v594 )
                  {
                    v34 = v576 - v578;
                  }

                  v574 = v34;
                  while ( v574 < v575 && v579[v575 - 1] == v578[v575 - 1] )
                  {
                    --v575;
                  }

                  v35 = v575;
                }
                else
                {
                  v35 = 0;
                }

                v593 = v35;
                v609 -= v35;
                if ( v643 < (int)v609 )
                {
                  v643 = (int)v609;
                  *v642 = (int)&prefixStart[v593 + k - dictLimit];
                  *v641 = (const BYTE *)ptr + v593;
                }
              }
            }
          }
          else
          {
            v608 = &prefixStart[k - dictLimit];
            v14 = LZ4_read16_0(&v645[v643 - 1]);
            if ( v14 == LZ4_read16_0(&v608[v643 - (_DWORD)v626 - 1]) )
            {
              v15 = LZ4_read32_0(v608);
              if ( v623 == v15 )
              {
                if ( v626 )
                {
                  v607 = (unsigned __int8 *)ptr;
                  v606 = v608;
                  v605 = v645;
                  v604 = prefixStart;
                  v603 = 0;
                  v16 = v645 - (_BYTE *)ptr;
                  if ( v645 - (_BYTE *)ptr < prefixStart - v608 )
                  {
                    v16 = v604 - v606;
                  }

                  v602 = v16;
                  while ( v602 < v603 && v607[v603 - 1] == v606[v603 - 1] )
                  {
                    --v603;
                  }

                  v17 = v603;
                }
                else
                {
                  v17 = 0;
                }

                v601 = v17;
                v600 = (char *)ptr + 4;
                v599 = (char *)(v608 + 4);
                v598 = iEnd;
                v597 = (char *)ptr + 4;
                if ( (char *)ptr + 4 >= (char *)(iEnd - 3) )
                {
LABEL_xAB920:
                  while ( v600 < (char *)v598 - 3 )
                  {
                    v20 = LZ4_read_ARCH_0(v599);
                    v595 = LZ4_read_ARCH_0(v600) ^ v20;
                    if ( v595 )
                    {
                      v21 = LZ4_NbCommonBytes_0(v595);
                      v600 += v21;
                      v19 = (char *)(v600 - v597);
                      goto LABEL_xAB9C8;
                    }

                    v600 += 4;
                    v599 += 4;
                  }

                  if ( v600 < (char *)v598 - 1 )
                  {
                    v22 = LZ4_read16_0(v599);
                    if ( v22 == LZ4_read16_0(v600) )
                    {
                      v600 += 2;
                      v599 += 2;
                    }
                  }

                  if ( v598 > (BYTE *)v600 && *v599 == *v600 )
                  {
                    ++v600;
                  }

                  v19 = (char *)(v600 - v597);
                }
                else
                {
                  v18 = LZ4_read_ARCH_0(v599);
                  v596 = LZ4_read_ARCH_0(v600) ^ v18;
                  if ( !v596 )
                  {
                    v600 += 4;
                    v599 += 4;
                    goto LABEL_xAB920;
                  }

                  v19 = (char *)LZ4_NbCommonBytes_0(v596);
                }

LABEL_xAB9C8:
                v609 = &v19[-v601 + 4];
                if ( v643 < (int)v609 )
                {
                  v643 = (int)v609;
                  *v642 = (int)&v608[v601];
                  *v641 = (const BYTE *)ptr + v601;
                }
              }
            }
          }
        }

        if ( v609 != (char *)v643 )
        {
          goto LABEL_xAC102;
        }

        if ( v632 < k + v643 )
        {
          goto LABEL_xAC102;
        }

        v573 = 4;
        v572 = 1;
        v571 = v643 - 3;
        v570 = 1;
        v569 = 16;
        for ( j = 0; v571 > j; j += v570 )
        {
          v567 = chainTable[(unsigned __int16)(j + k)];
          v36 = v569++;
          v570 = v36 >> v573;
          if ( v567 > v572 )
          {
            v572 = v567;
            v624 = j;
            v569 = 1 << v573;
          }
        }

        if ( v572 > 1 )
        {
          if ( k < v572 )
          {
            break;
          }

          k -= v572;
        }
        else
        {
LABEL_xAC102:
          v566 = chainTable[(unsigned __int16)k];
          if ( v566 != 1 )
          {
            goto LABEL_xAC560;
          }

          if ( v624 )
          {
            goto LABEL_xAC560;
          }

          v565 = k - 1;
          if ( !v622 )
          {
            if ( (unsigned __int8)v623 == HIBYTE(v623) && (unsigned __int16)v623 == HIWORD(v623) )
            {
              v622 = 2;
              v621 = LZ4HC_countPattern((const BYTE *)ptr + 4, iEnd, v623) + 4;
            }
            else
            {
              v622 = 1;
            }
          }

          if ( v622 != 2 )
          {
            goto LABEL_xAC560;
          }

          if ( v630 > v565 )
          {
            goto LABEL_xAC560;
          }

          if ( !LZ4HC_protectDictEnd(dictLimit, v565) )
          {
            goto LABEL_xAC560;
          }

          v564 = dictLimit > v565;
          v37 = dictLimit <= v565 ? &prefixStart[-dictLimit] : &dictStart[-v628];
          v563 = &v37[v565];
          v38 = LZ4_read32_0(&v37[v565]);
          if ( v623 == v38 )
          {
            if ( v564 )
            {
              v39 = v627;
            }
            else
            {
              v39 = iEnd;
            }

            v562 = v39;
            v561 = LZ4HC_countPattern(v563 + 4, v39, v623) + 4;
            if ( v564 && v562 == &v563[v561] )
            {
              v560 = LZ4HC_rotatePattern(v561, v623);
              v40 = LZ4HC_countPattern(prefixStart, iEnd, v560);
              v561 += v40;
            }

            if ( v564 )
            {
              v41 = dictStart;
            }
            else
            {
              v41 = prefixStart;
            }

            v559 = v41;
            v558 = LZ4HC_reverseCountPattern(v563, v41, v623);
            if ( !v564 && prefixStart == &v563[-v558] && dictLimit > v628 )
            {
              v557 = LZ4HC_rotatePattern(-v558, v623);
              v42 = LZ4HC_reverseCountPattern(v627, dictStart, v557);
              v558 += v42;
            }

            v43 = v565 - v558;
            if ( v565 - v558 < v630 )
            {
              v43 = v630;
            }

            v558 = v565 - v43;
            v556 = v561 + v565 - v43;
            if ( v556 < v621 || v561 > v621 )
            {
              v554 = v565 - v558;
              if ( LZ4HC_protectDictEnd(dictLimit, v565 - v558) )
              {
                k = v554;
                if ( !v626 )
                {
                  v44 = v621;
                  if ( v621 >= v556 )
                  {
                    v44 = v556;
                  }

                  v553 = v44;
                  if ( v44 > v643 )
                  {
                    if ( (_BYTE *)ptr - prefixStart + dictLimit - k >= 65536 )
                    {
                      break;
                    }

                    v643 = v553;
                    *v642 = (int)&prefixStart[k - dictLimit];
                    *v641 = (const BYTE *)ptr;
                  }

                  v552 = chainTable[(unsigned __int16)k];
                  if ( k < v552 )
                  {
                    break;
                  }

                  k -= v552;
                }
              }
              else
              {
                k = dictLimit;
              }
            }
            else
            {
              v555 = v565 + v561 - v621;
              if ( LZ4HC_protectDictEnd(dictLimit, v555) )
              {
                k = v555;
              }
              else
              {
                k = dictLimit;
              }
            }
          }
          else
          {
LABEL_xAC560:
            k -= chainTable[(unsigned __int16)(v624 + k)];
          }
        }
      }

      if ( v639 == usingDictCtxHc && v625 > 0 && v632 - v630 <= 65534 )
      {
        v551 = dictCtx->dictLimit + dictCtx->end - dictCtx->prefixStart;
        v45 = LZ4HC_hashPtr(ptr);
        v550 = dictCtx->hashTable[v45];
        for ( k = v630 + v550 - v551; v632 - k < 65536; k -= v533 )
        {
          if ( !v625-- )
          {
            break;
          }

          v549 = (char *)&dictCtx->prefixStart[v550 - dictCtx->dictLimit];
          v46 = LZ4_read32_0(v549);
          if ( v623 == v46 )
          {
            v548 = 0;
            v547 = (BYTE *)ptr + v551 - v550;
            if ( iEnd < v547 )
            {
              v547 = iEnd;
            }

            v546 = (char *)ptr + 4;
            v545 = v549 + 4;
            v544 = (unsigned int)v547;
            v543 = (char *)ptr + 4;
            if ( (char *)ptr + 4 >= (char *)(v547 - 3) )
            {
LABEL_xAC7DA:
              while ( (unsigned int)v546 < v544 - 3 )
              {
                v49 = LZ4_read_ARCH_0(v545);
                v541 = LZ4_read_ARCH_0(v546) ^ v49;
                if ( v541 )
                {
                  v50 = LZ4_NbCommonBytes_0(v541);
                  v546 += v50;
                  v48 = (char *)(v546 - v543);
                  goto LABEL_xAC882;
                }

                v546 += 4;
                v545 += 4;
              }

              if ( (unsigned int)v546 < v544 - 1 )
              {
                v51 = LZ4_read16_0(v545);
                if ( v51 == LZ4_read16_0(v546) )
                {
                  v546 += 2;
                  v545 += 2;
                }
              }

              if ( v544 > (unsigned int)v546 && *v545 == *v546 )
              {
                ++v546;
              }

              v48 = (char *)(v546 - v543);
            }
            else
            {
              v47 = LZ4_read_ARCH_0(v545);
              v542 = LZ4_read_ARCH_0(v546) ^ v47;
              if ( !v542 )
              {
                v546 += 4;
                v545 += 4;
                goto LABEL_xAC7DA;
              }

              v48 = (char *)LZ4_NbCommonBytes_0(v542);
            }

LABEL_xAC882:
            v540 = v48 + 4;
            if ( v626 )
            {
              v52 = dictCtx->prefixStart;
              v539 = (unsigned __int8 *)ptr;
              v538 = v549;
              v537 = v645;
              v536 = v52;
              v535 = 0;
              v53 = v52 - (const LZ4_byte *)v549;
              v54 = v645 - (_BYTE *)ptr;
              if ( v645 - (_BYTE *)ptr < v53 )
              {
                v54 = v536 - (const LZ4_byte *)v538;
              }

              v534 = v54;
              while ( v534 < v535 && v539[v535 - 1] == (unsigned __int8)v538[v535 - 1] )
              {
                --v535;
              }

              v55 = v535;
            }
            else
            {
              v55 = 0;
            }

            v548 = v55;
            v540 -= v55;
            if ( (int)v540 > v643 )
            {
              v643 = (int)v540;
              *v642 = (int)&prefixStart[v548 + k - dictLimit];
              *v641 = (const BYTE *)ptr + v548;
            }
          }

          v533 = dictCtx->chainTable[(unsigned __int16)v550];
          v550 -= v533;
        }
      }

      v532 = v643;
      if ( v651 < v643 )
      {
        if ( v648 )
        {
          if ( v532 <= 36 && v532 > 18 )
          {
            v532 = 18;
          }
        }

        v209.len = v532;
        v209.off = (int)&v210[-v208];
        firstMatch.off = (int)&v210[-v208];
        firstMatch.len = v532;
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
        v527 = &ip[-firstMatch.off];
        v526 = limit;
        v525 = oend;
        v57 = op++;
        v524 = v57;
        v523 = ip - anchor;
        if ( limit && v525 < (BYTE *)((char *)*p_op + v523 + v523 / 255 + 8) )
        {
          v58 = 1;
        }
        else
        {
          if ( v523 <= 14 )
          {
            *v524 = 16 * v523;
          }
          else
          {
            v522 = v523 - 15;
            *v524 = -16;
            while ( v522 > 254 )
            {
              v59 = *p_op;
              *p_op = (char *)*p_op + 1;
              *v59 = -1;
              v522 -= 255;
            }

            v60 = *p_op;
            *p_op = (char *)*p_op + 1;
            *v60 = v522;
          }

          v61 = *p_anchor;
          v62 = (char *)*p_op + v523;
          v521 = *p_op;
          v520 = v61;
          v519 = v62;
          v518 = v521;
          v517 = v61;
          v516 = (unsigned int)v62;
          do
          {
            v63 = v518;
            v64 = *((_DWORD *)v517 + 1);
            *v518 = *(_DWORD *)v517;
            v63[1] = v64;
            v518 += 2;
            v517 += 8;
          }
          while ( v516 > (unsigned int)v518 );

          *p_op = (char *)*p_op + v523;
          v65 = __OFSUB__(*p_ip, v527);
          LZ4_writeLE16_0(*p_op, *(_WORD *)p_ip - (_WORD)v527);
          *p_op = (char *)*p_op + 2;
          v523 = len - 4;
          if ( v526 && v525 < (BYTE *)((char *)*p_op + v523 / 255 + 6) )
          {
            v58 = 1;
          }
          else
          {
            if ( v523 <= 14 )
            {
              *v524 += v523;
            }
            else
            {
              *v524 += 15;
              for ( v523 -= 15; v523 >= 510; v523 -= 510 )
              {
                v66 = *p_op;
                *p_op = (char *)*p_op + 1;
                *v66 = -1;
                v67 = *p_op;
                *p_op = (char *)*p_op + 1;
                *v67 = -1;
              }

              if ( v523 > 254 )
              {
                v523 -= 255;
                v68 = *p_op;
                *p_op = (char *)*p_op + 1;
                *v68 = -1;
              }

              v69 = *p_op;
              *p_op = (char *)*p_op + 1;
              *v69 = v523;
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
            v230 = &ip;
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
            v65 = __OFSUB__(*v230, v226);
            LZ4_writeLE16_0(*v229, *(_WORD *)v230 - (_WORD)v226);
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

              *v230 += v227;
              *v228 = *v230;
            }
          }
        }

        break;
      }

      for ( rPos = 0; rPos <= 3; ++rPos )
      {
        v515 = llen + rPos;
        v514 = llen + rPos;
        if ( llen + rPos > 14 )
        {
          v514 += (v515 - 15) / 255 + 1;
        }

        cost = v514;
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
        v513 = llen;
        v512 = mlen;
        v511 = 3;
        v510 = llen;
        v509 = llen;
        if ( llen > 14 )
        {
          v509 += (v510 - 15) / 255 + 1;
        }

        v511 += v509;
        if ( v512 > 18 )
        {
          v511 += (v512 - 19) / 255 + 1;
        }

        cost_0 = v511;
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
        v508 = addLit;
        v507 = addLit;
        if ( addLit > 14 )
        {
          v507 += (v508 - 15) / 255 + 1;
        }

        opt[addLit + last_match_pos].price = v507 + v70;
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
              v246 = &ip;
              v245 = (void **)&op;
              v244 = &anchor;
              v243 = ml_0;
              v242 = &ip[-offset_1];
              v241 = limit;
              v240 = oend;
              v168 = op++;
              v239 = v168;
              v238 = ip - anchor;
              if ( limit && v240 < (BYTE *)((char *)*v245 + v238 + v238 / 255 + 8) )
              {
                v169 = 1;
              }
              else
              {
                if ( v238 <= 14 )
                {
                  *v239 = 16 * v238;
                }
                else
                {
                  v237 = v238 - 15;
                  *v239 = -16;
                  while ( v237 > 254 )
                  {
                    v170 = *v245;
                    *v245 = (char *)*v245 + 1;
                    *v170 = -1;
                    v237 -= 255;
                  }

                  v171 = *v245;
                  *v245 = (char *)*v245 + 1;
                  *v171 = v237;
                }

                v172 = *v244;
                v173 = (char *)*v245 + v238;
                v236 = *v245;
                v235 = v172;
                v234 = v173;
                v233 = v236;
                v232 = v172;
                v231 = (unsigned int)v173;
                do
                {
                  v174 = v233;
                  v175 = *((_DWORD *)v232 + 1);
                  *v233 = *(_DWORD *)v232;
                  v174[1] = v175;
                  v233 += 2;
                  v232 += 8;
                }
                while ( v231 > (unsigned int)v233 );

                *v245 = (char *)*v245 + v238;
                v65 = __OFSUB__(*v246, v242);
                LZ4_writeLE16_0(*v245, *(_WORD *)v246 - (_WORD)v242);
                *v245 = (char *)*v245 + 2;
                v238 = v243 - 4;
                if ( v241 && v240 < (BYTE *)((char *)*v245 + v238 / 255 + 6) )
                {
                  v169 = 1;
                }
                else
                {
                  if ( v238 <= 14 )
                  {
                    *v239 += v238;
                  }
                  else
                  {
                    *v239 += 15;
                    for ( v238 -= 15; v238 >= 510; v238 -= 510 )
                    {
                      v176 = *v245;
                      *v245 = (char *)*v245 + 1;
                      *v176 = -1;
                      v177 = *v245;
                      *v245 = (char *)*v245 + 1;
                      *v177 = -1;
                    }

                    if ( v238 > 254 )
                    {
                      v238 -= 255;
                      v178 = *v245;
                      *v245 = (char *)*v245 + 1;
                      *v178 = -1;
                    }

                    v179 = *v245;
                    *v245 = (char *)*v245 + 1;
                    *v179 = v238;
                  }

                  *v246 += v243;
                  *v244 = *v246;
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

          goto LABEL_xB0C5E;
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
          v506 = ctx;
          v202 = curPtr;
          v505 = matchlimit;
          v504 = 3;
          v503 = nbSearches;
          v502 = dict;
          v501 = favorDecSpeed;
          v201.off = 0;
          v201.len = 0;
          v200 = 0;
          v500 = ctx;
          v499 = curPtr;
          v498 = curPtr;
          v497 = matchlimit;
          v496 = 3;
          v495 = &v200;
          v494 = &v202;
          v493 = nbSearches;
          v492 = dict;
          v491 = favorDecSpeed;
          v490 = ctx->chainTable;
          v489 = ctx;
          v488 = ctx->dictCtx;
          v487 = ctx->prefixStart;
          v486 = ctx->dictLimit;
          v485 = v486 + curPtr - v487;
          v71 = v485 < ctx->lowLimit + 65536;
          v484 = v71;
          if ( v71 )
          {
            v72 = v500->lowLimit;
          }
          else
          {
            v72 = v485 - 65535;
          }

          v483 = v72;
          v482 = v500->dictStart;
          v481 = v500->lowLimit;
          v480 = &v482[v486 - v481];
          v479 = (char *)(v499 - v498);
          v478 = v493;
          v477 = 0;
          v476 = LZ4_read32_0(v499);
          v475 = 0;
          v474 = 0;
          v473 = v500;
          v472 = v499;
          v471 = v500->chainTable;
          v470 = v500;
          v469 = v500->prefixStart;
          v468 = v500->dictLimit;
          v467 = (const BYTE *)(v468 + v499 - v469);
          for ( m = v500->nextToUpdate; (unsigned int)v467 > m; ++m )
          {
            v465 = LZ4HC_hashPtr(&v469[m - v468]);
            v464 = m - v470->hashTable[v465];
            if ( v464 >= 65536 )
            {
              v464 = 65535;
            }

            v471[(unsigned __int16)m] = v464;
            v470->hashTable[v465] = m;
          }

          v473->nextToUpdate = (LZ4_u32)v467;
          v73 = LZ4HC_hashPtr(v499);
          ii = v489->hashTable[v73];
          while ( v483 <= ii && v478 > 0 )
          {
            v462 = nullptr;
            --v478;
            if ( v491 == favorCompressionRatio || v485 - ii > 7 )
            {
              if ( v486 > ii )
              {
                v447 = &v482[ii - v481];
                if ( ii <= v486 - 4 )
                {
                  v83 = LZ4_read32_0(v447);
                  if ( v476 == v83 )
                  {
                    v446 = 0;
                    v445 = &v499[v486 - ii];
                    if ( v497 < v445 )
                    {
                      v445 = v497;
                    }

                    v444 = (char *)(v499 + 4);
                    v443 = (char *)(v447 + 4);
                    v442 = (unsigned int)v445;
                    v441 = (char *)(v499 + 4);
                    if ( v499 + 4 >= v445 - 3 )
                    {
LABEL_xADB06:
                      while ( (unsigned int)v444 < v442 - 3 )
                      {
                        v86 = LZ4_read_ARCH_0(v443);
                        v439 = LZ4_read_ARCH_0(v444) ^ v86;
                        if ( v439 )
                        {
                          v87 = LZ4_NbCommonBytes_0(v439);
                          v444 += v87;
                          v85 = v444 - v441;
                          goto LABEL_xADBAE;
                        }

                        v444 += 4;
                        v443 += 4;
                      }

                      if ( (unsigned int)v444 < v442 - 1 )
                      {
                        v88 = LZ4_read16_0(v443);
                        if ( v88 == LZ4_read16_0(v444) )
                        {
                          v444 += 2;
                          v443 += 2;
                        }
                      }

                      if ( v442 > (unsigned int)v444 && *v443 == *v444 )
                      {
                        ++v444;
                      }

                      v85 = v444 - v441;
                    }
                    else
                    {
                      v84 = LZ4_read_ARCH_0(v443);
                      v440 = LZ4_read_ARCH_0(v444) ^ v84;
                      if ( !v440 )
                      {
                        v444 += 4;
                        v443 += 4;
                        goto LABEL_xADB06;
                      }

                      v85 = LZ4_NbCommonBytes_0(v440);
                    }

LABEL_xADBAE:
                    v462 = (char *)(v85 + 4);
                    if ( v445 == &v499[v85 + 4] && v497 > v445 )
                    {
                      v438 = &v462[(_DWORD)v499];
                      v437 = (char *)v487;
                      v436 = v497;
                      v435 = (const BYTE *)&v462[(_DWORD)v499];
                      if ( &v462[(int)v499] >= (char *)v497 - 3 )
                      {
                        goto LABEL_xADD02;
                      }

                      v89 = LZ4_read_ARCH_0(v437);
                      v434 = LZ4_read_ARCH_0(v438) ^ v89;
                      if ( v434 )
                      {
                        v90 = LZ4_NbCommonBytes_0(v434);
                      }
                      else
                      {
                        v438 += 4;
                        v437 += 4;

LABEL_xADD02:
                        while ( v438 < (char *)v436 - 3 )
                        {
                          v91 = LZ4_read_ARCH_0(v437);
                          v433 = LZ4_read_ARCH_0(v438) ^ v91;
                          if ( v433 )
                          {
                            v92 = LZ4_NbCommonBytes_0(v433);
                            v438 += v92;
                            v90 = v438 - (char *)v435;
                            goto LABEL_xADDAC;
                          }

                          v438 += 4;
                          v437 += 4;
                        }

                        if ( v438 < (char *)v436 - 1 )
                        {
                          v93 = LZ4_read16_0(v437);
                          if ( v93 == LZ4_read16_0(v438) )
                          {
                            v438 += 2;
                            v437 += 2;
                          }
                        }

                        if ( v436 > (const BYTE *)v438 && *v437 == *v438 )
                        {
                          ++v438;
                        }

                        v90 = v438 - (char *)v435;
                      }

LABEL_xADDAC:
                      v462 += v90;
                    }

                    if ( v479 )
                    {
                      v432 = v499;
                      v431 = v447;
                      v430 = v498;
                      v429 = v482;
                      v428 = 0;
                      v94 = v498 - v499;
                      if ( v498 - v499 < v482 - v447 )
                      {
                        v94 = v429 - v431;
                      }

                      v427 = v94;
                      while ( v427 < v428 && v432[v428 - 1] == v431[v428 - 1] )
                      {
                        --v428;
                      }

                      v95 = v428;
                    }
                    else
                    {
                      v95 = 0;
                    }

                    v446 = v95;
                    v462 -= v95;
                    if ( v496 < (int)v462 )
                    {
                      v496 = (int)v462;
                      *v495 = (int)&v487[v446 + ii - v486];
                      *v494 = &v499[v446];
                    }
                  }
                }
              }
              else
              {
                v461 = &v487[ii - v486];
                v74 = LZ4_read16_0(&v498[v496 - 1]);
                if ( v74 == LZ4_read16_0(&v461[v496 - (_DWORD)v479 - 1]) )
                {
                  v75 = LZ4_read32_0(v461);
                  if ( v476 == v75 )
                  {
                    if ( v479 )
                    {
                      v460 = v499;
                      v459 = v461;
                      v458 = v498;
                      v457 = v487;
                      v456 = 0;
                      v76 = v498 - v499;
                      if ( v498 - v499 < v487 - v461 )
                      {
                        v76 = v457 - v459;
                      }

                      v455 = v76;
                      while ( v455 < v456 && v460[v456 - 1] == v459[v456 - 1] )
                      {
                        --v456;
                      }

                      v77 = v456;
                    }
                    else
                    {
                      v77 = 0;
                    }

                    v454 = v77;
                    v453 = (char *)(v499 + 4);
                    v452 = (char *)(v461 + 4);
                    v451 = v497;
                    v450 = (char *)(v499 + 4);
                    if ( v499 + 4 >= v497 - 3 )
                    {
LABEL_xAD84A:
                      while ( v453 < (char *)v451 - 3 )
                      {
                        v80 = LZ4_read_ARCH_0(v452);
                        v448 = LZ4_read_ARCH_0(v453) ^ v80;
                        if ( v448 )
                        {
                          v81 = LZ4_NbCommonBytes_0(v448);
                          v453 += v81;
                          v79 = (char *)(v453 - v450);
                          goto LABEL_xAD8F2;
                        }

                        v453 += 4;
                        v452 += 4;
                      }

                      if ( v453 < (char *)v451 - 1 )
                      {
                        v82 = LZ4_read16_0(v452);
                        if ( v82 == LZ4_read16_0(v453) )
                        {
                          v453 += 2;
                          v452 += 2;
                        }
                      }

                      if ( v451 > (const BYTE *)v453 && *v452 == *v453 )
                      {
                        ++v453;
                      }

                      v79 = (char *)(v453 - v450);
                    }
                    else
                    {
                      v78 = LZ4_read_ARCH_0(v452);
                      v449 = LZ4_read_ARCH_0(v453) ^ v78;
                      if ( !v449 )
                      {
                        v453 += 4;
                        v452 += 4;
                        goto LABEL_xAD84A;
                      }

                      v79 = (char *)LZ4_NbCommonBytes_0(v449);
                    }

LABEL_xAD8F2:
                    v462 = &v79[-v454 + 4];
                    if ( v496 < (int)v462 )
                    {
                      v496 = (int)v462;
                      *v495 = (int)&v461[v454];
                      *v494 = &v499[v454];
                    }
                  }
                }
              }
            }

            if ( v462 != (char *)v496 )
            {
              goto LABEL_xAE044;
            }

            if ( v485 < ii + v496 )
            {
              goto LABEL_xAE044;
            }

            v426 = 4;
            v425 = 1;
            v424 = v496 - 3;
            v423 = 1;
            v422 = 16;
            for ( n = 0; v424 > n; n += v423 )
            {
              v420 = v490[(unsigned __int16)(n + ii)];
              v96 = v422++;
              v423 = v96 >> v426;
              if ( v420 > v425 )
              {
                v425 = v420;
                v477 = n;
                v422 = 1 << v426;
              }
            }

            if ( v425 > 1 )
            {
              if ( ii < v425 )
              {
                break;
              }

              ii -= v425;
            }
            else
            {
LABEL_xAE044:
              v419 = v490[(unsigned __int16)ii];
              if ( v419 != 1 )
              {
                goto LABEL_xAE4AE;
              }

              if ( v477 )
              {
                goto LABEL_xAE4AE;
              }

              v418 = ii - 1;
              if ( !v475 )
              {
                if ( (unsigned __int8)v476 == HIBYTE(v476) && (unsigned __int16)v476 == HIWORD(v476) )
                {
                  v475 = 2;
                  v474 = LZ4HC_countPattern(v499 + 4, v497, v476) + 4;
                }
                else
                {
                  v475 = 1;
                }
              }

              if ( v475 != 2 )
              {
                goto LABEL_xAE4AE;
              }

              if ( v483 > v418 )
              {
                goto LABEL_xAE4AE;
              }

              if ( !LZ4HC_protectDictEnd(v486, v418) )
              {
                goto LABEL_xAE4AE;
              }

              v417 = v486 > v418;
              v97 = v486 <= v418 ? &v487[-v486] : &v482[-v481];
              v416 = &v97[v418];
              v98 = LZ4_read32_0(&v97[v418]);
              if ( v476 == v98 )
              {
                if ( v417 )
                {
                  v99 = v480;
                }
                else
                {
                  v99 = v497;
                }

                v415 = v99;
                v414 = LZ4HC_countPattern(v416 + 4, v99, v476) + 4;
                if ( v417 && v415 == &v416[v414] )
                {
                  v413 = LZ4HC_rotatePattern(v414, v476);
                  v100 = LZ4HC_countPattern(v487, v497, v413);
                  v414 += v100;
                }

                if ( v417 )
                {
                  v101 = v482;
                }
                else
                {
                  v101 = v487;
                }

                v412 = v101;
                v411 = LZ4HC_reverseCountPattern(v416, v101, v476);
                if ( !v417 && v487 == &v416[-v411] && v486 > v481 )
                {
                  v410 = LZ4HC_rotatePattern(-v411, v476);
                  v102 = LZ4HC_reverseCountPattern(v480, v482, v410);
                  v411 += v102;
                }

                v103 = v418 - v411;
                if ( v418 - v411 < v483 )
                {
                  v103 = v483;
                }

                v411 = v418 - v103;
                v409 = v414 + v418 - v103;
                if ( v409 < v474 || v414 > v474 )
                {
                  v407 = v418 - v411;
                  if ( LZ4HC_protectDictEnd(v486, v418 - v411) )
                  {
                    ii = v407;
                    if ( !v479 )
                    {
                      v104 = v474;
                      if ( v474 >= v409 )
                      {
                        v104 = v409;
                      }

                      v406 = v104;
                      if ( v104 > v496 )
                      {
                        if ( v499 - v487 + v486 - ii >= 65536 )
                        {
                          break;
                        }

                        v496 = v406;
                        *v495 = (int)&v487[ii - v486];
                        *v494 = v499;
                      }

                      v405 = v490[(unsigned __int16)ii];
                      if ( ii < v405 )
                      {
                        break;
                      }

                      ii -= v405;
                    }
                  }
                  else
                  {
                    ii = v486;
                  }
                }
                else
                {
                  v408 = v418 + v414 - v474;
                  if ( LZ4HC_protectDictEnd(v486, v408) )
                  {
                    ii = v408;
                  }
                  else
                  {
                    ii = v486;
                  }
                }
              }
              else
              {
LABEL_xAE4AE:
                ii -= v490[(unsigned __int16)(v477 + ii)];
              }
            }
          }

          if ( v492 == usingDictCtxHc && v478 > 0 && v485 - v483 <= 65534 )
          {
            v404 = v488->dictLimit + v488->end - v488->prefixStart;
            v105 = LZ4HC_hashPtr(v499);
            v403 = v488->hashTable[v105];
            for ( ii = v483 + v403 - v404; v485 - ii < 65536; ii -= v386 )
            {
              if ( !v478-- )
              {
                break;
              }

              v402 = (char *)&v488->prefixStart[v403 - v488->dictLimit];
              v106 = LZ4_read32_0(v402);
              if ( v476 == v106 )
              {
                v401 = 0;
                v400 = &v499[v404 - v403];
                if ( v497 < v400 )
                {
                  v400 = v497;
                }

                v399 = (char *)(v499 + 4);
                v398 = v402 + 4;
                v397 = (unsigned int)v400;
                v396 = (char *)(v499 + 4);
                if ( v499 + 4 >= v400 - 3 )
                {
LABEL_xAE732:
                  while ( (unsigned int)v399 < v397 - 3 )
                  {
                    v109 = LZ4_read_ARCH_0(v398);
                    v394 = LZ4_read_ARCH_0(v399) ^ v109;
                    if ( v394 )
                    {
                      v110 = LZ4_NbCommonBytes_0(v394);
                      v399 += v110;
                      v108 = (char *)(v399 - v396);
                      goto LABEL_xAE7DA;
                    }

                    v399 += 4;
                    v398 += 4;
                  }

                  if ( (unsigned int)v399 < v397 - 1 )
                  {
                    v111 = LZ4_read16_0(v398);
                    if ( v111 == LZ4_read16_0(v399) )
                    {
                      v399 += 2;
                      v398 += 2;
                    }
                  }

                  if ( v397 > (unsigned int)v399 && *v398 == *v399 )
                  {
                    ++v399;
                  }

                  v108 = (char *)(v399 - v396);
                }
                else
                {
                  v107 = LZ4_read_ARCH_0(v398);
                  v395 = LZ4_read_ARCH_0(v399) ^ v107;
                  if ( !v395 )
                  {
                    v399 += 4;
                    v398 += 4;
                    goto LABEL_xAE732;
                  }

                  v108 = (char *)LZ4_NbCommonBytes_0(v395);
                }

LABEL_xAE7DA:
                v393 = v108 + 4;
                if ( v479 )
                {
                  v112 = v488->prefixStart;
                  v392 = v499;
                  v391 = v402;
                  v390 = v498;
                  v389 = v112;
                  v388 = 0;
                  v113 = v112 - (const LZ4_byte *)v402;
                  v114 = v498 - v499;
                  if ( v498 - v499 < v113 )
                  {
                    v114 = v389 - (const LZ4_byte *)v391;
                  }

                  v387 = v114;
                  while ( v387 < v388 && v392[v388 - 1] == (unsigned __int8)v391[v388 - 1] )
                  {
                    --v388;
                  }

                  v115 = v388;
                }
                else
                {
                  v115 = 0;
                }

                v401 = v115;
                v393 -= v115;
                if ( (int)v393 > v496 )
                {
                  v496 = (int)v393;
                  *v495 = (int)&v487[v401 + ii - v486];
                  *v494 = &v499[v401];
                }
              }

              v386 = v488->chainTable[(unsigned __int16)v403];
              v403 -= v386;
            }
          }

          v385 = v496;
          if ( v504 < v496 )
          {
            if ( v501 )
            {
              if ( v385 <= 36 && v385 > 18 )
              {
                v385 = 18;
              }
            }

            v201.len = v385;
            v201.off = (int)&v202[-v200];
            newMatch.off = (int)&v202[-v200];
            newMatch.len = v385;
          }
          else
          {
            newMatch = v201;
          }
        }
        else
        {
          v384 = ctx;
          v206 = curPtr;
          v383 = matchlimit;
          v382 = last_match_pos - cur;
          v381 = nbSearches;
          v380 = dict;
          v379 = favorDecSpeed;
          v204.off = 0;
          v204.len = 0;
          v203 = 0;
          v378 = ctx;
          v377 = curPtr;
          v376 = curPtr;
          v375 = matchlimit;
          v374 = last_match_pos - cur;
          v373 = &v203;
          v372 = &v206;
          v371 = nbSearches;
          v370 = dict;
          v369 = favorDecSpeed;
          v368 = ctx->chainTable;
          v367 = ctx;
          v366 = ctx->dictCtx;
          v365 = ctx->prefixStart;
          v364 = ctx->dictLimit;
          v363 = v364 + curPtr - v365;
          v117 = v363 < ctx->lowLimit + 65536;
          v362 = v117;
          if ( v117 )
          {
            v118 = v378->lowLimit;
          }
          else
          {
            v118 = v363 - 65535;
          }

          v361 = v118;
          v360 = v378->dictStart;
          v359 = v378->lowLimit;
          v358 = &v360[v364 - v359];
          v357 = (char *)(v377 - v376);
          v356 = v371;
          v355 = 0;
          v354 = LZ4_read32_0(v377);
          v353 = 0;
          v352 = 0;
          v351 = v378;
          v350 = v377;
          v349 = v378->chainTable;
          v348 = v378;
          v347 = v378->prefixStart;
          v346 = v378->dictLimit;
          v345 = (const BYTE *)(v346 + v377 - v347);
          for ( jj = v378->nextToUpdate; (unsigned int)v345 > jj; ++jj )
          {
            v343 = LZ4HC_hashPtr(&v347[jj - v346]);
            v342 = jj - v348->hashTable[v343];
            if ( v342 >= 65536 )
            {
              v342 = 65535;
            }

            v349[(unsigned __int16)jj] = v342;
            v348->hashTable[v343] = jj;
          }

          v351->nextToUpdate = (LZ4_u32)v345;
          v119 = LZ4HC_hashPtr(v377);
          mm = v367->hashTable[v119];
          while ( v361 <= mm && v356 > 0 )
          {
            v340 = nullptr;
            --v356;
            if ( v369 == favorCompressionRatio || v363 - mm > 7 )
            {
              if ( v364 > mm )
              {
                v325 = &v360[mm - v359];
                if ( mm <= v364 - 4 )
                {
                  v129 = LZ4_read32_0(v325);
                  if ( v354 == v129 )
                  {
                    v324 = 0;
                    v323 = &v377[v364 - mm];
                    if ( v375 < v323 )
                    {
                      v323 = v375;
                    }

                    v322 = (char *)(v377 + 4);
                    v321 = (char *)(v325 + 4);
                    v320 = (unsigned int)v323;
                    v319 = (char *)(v377 + 4);
                    if ( v377 + 4 >= v323 - 3 )
                    {
LABEL_xAF312:
                      while ( (unsigned int)v322 < v320 - 3 )
                      {
                        v132 = LZ4_read_ARCH_0(v321);
                        v317 = LZ4_read_ARCH_0(v322) ^ v132;
                        if ( v317 )
                        {
                          v133 = LZ4_NbCommonBytes_0(v317);
                          v322 += v133;
                          v131 = v322 - v319;
                          goto LABEL_xAF3BA;
                        }

                        v322 += 4;
                        v321 += 4;
                      }

                      if ( (unsigned int)v322 < v320 - 1 )
                      {
                        v134 = LZ4_read16_0(v321);
                        if ( v134 == LZ4_read16_0(v322) )
                        {
                          v322 += 2;
                          v321 += 2;
                        }
                      }

                      if ( v320 > (unsigned int)v322 && *v321 == *v322 )
                      {
                        ++v322;
                      }

                      v131 = v322 - v319;
                    }
                    else
                    {
                      v130 = LZ4_read_ARCH_0(v321);
                      v318 = LZ4_read_ARCH_0(v322) ^ v130;
                      if ( !v318 )
                      {
                        v322 += 4;
                        v321 += 4;
                        goto LABEL_xAF312;
                      }

                      v131 = LZ4_NbCommonBytes_0(v318);
                    }

LABEL_xAF3BA:
                    v340 = (char *)(v131 + 4);
                    if ( v323 == &v377[v131 + 4] && v375 > v323 )
                    {
                      v316 = &v340[(_DWORD)v377];
                      v315 = (char *)v365;
                      v314 = v375;
                      v313 = (const BYTE *)&v340[(_DWORD)v377];
                      if ( &v340[(int)v377] >= (char *)v375 - 3 )
                      {
                        goto LABEL_xAF50E;
                      }

                      v135 = LZ4_read_ARCH_0(v315);
                      v312 = LZ4_read_ARCH_0(v316) ^ v135;
                      if ( v312 )
                      {
                        v136 = LZ4_NbCommonBytes_0(v312);
                      }
                      else
                      {
                        v316 += 4;
                        v315 += 4;

LABEL_xAF50E:
                        while ( v316 < (char *)v314 - 3 )
                        {
                          v137 = LZ4_read_ARCH_0(v315);
                          v311 = LZ4_read_ARCH_0(v316) ^ v137;
                          if ( v311 )
                          {
                            v138 = LZ4_NbCommonBytes_0(v311);
                            v316 += v138;
                            v136 = v316 - (char *)v313;
                            goto LABEL_xAF5B8;
                          }

                          v316 += 4;
                          v315 += 4;
                        }

                        if ( v316 < (char *)v314 - 1 )
                        {
                          v139 = LZ4_read16_0(v315);
                          if ( v139 == LZ4_read16_0(v316) )
                          {
                            v316 += 2;
                            v315 += 2;
                          }
                        }

                        if ( v314 > (const BYTE *)v316 && *v315 == *v316 )
                        {
                          ++v316;
                        }

                        v136 = v316 - (char *)v313;
                      }

LABEL_xAF5B8:
                      v340 += v136;
                    }

                    if ( v357 )
                    {
                      v310 = v377;
                      v309 = v325;
                      v308 = v376;
                      v307 = v360;
                      v306 = 0;
                      v140 = v376 - v377;
                      if ( v376 - v377 < v360 - v325 )
                      {
                        v140 = v307 - v309;
                      }

                      v305 = v140;
                      while ( v305 < v306 && v310[v306 - 1] == v309[v306 - 1] )
                      {
                        --v306;
                      }

                      v141 = v306;
                    }
                    else
                    {
                      v141 = 0;
                    }

                    v324 = v141;
                    v340 -= v141;
                    if ( v374 < (int)v340 )
                    {
                      v374 = (int)v340;
                      *v373 = (int)&v365[v324 + mm - v364];
                      *v372 = &v377[v324];
                    }
                  }
                }
              }
              else
              {
                v339 = &v365[mm - v364];
                v120 = LZ4_read16_0(&v376[v374 - 1]);
                if ( v120 == LZ4_read16_0(&v339[v374 - (_DWORD)v357 - 1]) )
                {
                  v121 = LZ4_read32_0(v339);
                  if ( v354 == v121 )
                  {
                    if ( v357 )
                    {
                      v338 = v377;
                      v337 = v339;
                      v336 = v376;
                      v335 = v365;
                      v334 = 0;
                      v122 = v376 - v377;
                      if ( v376 - v377 < v365 - v339 )
                      {
                        v122 = v335 - v337;
                      }

                      v333 = v122;
                      while ( v333 < v334 && v338[v334 - 1] == v337[v334 - 1] )
                      {
                        --v334;
                      }

                      v123 = v334;
                    }
                    else
                    {
                      v123 = 0;
                    }

                    v332 = v123;
                    v331 = (char *)(v377 + 4);
                    v330 = (char *)(v339 + 4);
                    v329 = v375;
                    v328 = (char *)(v377 + 4);
                    if ( v377 + 4 >= v375 - 3 )
                    {
LABEL_xAF056:
                      while ( v331 < (char *)v329 - 3 )
                      {
                        v126 = LZ4_read_ARCH_0(v330);
                        v326 = LZ4_read_ARCH_0(v331) ^ v126;
                        if ( v326 )
                        {
                          v127 = LZ4_NbCommonBytes_0(v326);
                          v331 += v127;
                          v125 = (char *)(v331 - v328);
                          goto LABEL_xAF0FE;
                        }

                        v331 += 4;
                        v330 += 4;
                      }

                      if ( v331 < (char *)v329 - 1 )
                      {
                        v128 = LZ4_read16_0(v330);
                        if ( v128 == LZ4_read16_0(v331) )
                        {
                          v331 += 2;
                          v330 += 2;
                        }
                      }

                      if ( v329 > (const BYTE *)v331 && *v330 == *v331 )
                      {
                        ++v331;
                      }

                      v125 = (char *)(v331 - v328);
                    }
                    else
                    {
                      v124 = LZ4_read_ARCH_0(v330);
                      v327 = LZ4_read_ARCH_0(v331) ^ v124;
                      if ( !v327 )
                      {
                        v331 += 4;
                        v330 += 4;
                        goto LABEL_xAF056;
                      }

                      v125 = (char *)LZ4_NbCommonBytes_0(v327);
                    }

LABEL_xAF0FE:
                    v340 = &v125[-v332 + 4];
                    if ( v374 < (int)v340 )
                    {
                      v374 = (int)v340;
                      *v373 = (int)&v339[v332];
                      *v372 = &v377[v332];
                    }
                  }
                }
              }
            }

            if ( v340 != (char *)v374 )
            {
              goto LABEL_xAF850;
            }

            if ( v363 < mm + v374 )
            {
              goto LABEL_xAF850;
            }

            v304 = 4;
            v303 = 1;
            v302 = v374 - 3;
            v301 = 1;
            v300 = 16;
            for ( kk = 0; v302 > kk; kk += v301 )
            {
              v298 = v368[(unsigned __int16)(kk + mm)];
              v142 = v300++;
              v301 = v142 >> v304;
              if ( v298 > v303 )
              {
                v303 = v298;
                v355 = kk;
                v300 = 1 << v304;
              }
            }

            if ( v303 > 1 )
            {
              if ( mm < v303 )
              {
                break;
              }

              mm -= v303;
            }
            else
            {
LABEL_xAF850:
              v297 = v368[(unsigned __int16)mm];
              if ( v297 != 1 )
              {
                goto LABEL_xAFCBA;
              }

              if ( v355 )
              {
                goto LABEL_xAFCBA;
              }

              v296 = mm - 1;
              if ( !v353 )
              {
                if ( (unsigned __int8)v354 == HIBYTE(v354) && (unsigned __int16)v354 == HIWORD(v354) )
                {
                  v353 = 2;
                  v352 = LZ4HC_countPattern(v377 + 4, v375, v354) + 4;
                }
                else
                {
                  v353 = 1;
                }
              }

              if ( v353 != 2 )
              {
                goto LABEL_xAFCBA;
              }

              if ( v361 > v296 )
              {
                goto LABEL_xAFCBA;
              }

              if ( !LZ4HC_protectDictEnd(v364, v296) )
              {
                goto LABEL_xAFCBA;
              }

              v295 = v364 > v296;
              v143 = v364 <= v296 ? &v365[-v364] : &v360[-v359];
              v294 = &v143[v296];
              v144 = LZ4_read32_0(&v143[v296]);
              if ( v354 == v144 )
              {
                if ( v295 )
                {
                  v145 = v358;
                }
                else
                {
                  v145 = v375;
                }

                v293 = v145;
                v292 = LZ4HC_countPattern(v294 + 4, v145, v354) + 4;
                if ( v295 && v293 == &v294[v292] )
                {
                  v291 = LZ4HC_rotatePattern(v292, v354);
                  v146 = LZ4HC_countPattern(v365, v375, v291);
                  v292 += v146;
                }

                if ( v295 )
                {
                  v147 = v360;
                }
                else
                {
                  v147 = v365;
                }

                v290 = v147;
                v289 = LZ4HC_reverseCountPattern(v294, v147, v354);
                if ( !v295 && v365 == &v294[-v289] && v364 > v359 )
                {
                  v288 = LZ4HC_rotatePattern(-v289, v354);
                  v148 = LZ4HC_reverseCountPattern(v358, v360, v288);
                  v289 += v148;
                }

                v149 = v296 - v289;
                if ( v296 - v289 < v361 )
                {
                  v149 = v361;
                }

                v289 = v296 - v149;
                v287 = v292 + v296 - v149;
                if ( v287 < v352 || v292 > v352 )
                {
                  v285 = v296 - v289;
                  if ( LZ4HC_protectDictEnd(v364, v296 - v289) )
                  {
                    mm = v285;
                    if ( !v357 )
                    {
                      v150 = v352;
                      if ( v352 >= v287 )
                      {
                        v150 = v287;
                      }

                      v284 = v150;
                      if ( v150 > v374 )
                      {
                        if ( v377 - v365 + v364 - mm >= 65536 )
                        {
                          break;
                        }

                        v374 = v284;
                        *v373 = (int)&v365[mm - v364];
                        *v372 = v377;
                      }

                      v283 = v368[(unsigned __int16)mm];
                      if ( mm < v283 )
                      {
                        break;
                      }

                      mm -= v283;
                    }
                  }
                  else
                  {
                    mm = v364;
                  }
                }
                else
                {
                  v286 = v296 + v292 - v352;
                  if ( LZ4HC_protectDictEnd(v364, v286) )
                  {
                    mm = v286;
                  }
                  else
                  {
                    mm = v364;
                  }
                }
              }
              else
              {
LABEL_xAFCBA:
                mm -= v368[(unsigned __int16)(v355 + mm)];
              }
            }
          }

          if ( v370 == usingDictCtxHc && v356 > 0 && v363 - v361 <= 65534 )
          {
            v282 = v366->dictLimit + v366->end - v366->prefixStart;
            v151 = LZ4HC_hashPtr(v377);
            v281 = v366->hashTable[v151];
            for ( mm = v361 + v281 - v282; v363 - mm < 65536; mm -= v264 )
            {
              if ( !v356-- )
              {
                break;
              }

              v280 = (char *)&v366->prefixStart[v281 - v366->dictLimit];
              v152 = LZ4_read32_0(v280);
              if ( v354 == v152 )
              {
                v279 = 0;
                v278 = &v377[v282 - v281];
                if ( v375 < v278 )
                {
                  v278 = v375;
                }

                v277 = (char *)(v377 + 4);
                v276 = v280 + 4;
                v275 = (unsigned int)v278;
                v274 = (char *)(v377 + 4);
                if ( v377 + 4 >= v278 - 3 )
                {
LABEL_xAFF3E:
                  while ( (unsigned int)v277 < v275 - 3 )
                  {
                    v155 = LZ4_read_ARCH_0(v276);
                    v272 = LZ4_read_ARCH_0(v277) ^ v155;
                    if ( v272 )
                    {
                      v156 = LZ4_NbCommonBytes_0(v272);
                      v277 += v156;
                      v154 = (char *)(v277 - v274);
                      goto LABEL_xAFFE6;
                    }

                    v277 += 4;
                    v276 += 4;
                  }

                  if ( (unsigned int)v277 < v275 - 1 )
                  {
                    v157 = LZ4_read16_0(v276);
                    if ( v157 == LZ4_read16_0(v277) )
                    {
                      v277 += 2;
                      v276 += 2;
                    }
                  }

                  if ( v275 > (unsigned int)v277 && *v276 == *v277 )
                  {
                    ++v277;
                  }

                  v154 = (char *)(v277 - v274);
                }
                else
                {
                  v153 = LZ4_read_ARCH_0(v276);
                  v273 = LZ4_read_ARCH_0(v277) ^ v153;
                  if ( !v273 )
                  {
                    v277 += 4;
                    v276 += 4;
                    goto LABEL_xAFF3E;
                  }

                  v154 = (char *)LZ4_NbCommonBytes_0(v273);
                }

LABEL_xAFFE6:
                v271 = v154 + 4;
                if ( v357 )
                {
                  v158 = v366->prefixStart;
                  v270 = v377;
                  v269 = v280;
                  v268 = v376;
                  v267 = v158;
                  v266 = 0;
                  v159 = v158 - (const LZ4_byte *)v280;
                  v160 = v376 - v377;
                  if ( v376 - v377 < v159 )
                  {
                    v160 = v267 - (const LZ4_byte *)v269;
                  }

                  v265 = v160;
                  while ( v265 < v266 && v270[v266 - 1] == (unsigned __int8)v269[v266 - 1] )
                  {
                    --v266;
                  }

                  v161 = v266;
                }
                else
                {
                  v161 = 0;
                }

                v279 = v161;
                v271 -= v161;
                if ( (int)v271 > v374 )
                {
                  v374 = (int)v271;
                  *v373 = (int)&v365[v279 + mm - v364];
                  *v372 = &v377[v279];
                }
              }

              v264 = v366->chainTable[(unsigned __int16)v281];
              v281 -= v264;
            }
          }

          v263 = v374;
          if ( v382 < v374 )
          {
            if ( v379 )
            {
              if ( v263 <= 36 && v263 > 18 )
              {
                v263 = 18;
              }
            }

            v204.len = v263;
            v204.off = (int)&v206[-v203];
            v205.off = (int)&v206[-v203];
            v205.len = v263;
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
            v262 = baseLitlen;
            v261 = baseLitlen;
            if ( baseLitlen > 14 )
            {
              v261 += (v262 - 15) / 255 + 1;
            }

            v164 = v163 - v261;
            v260 = baseLitlen + litlen;
            v259 = baseLitlen + litlen;
            if ( baseLitlen + litlen > 14 )
            {
              v259 += (v260 - 15) / 255 + 1;
            }

            price = v259 + v164;
            pos = litlen + cur;
            if ( opt[litlen + cur].price > v259 + v164 )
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

              v258 = ll;
              v257 = ml;
              v256 = 3;
              v255 = ll;
              v254 = ll;
              if ( ll > 14 )
              {
                v254 += (v255 - 15) / 255 + 1;
              }

              v256 += v254;
              if ( v257 > 18 )
              {
                v256 += (v257 - 19) / 255 + 1;
              }

              price_0 = v256 + v165;
            }
            else
            {
              ll = 0;
              v166 = opt[cur].price;
              v253 = 0;
              v252 = ml;
              v251 = 3;
              v250 = 0;
              v249 = 0;
              if ( ml > 18 )
              {
                v251 += (v252 - 19) / 255 + 1;
              }

              price_0 = v251 + v166;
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
            v248 = addLit_0;
            v247 = addLit_0;
            if ( addLit_0 > 14 )
            {
              v247 += (v248 - 15) / 255 + 1;
            }

            opt[addLit_0 + last_match_pos].price = v247 + v167;
          }
        }
      }
    }

    break;
  }

  lastRunSize = iend - anchor;
  llAdd = (iend - anchor + 240) / 255u;
  totalSize = iend - anchor + llAdd + 1;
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
