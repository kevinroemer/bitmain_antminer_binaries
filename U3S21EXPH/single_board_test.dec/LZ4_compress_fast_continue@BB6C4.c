int __cdecl LZ4_compress_fast_continue(
        LZ4_stream_t *LZ4_stream,
        const char *source,
        char *dest,
        int inputSize,
        int maxOutputSize,
        int acceleration)
{
  const LZ4_byte *v6; // r3
  int v8; // r3
  U32 v9; // r4
  char *v10; // r3
  char *v11; // r3
  char *v12; // r3
  int v13; // r2
  reg_t v14; // r4
  unsigned int v15; // r2
  reg_t v16; // r4
  int v17; // r4
  char *v18; // r1
  U32 v19; // r4
  char *v20; // r3
  char *v21; // r3
  char *v22; // r3
  char *v23; // r3
  char *v24; // r3
  int v25; // r3
  U32 v26; // r4
  char *v27; // r3
  char *v28; // r3
  char *v29; // r3
  int v30; // r2
  reg_t ARCH; // r4
  unsigned int v32; // r2
  reg_t v33; // r4
  int v34; // r4
  char *v35; // r1
  U32 v36; // r4
  char *v37; // r3
  char *v38; // r3
  char *v39; // r3
  char *v40; // r3
  char *v41; // r3
  int v42; // r3
  const LZ4_byte *v43; // r3
  const LZ4_byte *v44; // r3
  int v45; // r3
  U32 v46; // r4
  char *v47; // r3
  char *v48; // r3
  char *v49; // r3
  int v50; // r2
  reg_t v51; // r4
  unsigned int v52; // r2
  reg_t v53; // r4
  int v54; // r4
  reg_t v55; // r4
  unsigned int v56; // r2
  reg_t v57; // r4
  int v58; // r4
  reg_t v59; // r4
  unsigned int v60; // r2
  reg_t v61; // r4
  int v62; // r4
  char *v63; // r1
  LZ4_u32 v64; // r3
  U32 v65; // r4
  char *v66; // r3
  char *v67; // r3
  char *v68; // r3
  char *v69; // r3
  char *v70; // r3
  int v71; // r3
  const char *v72; // r3
  const char *v73; // r3
  int v74; // r3
  LZ4_u32 v75; // r3
  U32 v76; // r4
  char *v77; // r3
  char *v78; // r3
  char *v79; // r3
  int v80; // r2
  reg_t v81; // r4
  unsigned int v82; // r2
  reg_t v83; // r4
  int v84; // r4
  reg_t v85; // r4
  unsigned int v86; // r2
  reg_t v87; // r4
  int v88; // r4
  reg_t v89; // r4
  unsigned int v90; // r2
  reg_t v91; // r4
  int v92; // r4
  char *v93; // r1
  LZ4_u32 v94; // r3
  LZ4_u32 v95; // r3
  U32 v96; // r4
  char *v97; // r3
  char *v98; // r3
  char *v99; // r3
  char *v100; // r3
  char *v101; // r3
  int v102; // r3
  const LZ4_byte *v103; // r3
  const LZ4_byte *v104; // r3
  int v105; // r3
  U32 v106; // r4
  char *v107; // r3
  char *v108; // r3
  char *v109; // r3
  int v110; // r2
  reg_t v111; // r4
  unsigned int v112; // r2
  reg_t v113; // r4
  int v114; // r4
  reg_t v115; // r4
  unsigned int v116; // r2
  reg_t v117; // r4
  int v118; // r4
  reg_t v119; // r4
  unsigned int v120; // r2
  reg_t v121; // r4
  int v122; // r4
  char *v123; // r1
  U32 v124; // r2
  LZ4_u32 v125; // r3
  U32 v126; // r4
  char *v127; // r3
  char *v128; // r3
  char *v129; // r3
  char *v130; // r2
  char *v131; // r3
  int v132; // r3
  const LZ4_byte *v133; // r2
  const LZ4_byte *v134; // r2
  int v135; // r2
  U32 v136; // r4
  char *v137; // r2
  char *v138; // r2
  char *v139; // r2
  int v140; // r2
  reg_t v141; // r4
  unsigned int v142; // r2
  reg_t v143; // r4
  int v144; // r4
  reg_t v145; // r4
  unsigned int v146; // r2
  reg_t v147; // r4
  int v148; // r4
  reg_t v149; // r4
  unsigned int v150; // r2
  reg_t v151; // r4
  int v152; // r4
  char *v153; // r1
  LZ4_u32 v154; // r2
  U32 v155; // r4
  char *v156; // r2
  char *v157; // r2
  char *v158; // r2
  char *v159; // r2
  char *v160; // r2
  unsigned int v165; // [sp+18h] [bp+18h]
  size_t v166; // [sp+1Ch] [bp+1Ch]
  __int16 v167; // [sp+5Ch] [bp+5Ch]
  unsigned int v168; // [sp+74h] [bp+74h]
  U32 v169; // [sp+78h] [bp+78h]
  reg_t v170; // [sp+16Ch] [bp+16Ch]
  reg_t v171; // [sp+170h] [bp+170h]
  unsigned __int8 *v172; // [sp+174h] [bp+174h]
  unsigned __int8 *v173; // [sp+17Ch] [bp+17Ch]
  unsigned __int8 *v174; // [sp+180h] [bp+180h]
  reg_t v175; // [sp+188h] [bp+188h]
  reg_t v176; // [sp+18Ch] [bp+18Ch]
  const char *v177; // [sp+198h] [bp+198h]
  unsigned __int8 *v178; // [sp+19Ch] [bp+19Ch]
  unsigned int v179; // [sp+1A0h] [bp+1A0h]
  unsigned int v180; // [sp+1A0h] [bp+1A0h]
  reg_t v181; // [sp+1A4h] [bp+1A4h]
  reg_t v182; // [sp+1A8h] [bp+1A8h]
  unsigned __int8 *v183; // [sp+1ACh] [bp+1ACh]
  unsigned __int8 *v184; // [sp+1B4h] [bp+1B4h]
  unsigned __int8 *v185; // [sp+1B8h] [bp+1B8h]
  const char *v186; // [sp+1BCh] [bp+1BCh]
  const char *v187; // [sp+1C4h] [bp+1C4h]
  char *v188; // [sp+1C8h] [bp+1C8h]
  int v189; // [sp+1D8h] [bp+1D8h]
  char *v190; // [sp+1DCh] [bp+1DCh]
  unsigned int v191; // [sp+1E0h] [bp+1E0h]
  LZ4_u32 v192; // [sp+224h] [bp+224h]
  unsigned int v193; // [sp+23Ch] [bp+23Ch]
  U32 v194; // [sp+240h] [bp+240h]
  int v195; // [sp+244h] [bp+244h]
  int v196; // [sp+248h] [bp+248h]
  const char *v197; // [sp+24Ch] [bp+24Ch]
  const char *v198; // [sp+280h] [bp+280h]
  U32 v199; // [sp+294h] [bp+294h]
  const char *v200; // [sp+2ECh] [bp+2ECh]
  U16 v201; // [sp+2F0h] [bp+2F0h]
  char *v202; // [sp+2F4h] [bp+2F4h]
  char *v203; // [sp+2F8h] [bp+2F8h]
  char *v204; // [sp+2F8h] [bp+2F8h]
  char *v205; // [sp+2F8h] [bp+2F8h]
  char *v206; // [sp+2F8h] [bp+2F8h]
  void *v207; // [sp+2F8h] [bp+2F8h]
  const LZ4_byte *v208; // [sp+2FCh] [bp+2FCh]
  const char *v209; // [sp+300h] [bp+300h]
  const char *v210; // [sp+304h] [bp+304h]
  const char *v211; // [sp+30Ch] [bp+30Ch]
  const LZ4_byte *v212; // [sp+310h] [bp+310h]
  LZ4_u32 v213; // [sp+320h] [bp+320h]
  const LZ4_byte *v214; // [sp+324h] [bp+324h]
  const LZ4_stream_t_internal *v215; // [sp+328h] [bp+328h]
  const char *v216; // [sp+32Ch] [bp+32Ch]
  LZ4_u32 v217; // [sp+330h] [bp+330h]
  const char *v218; // [sp+334h] [bp+334h]
  const char *v219; // [sp+334h] [bp+334h]
  unsigned int v220; // [sp+384h] [bp+384h]
  size_t v221; // [sp+388h] [bp+388h]
  __int16 v222; // [sp+3C8h] [bp+3C8h]
  unsigned int v223; // [sp+3E0h] [bp+3E0h]
  reg_t v224; // [sp+4D8h] [bp+4D8h]
  reg_t v225; // [sp+4DCh] [bp+4DCh]
  unsigned __int8 *v226; // [sp+4E0h] [bp+4E0h]
  unsigned __int8 *v227; // [sp+4E8h] [bp+4E8h]
  unsigned __int8 *v228; // [sp+4ECh] [bp+4ECh]
  reg_t v229; // [sp+4F4h] [bp+4F4h]
  reg_t v230; // [sp+4F8h] [bp+4F8h]
  const char *v231; // [sp+504h] [bp+504h]
  unsigned __int8 *v232; // [sp+508h] [bp+508h]
  unsigned int v233; // [sp+50Ch] [bp+50Ch]
  unsigned int v234; // [sp+50Ch] [bp+50Ch]
  reg_t v235; // [sp+510h] [bp+510h]
  reg_t v236; // [sp+514h] [bp+514h]
  unsigned __int8 *v237; // [sp+518h] [bp+518h]
  unsigned __int8 *v238; // [sp+520h] [bp+520h]
  unsigned __int8 *v239; // [sp+524h] [bp+524h]
  const char *v240; // [sp+528h] [bp+528h]
  const char *v241; // [sp+530h] [bp+530h]
  char *v242; // [sp+534h] [bp+534h]
  int v243; // [sp+544h] [bp+544h]
  char *v244; // [sp+548h] [bp+548h]
  unsigned int v245; // [sp+54Ch] [bp+54Ch]
  LZ4_u32 v246; // [sp+590h] [bp+590h]
  unsigned int v247; // [sp+5A8h] [bp+5A8h]
  U32 v248; // [sp+5ACh] [bp+5ACh]
  int v249; // [sp+5B0h] [bp+5B0h]
  int v250; // [sp+5B4h] [bp+5B4h]
  const char *v251; // [sp+5B8h] [bp+5B8h]
  const char *v252; // [sp+5ECh] [bp+5ECh]
  U32 v253; // [sp+600h] [bp+600h]
  const char *v254; // [sp+658h] [bp+658h]
  U16 v255; // [sp+65Ch] [bp+65Ch]
  char *v256; // [sp+660h] [bp+660h]
  char *v257; // [sp+664h] [bp+664h]
  char *v258; // [sp+664h] [bp+664h]
  char *v259; // [sp+664h] [bp+664h]
  char *v260; // [sp+664h] [bp+664h]
  char *v261; // [sp+664h] [bp+664h]
  const LZ4_byte *v262; // [sp+668h] [bp+668h]
  const char *v263; // [sp+66Ch] [bp+66Ch]
  const char *v264; // [sp+670h] [bp+670h]
  const char *v265; // [sp+678h] [bp+678h]
  const LZ4_byte *v266; // [sp+67Ch] [bp+67Ch]
  LZ4_u32 v267; // [sp+680h] [bp+680h]
  LZ4_u32 v268; // [sp+68Ch] [bp+68Ch]
  const LZ4_byte *v269; // [sp+690h] [bp+690h]
  const LZ4_stream_t_internal *v270; // [sp+694h] [bp+694h]
  const char *v271; // [sp+698h] [bp+698h]
  LZ4_u32 v272; // [sp+69Ch] [bp+69Ch]
  const char *v273; // [sp+6A0h] [bp+6A0h]
  const char *v274; // [sp+6A0h] [bp+6A0h]
  unsigned int v275; // [sp+6F0h] [bp+6F0h]
  size_t v276; // [sp+6F4h] [bp+6F4h]
  LZ4_u32 v277; // [sp+734h] [bp+734h]
  unsigned int v278; // [sp+74Ch] [bp+74Ch]
  U32 v279; // [sp+750h] [bp+750h]
  reg_t v280; // [sp+844h] [bp+844h]
  reg_t v281; // [sp+848h] [bp+848h]
  unsigned __int8 *v282; // [sp+84Ch] [bp+84Ch]
  unsigned __int8 *v283; // [sp+854h] [bp+854h]
  unsigned __int8 *v284; // [sp+858h] [bp+858h]
  reg_t v285; // [sp+860h] [bp+860h]
  reg_t v286; // [sp+864h] [bp+864h]
  const char *v287; // [sp+870h] [bp+870h]
  unsigned __int8 *v288; // [sp+874h] [bp+874h]
  unsigned int v289; // [sp+878h] [bp+878h]
  unsigned int v290; // [sp+878h] [bp+878h]
  reg_t v291; // [sp+87Ch] [bp+87Ch]
  reg_t v292; // [sp+880h] [bp+880h]
  unsigned __int8 *v293; // [sp+884h] [bp+884h]
  unsigned __int8 *v294; // [sp+88Ch] [bp+88Ch]
  unsigned __int8 *v295; // [sp+890h] [bp+890h]
  const char *v296; // [sp+894h] [bp+894h]
  const char *v297; // [sp+89Ch] [bp+89Ch]
  char *v298; // [sp+8A0h] [bp+8A0h]
  int v299; // [sp+8B0h] [bp+8B0h]
  char *v300; // [sp+8B4h] [bp+8B4h]
  unsigned int v301; // [sp+8B8h] [bp+8B8h]
  LZ4_u32 v302; // [sp+8FCh] [bp+8FCh]
  unsigned int v303; // [sp+914h] [bp+914h]
  U32 v304; // [sp+918h] [bp+918h]
  int v305; // [sp+91Ch] [bp+91Ch]
  int v306; // [sp+920h] [bp+920h]
  const char *v307; // [sp+924h] [bp+924h]
  const char *v308; // [sp+958h] [bp+958h]
  U32 v309; // [sp+96Ch] [bp+96Ch]
  const char *v310; // [sp+9C4h] [bp+9C4h]
  U16 v311; // [sp+9C8h] [bp+9C8h]
  char *v312; // [sp+9CCh] [bp+9CCh]
  char *v313; // [sp+9D0h] [bp+9D0h]
  char *v314; // [sp+9D0h] [bp+9D0h]
  char *v315; // [sp+9D0h] [bp+9D0h]
  char *v316; // [sp+9D0h] [bp+9D0h]
  char *v317; // [sp+9D0h] [bp+9D0h]
  const char *v318; // [sp+9D4h] [bp+9D4h]
  const char *v319; // [sp+9D8h] [bp+9D8h]
  const char *v320; // [sp+9DCh] [bp+9DCh]
  const char *v321; // [sp+9E4h] [bp+9E4h]
  const char *v322; // [sp+9E8h] [bp+9E8h]
  LZ4_u32 v323; // [sp+9F4h] [bp+9F4h]
  LZ4_u32 v324; // [sp+9F8h] [bp+9F8h]
  const char *dictionary; // [sp+9FCh] [bp+9FCh]
  const LZ4_stream_t_internal *v326; // [sp+A00h] [bp+A00h]
  const char *v327; // [sp+A04h] [bp+A04h]
  LZ4_u32 v328; // [sp+A08h] [bp+A08h]
  const char *v329; // [sp+A0Ch] [bp+A0Ch]
  const char *v330; // [sp+A0Ch] [bp+A0Ch]
  unsigned int v331; // [sp+A5Ch] [bp+A5Ch]
  size_t v332; // [sp+A60h] [bp+A60h]
  __int16 v333; // [sp+AA0h] [bp+AA0h]
  unsigned int v334; // [sp+AB8h] [bp+AB8h]
  U32 v335; // [sp+ABCh] [bp+ABCh]
  reg_t v336; // [sp+BB0h] [bp+BB0h]
  reg_t v337; // [sp+BB4h] [bp+BB4h]
  unsigned __int8 *v338; // [sp+BB8h] [bp+BB8h]
  unsigned __int8 *v339; // [sp+BC0h] [bp+BC0h]
  unsigned __int8 *v340; // [sp+BC4h] [bp+BC4h]
  reg_t v341; // [sp+BCCh] [bp+BCCh]
  reg_t v342; // [sp+BD0h] [bp+BD0h]
  const char *v343; // [sp+BDCh] [bp+BDCh]
  unsigned __int8 *v344; // [sp+BE0h] [bp+BE0h]
  unsigned int v345; // [sp+BE4h] [bp+BE4h]
  unsigned int v346; // [sp+BE4h] [bp+BE4h]
  reg_t v347; // [sp+BE8h] [bp+BE8h]
  reg_t v348; // [sp+BECh] [bp+BECh]
  unsigned __int8 *v349; // [sp+BF0h] [bp+BF0h]
  unsigned __int8 *v350; // [sp+BF8h] [bp+BF8h]
  unsigned __int8 *v351; // [sp+BFCh] [bp+BFCh]
  const char *v352; // [sp+C00h] [bp+C00h]
  const char *v353; // [sp+C08h] [bp+C08h]
  char *v354; // [sp+C0Ch] [bp+C0Ch]
  int v355; // [sp+C1Ch] [bp+C1Ch]
  char *v356; // [sp+C20h] [bp+C20h]
  unsigned int v357; // [sp+C24h] [bp+C24h]
  LZ4_u32 v358; // [sp+C68h] [bp+C68h]
  unsigned int v359; // [sp+C80h] [bp+C80h]
  U32 v360; // [sp+C84h] [bp+C84h]
  int v361; // [sp+C88h] [bp+C88h]
  int v362; // [sp+C8Ch] [bp+C8Ch]
  const char *v363; // [sp+C90h] [bp+C90h]
  const char *v364; // [sp+CC4h] [bp+CC4h]
  U32 v365; // [sp+CD8h] [bp+CD8h]
  const char *v366; // [sp+D30h] [bp+D30h]
  U16 v367; // [sp+D34h] [bp+D34h]
  char *v368; // [sp+D38h] [bp+D38h]
  char *v369; // [sp+D3Ch] [bp+D3Ch]
  char *v370; // [sp+D3Ch] [bp+D3Ch]
  char *v371; // [sp+D3Ch] [bp+D3Ch]
  char *v372; // [sp+D3Ch] [bp+D3Ch]
  char *v373; // [sp+D3Ch] [bp+D3Ch]
  const LZ4_byte *v374; // [sp+D40h] [bp+D40h]
  const char *v375; // [sp+D44h] [bp+D44h]
  const char *v376; // [sp+D48h] [bp+D48h]
  const char *v377; // [sp+D50h] [bp+D50h]
  const LZ4_byte *v378; // [sp+D54h] [bp+D54h]
  LZ4_u32 v379; // [sp+D64h] [bp+D64h]
  const LZ4_byte *v380; // [sp+D68h] [bp+D68h]
  const LZ4_stream_t_internal *v381; // [sp+D6Ch] [bp+D6Ch]
  const char *v382; // [sp+D70h] [bp+D70h]
  LZ4_u32 v383; // [sp+D74h] [bp+D74h]
  const char *v384; // [sp+D78h] [bp+D78h]
  const char *v385; // [sp+D78h] [bp+D78h]
  unsigned int v386; // [sp+DC8h] [bp+DC8h]
  size_t v387; // [sp+DCCh] [bp+DCCh]
  LZ4_u32 v388; // [sp+E0Ch] [bp+E0Ch]
  U32 v389; // [sp+E28h] [bp+E28h]
  reg_t v390; // [sp+F1Ch] [bp+F1Ch]
  reg_t v391; // [sp+F20h] [bp+F20h]
  unsigned __int8 *v392; // [sp+F24h] [bp+F24h]
  unsigned __int8 *v393; // [sp+F2Ch] [bp+F2Ch]
  unsigned __int8 *v394; // [sp+F30h] [bp+F30h]
  unsigned int v395; // [sp+F50h] [bp+F50h]
  const char *v396; // [sp+F74h] [bp+F74h]
  char *v397; // [sp+F78h] [bp+F78h]
  int v398; // [sp+F88h] [bp+F88h]
  char *v399; // [sp+F8Ch] [bp+F8Ch]
  unsigned int v400; // [sp+F90h] [bp+F90h]
  LZ4_u32 v401; // [sp+FD4h] [bp+FD4h]
  unsigned int v402; // [sp+FECh] [bp+FECh]
  U32 v403; // [sp+FF0h] [bp+FF0h]
  int v404; // [sp+FF4h] [bp+FF4h]
  int v405; // [sp+FF8h] [bp+FF8h]
  const char *v406; // [sp+FFCh] [bp+FFCh]
  const char *v407; // [sp+1030h] [bp+1030h]
  U32 v408; // [sp+1044h] [bp+1044h]
  const char *v409; // [sp+109Ch] [bp+109Ch]
  char *v410; // [sp+10A4h] [bp+10A4h]
  char *v411; // [sp+10A8h] [bp+10A8h]
  char *v412; // [sp+10A8h] [bp+10A8h]
  char *v413; // [sp+10A8h] [bp+10A8h]
  char *v414; // [sp+10A8h] [bp+10A8h]
  void *v415; // [sp+10A8h] [bp+10A8h]
  const char *v416; // [sp+10B4h] [bp+10B4h]
  const char *v417; // [sp+10BCh] [bp+10BCh]
  const LZ4_stream_t_internal *dictCtx; // [sp+10D8h] [bp+10D8h]
  const char *v419; // [sp+10DCh] [bp+10DCh]
  LZ4_u32 currentOffset; // [sp+10E0h] [bp+10E0h]
  const char *v421; // [sp+10E4h] [bp+10E4h]
  const char *v422; // [sp+10E4h] [bp+10E4h]
  unsigned int v423; // [sp+1134h] [bp+1134h]
  size_t v424; // [sp+1138h] [bp+1138h]
  LZ4_u32 v425; // [sp+1178h] [bp+1178h]
  U32 v426; // [sp+1194h] [bp+1194h]
  reg_t v427; // [sp+1288h] [bp+1288h]
  reg_t v428; // [sp+128Ch] [bp+128Ch]
  unsigned __int8 *v429; // [sp+1290h] [bp+1290h]
  unsigned __int8 *v430; // [sp+1298h] [bp+1298h]
  unsigned __int8 *v431; // [sp+129Ch] [bp+129Ch]
  unsigned int v432; // [sp+12BCh] [bp+12BCh]
  const char *v433; // [sp+12E0h] [bp+12E0h]
  char *v434; // [sp+12E4h] [bp+12E4h]
  int v435; // [sp+12F4h] [bp+12F4h]
  char *v436; // [sp+12F8h] [bp+12F8h]
  unsigned int v437; // [sp+12FCh] [bp+12FCh]
  LZ4_u32 v438; // [sp+1340h] [bp+1340h]
  unsigned int v439; // [sp+1358h] [bp+1358h]
  U32 v440; // [sp+135Ch] [bp+135Ch]
  int v441; // [sp+1360h] [bp+1360h]
  int v442; // [sp+1364h] [bp+1364h]
  const char *v443; // [sp+1368h] [bp+1368h]
  const char *v444; // [sp+139Ch] [bp+139Ch]
  U32 v445; // [sp+13B0h] [bp+13B0h]
  char *v446; // [sp+1410h] [bp+1410h]
  char *v447; // [sp+1414h] [bp+1414h]
  char *v448; // [sp+1414h] [bp+1414h]
  char *v449; // [sp+1414h] [bp+1414h]
  char *v450; // [sp+1414h] [bp+1414h]
  void *v451; // [sp+1414h] [bp+1414h]
  const char *v452; // [sp+1420h] [bp+1420h]
  const char *v453; // [sp+1428h] [bp+1428h]
  LZ4_u32 v454; // [sp+1430h] [bp+1430h]
  LZ4_u32 dictSize; // [sp+143Ch] [bp+143Ch]
  const LZ4_stream_t_internal *v456; // [sp+1444h] [bp+1444h]
  const char *v457; // [sp+1448h] [bp+1448h]
  LZ4_u32 v458; // [sp+144Ch] [bp+144Ch]
  const char *v459; // [sp+1450h] [bp+1450h]
  const char *v460; // [sp+1450h] [bp+1450h]
  const char *sourceEnd; // [sp+14B4h] [bp+14B4h]
  int result; // [sp+14C0h] [bp+14C0h]
  const char *dictEnd; // [sp+14C4h] [bp+14C4h]

  if ( LZ4_stream->internal_donotuse.dictSize )
  {
    v6 = &LZ4_stream->internal_donotuse.dictionary[LZ4_stream->internal_donotuse.dictSize];
  }
  else
  {
    v6 = nullptr;
  }

  dictEnd = (const char *)v6;
  LZ4_renormDictT((LZ4_stream_t_internal *)LZ4_stream, inputSize);
  if ( acceleration <= 0 )
  {
    acceleration = 1;
  }

  if ( acceleration > 65537 )
  {
    acceleration = 65537;
  }

  if ( LZ4_stream->internal_donotuse.dictSize <= 3
    && dictEnd != source
    && inputSize > 0
    && !LZ4_stream->internal_donotuse.dictCtx )
  {
    LZ4_stream->internal_donotuse.dictSize = 0;
    LZ4_stream->internal_donotuse.dictionary = (const LZ4_byte *)source;
    dictEnd = source;
  }

  sourceEnd = &source[inputSize];
  if ( LZ4_stream->internal_donotuse.dictionary < (const LZ4_byte *)&source[inputSize] && sourceEnd < dictEnd )
  {
    LZ4_stream->internal_donotuse.dictSize = dictEnd - sourceEnd;
    if ( LZ4_stream->internal_donotuse.dictSize > 65536 )
    {
      LZ4_stream->internal_donotuse.dictSize = 65536;
    }

    if ( LZ4_stream->internal_donotuse.dictSize <= 3 )
    {
      LZ4_stream->internal_donotuse.dictSize = 0;
    }

    LZ4_stream->internal_donotuse.dictionary = (const LZ4_byte *)&dictEnd[-LZ4_stream->internal_donotuse.dictSize];
  }

  if ( dictEnd == source )
  {
    if ( LZ4_stream->internal_donotuse.dictSize >= 65536
      || LZ4_stream->internal_donotuse.dictSize >= LZ4_stream->internal_donotuse.currentOffset )
    {
      if ( (unsigned int)inputSize <= 2113929216 )
      {
        if ( inputSize )
        {
          currentOffset = LZ4_stream->internal_donotuse.currentOffset;
          v419 = &source[-currentOffset];
          dictCtx = LZ4_stream->internal_donotuse.dictCtx;
          LZ4_stream->internal_donotuse.dictionary;
          v417 = source;
          v416 = &source[inputSize - 11];
          v411 = dest;
          v410 = &dest[maxOutputSize];
          v409 = &source[-LZ4_stream->internal_donotuse.dictSize];
          LZ4_stream->internal_donotuse.dictSize += inputSize;
          LZ4_stream->internal_donotuse.currentOffset += inputSize;
          LZ4_stream->internal_donotuse.tableType = 2;
          if ( inputSize >= 13 )
          {
            LZ4_stream->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(source)) >> 20] = currentOffset;
            v421 = source + 1;
            v408 = (-1640531535 * LZ4_read32(source + 1)) >> 20;

LABEL_xBF502:
            v406 = v421;
            v405 = 1;
            v404 = acceleration << 6;
            while ( 1 )
            {
              v403 = v408;
              v402 = v406 - v419;
              v401 = LZ4_stream->internal_donotuse.hashTable[v408];
              v422 = v406;
              v406 += v405;
              v25 = v404++;
              v405 = v25 >> 6;
              if ( v416 < v406 )
              {
                break;
              }

              v407 = &v419[v401];
              v408 = (-1640531535 * LZ4_read32(v406)) >> 20;
              LZ4_stream->internal_donotuse.hashTable[v403] = v402;
              if ( v402 <= v401 + 65535 )
              {
                v26 = LZ4_read32(v407);
                if ( v26 == LZ4_read32(v422) )
                {
                  while ( v407 > v409 && v422 > v417 && *((unsigned __int8 *)v422 - 1) == *((unsigned __int8 *)v407 - 1) )
                  {
                    --v422;
                    --v407;
                  }

                  v400 = v422 - v417;
                  v27 = v411;
                  v412 = v411 + 1;
                  v399 = v27;
                  if ( v410 < &v412[v400 + 8 + v400 / 255] )
                  {
                    return 0;
                  }

                  if ( v400 <= 14 )
                  {
                    *v27 = 16 * v400;
                  }
                  else
                  {
                    v398 = v400 - 15;
                    *v27 = -16;
                    while ( v398 > 254 )
                    {
                      v28 = v412++;
                      *v28 = -1;
                      v398 -= 255;
                    }

                    v29 = v412++;
                    *v29 = v398;
                  }

                  v397 = v412;
                  v396 = v417;
                  do
                  {
                    v30 = *((_DWORD *)v396 + 1);
                    *(_DWORD *)v397 = *(_DWORD *)v396;
                    *((_DWORD *)v397 + 1) = v30;
                    v397 += 8;
                    v396 += 8;
                  }
                  while ( &v412[v400] > v397 );

                  v413 = &v412[v400];
                  while ( 1 )
                  {
                    LZ4_writeLE16(v413, (_WORD)v422 - (_WORD)v407);
                    v411 = v413 + 2;
                    v394 = (unsigned __int8 *)(v422 + 4);
                    v393 = (unsigned __int8 *)(v407 + 4);
                    v392 = (unsigned __int8 *)(v422 + 4);
                    if ( v422 + 4 >= &source[inputSize - 8] )
                    {
                      goto LABEL_xC02E8;
                    }

                    ARCH = LZ4_read_ARCH(v393);
                    v391 = LZ4_read_ARCH(v394) ^ ARCH;
                    if ( v391 )
                    {
                      v32 = LZ4_NbCommonBytes(v391);
                    }
                    else
                    {
                      v394 = (unsigned __int8 *)(v422 + 8);
                      v393 = (unsigned __int8 *)(v407 + 8);

LABEL_xC02E8:
                      while ( v394 < (unsigned __int8 *)&source[inputSize - 8] )
                      {
                        v33 = LZ4_read_ARCH(v393);
                        v390 = LZ4_read_ARCH(v394) ^ v33;
                        if ( v390 )
                        {
                          v32 = &v394[LZ4_NbCommonBytes(v390)] - v392;
                          goto LABEL_xC0392;
                        }

                        v394 += 4;
                        v393 += 4;
                      }

                      if ( v394 < (unsigned __int8 *)&source[inputSize - 6] )
                      {
                        v34 = LZ4_read16(v393);
                        if ( v34 == LZ4_read16(v394) )
                        {
                          v394 += 2;
                          v393 += 2;
                        }
                      }

                      if ( &source[inputSize - 5] > (const char *)v394 && *v393 == *v394 )
                      {
                        ++v394;
                      }

                      v32 = v394 - v392;
                    }

LABEL_xC0392:
                    v422 += v32 + 4;
                    if ( v410 < &v411[(v32 + 240) / 255 + 6] )
                    {
                      return 0;
                    }

                    if ( v32 <= 14 )
                    {
                      *v399 += v32;
                    }
                    else
                    {
                      *v399 += 15;
                      v395 = v32 - 15;
                      LZ4_write32(v411, 4294967295u);
                      while ( v395 >= 1020 )
                      {
                        v411 += 4;
                        LZ4_write32(v411, 4294967295u);
                        v395 -= 1020;
                      }

                      v35 = &v411[v395 / 255];
                      v411 = v35 + 1;
                      *v35 = v395 % 255;
                    }

                    v417 = v422;
                    if ( v416 <= v422 )
                    {
                      goto LABEL_xC1062;
                    }

                    LZ4_stream->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(v422 - 2)) >> 20] = v422 - 2 - v419;
                    v389 = (-1640531535 * LZ4_read32(v422)) >> 20;
                    v388 = LZ4_stream->internal_donotuse.hashTable[v389];
                    v407 = &v419[v388];
                    LZ4_stream->internal_donotuse.hashTable[v389] = v422 - v419;
                    if ( v422 - v419 > v388 + 65535 )
                    {
                      break;
                    }

                    v36 = LZ4_read32(v407);
                    if ( v36 != LZ4_read32(v422) )
                    {
                      break;
                    }

                    v37 = v411;
                    v413 = v411 + 1;
                    v399 = v37;
                    *v37 = 0;
                  }

                  v421 = v422 + 1;
                  v408 = (-1640531535 * LZ4_read32(v421)) >> 20;
                  goto LABEL_xBF502;
                }
              }
            }
          }

LABEL_xC1062:
          v387 = &source[inputSize] - v417;
          if ( v410 >= &v411[v387 + 1 + (v387 + 240) / 255] )
          {
            if ( v387 <= 14 )
            {
              v41 = v411;
              v415 = v411 + 1;
              *v41 = 16 * v387;
            }
            else
            {
              v386 = v387 - 15;
              v38 = v411;
              v414 = v411 + 1;
              *v38 = -16;
              while ( v386 > 254 )
              {
                v39 = v414++;
                *v39 = -1;
                v386 -= 255;
              }

              v40 = v414;
              v415 = v414 + 1;
              *v40 = v386;
            }

            sub_4B2D8(v415, v417, v387);
            return (_BYTE *)v415 + v387 - dest;
          }
          else
          {
            return 0;
          }
        }

        else if ( maxOutputSize > 0 )
        {
          *dest = 0;
          return 1;
        }
        else
        {
          return 0;
        }
      }
      else
      {
        return 0;
      }
    }

    else if ( (unsigned int)inputSize <= 2113929216 )
    {
      if ( inputSize )
      {
        v458 = LZ4_stream->internal_donotuse.currentOffset;
        v457 = &source[-v458];
        v456 = LZ4_stream->internal_donotuse.dictCtx;
        dictSize = LZ4_stream->internal_donotuse.dictSize;
        v454 = v458 - dictSize;
        LZ4_stream->internal_donotuse.dictionary;
        v453 = source;
        v452 = &source[inputSize - 11];
        v447 = dest;
        v446 = &dest[maxOutputSize];
        LZ4_stream->internal_donotuse.dictSize = dictSize + inputSize;
        LZ4_stream->internal_donotuse.currentOffset += inputSize;
        LZ4_stream->internal_donotuse.tableType = 2;
        if ( inputSize >= 13 )
        {
          LZ4_stream->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(source)) >> 20] = v458;
          v459 = source + 1;
          v445 = (-1640531535 * LZ4_read32(source + 1)) >> 20;

LABEL_xBC4DA:
          v443 = v459;
          v442 = 1;
          v441 = acceleration << 6;
          while ( 1 )
          {
            v440 = v445;
            v439 = v443 - v457;
            v438 = LZ4_stream->internal_donotuse.hashTable[v445];
            v460 = v443;
            v443 += v442;
            v8 = v441++;
            v442 = v8 >> 6;
            if ( v452 < v443 )
            {
              break;
            }

            v444 = &v457[v438];
            v445 = (-1640531535 * LZ4_read32(v443)) >> 20;
            LZ4_stream->internal_donotuse.hashTable[v440] = v439;
            if ( v454 <= v438 && v439 <= v438 + 65535 )
            {
              v9 = LZ4_read32(v444);
              if ( v9 == LZ4_read32(v460) )
              {
                while ( v444 > &source[-dictSize]
                     && v460 > v453
                     && *((unsigned __int8 *)v460 - 1) == *((unsigned __int8 *)v444 - 1) )
                {
                  --v460;
                  --v444;
                }

                v437 = v460 - v453;
                v10 = v447;
                v448 = v447 + 1;
                v436 = v10;
                if ( v446 < &v448[v437 + 8 + v437 / 255] )
                {
                  return 0;
                }

                if ( v437 <= 14 )
                {
                  *v10 = 16 * v437;
                }
                else
                {
                  v435 = v437 - 15;
                  *v10 = -16;
                  while ( v435 > 254 )
                  {
                    v11 = v448++;
                    *v11 = -1;
                    v435 -= 255;
                  }

                  v12 = v448++;
                  *v12 = v435;
                }

                v434 = v448;
                v433 = v453;
                do
                {
                  v13 = *((_DWORD *)v433 + 1);
                  *(_DWORD *)v434 = *(_DWORD *)v433;
                  *((_DWORD *)v434 + 1) = v13;
                  v434 += 8;
                  v433 += 8;
                }
                while ( &v448[v437] > v434 );

                v449 = &v448[v437];
                while ( 1 )
                {
                  LZ4_writeLE16(v449, (_WORD)v460 - (_WORD)v444);
                  v447 = v449 + 2;
                  v431 = (unsigned __int8 *)(v460 + 4);
                  v430 = (unsigned __int8 *)(v444 + 4);
                  v429 = (unsigned __int8 *)(v460 + 4);
                  if ( v460 + 4 >= &source[inputSize - 8] )
                  {
                    goto LABEL_xBD646;
                  }

                  v14 = LZ4_read_ARCH(v430);
                  v428 = LZ4_read_ARCH(v431) ^ v14;
                  if ( v428 )
                  {
                    v15 = LZ4_NbCommonBytes(v428);
                  }
                  else
                  {
                    v431 = (unsigned __int8 *)(v460 + 8);
                    v430 = (unsigned __int8 *)(v444 + 8);

LABEL_xBD646:
                    while ( v431 < (unsigned __int8 *)&source[inputSize - 8] )
                    {
                      v16 = LZ4_read_ARCH(v430);
                      v427 = LZ4_read_ARCH(v431) ^ v16;
                      if ( v427 )
                      {
                        v15 = &v431[LZ4_NbCommonBytes(v427)] - v429;
                        goto LABEL_xBD738;
                      }

                      v431 += 4;
                      v430 += 4;
                    }

                    if ( v431 < (unsigned __int8 *)&source[inputSize - 6] )
                    {
                      v17 = LZ4_read16(v430);
                      if ( v17 == LZ4_read16(v431) )
                      {
                        v431 += 2;
                        v430 += 2;
                      }
                    }

                    if ( &source[inputSize - 5] > (const char *)v431 && *v430 == *v431 )
                    {
                      ++v431;
                    }

                    v15 = v431 - v429;
                  }

LABEL_xBD738:
                  v460 += v15 + 4;
                  if ( v446 < &v447[(v15 + 240) / 255 + 6] )
                  {
                    return 0;
                  }

                  if ( v15 <= 14 )
                  {
                    *v436 += v15;
                  }
                  else
                  {
                    *v436 += 15;
                    v432 = v15 - 15;
                    LZ4_write32(v447, 4294967295u);
                    while ( v432 >= 1020 )
                    {
                      v447 += 4;
                      LZ4_write32(v447, 4294967295u);
                      v432 -= 1020;
                    }

                    v18 = &v447[v432 / 255];
                    v447 = v18 + 1;
                    *v18 = v432 % 255;
                  }

                  v453 = v460;
                  if ( v452 <= v460 )
                  {
                    goto LABEL_xBE720;
                  }

                  LZ4_stream->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(v460 - 2)) >> 20] = v460 - 2 - v457;
                  v426 = (-1640531535 * LZ4_read32(v460)) >> 20;
                  v425 = LZ4_stream->internal_donotuse.hashTable[v426];
                  v444 = &v457[v425];
                  LZ4_stream->internal_donotuse.hashTable[v426] = v460 - v457;
                  if ( v454 > v425 )
                  {
                    break;
                  }

                  if ( v460 - v457 > v425 + 65535 )
                  {
                    break;
                  }

                  v19 = LZ4_read32(v444);
                  if ( v19 != LZ4_read32(v460) )
                  {
                    break;
                  }

                  v20 = v447;
                  v449 = v447 + 1;
                  v436 = v20;
                  *v20 = 0;
                }

                v459 = v460 + 1;
                v445 = (-1640531535 * LZ4_read32(v459)) >> 20;
                goto LABEL_xBC4DA;
              }
            }
          }
        }

LABEL_xBE720:
        v424 = &source[inputSize] - v453;
        if ( v446 >= &v447[v424 + 1 + (v424 + 240) / 255] )
        {
          if ( v424 <= 14 )
          {
            v24 = v447;
            v451 = v447 + 1;
            *v24 = 16 * v424;
          }
          else
          {
            v423 = v424 - 15;
            v21 = v447;
            v450 = v447 + 1;
            *v21 = -16;
            while ( v423 > 254 )
            {
              v22 = v450++;
              *v22 = -1;
              v423 -= 255;
            }

            v23 = v450;
            v451 = v450 + 1;
            *v23 = v423;
          }

          sub_4B2D8(v451, v453, v424);
          return (_BYTE *)v451 + v424 - dest;
        }
        else
        {
          return 0;
        }
      }

      else if ( maxOutputSize > 0 )
      {
        *dest = 0;
        return 1;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    if ( LZ4_stream->internal_donotuse.dictCtx )
    {
      if ( inputSize <= 4096 )
      {
        if ( (unsigned int)inputSize <= 2113929216 )
        {
          if ( inputSize )
          {
            v328 = LZ4_stream->internal_donotuse.currentOffset;
            v327 = &source[-v328];
            v326 = LZ4_stream->internal_donotuse.dictCtx;
            dictionary = (const char *)v326->dictionary;
            v324 = v326->dictSize;
            v323 = v328 - v326->currentOffset;
            if ( dictionary )
            {
              v72 = &dictionary[v324];
            }
            else
            {
              v72 = nullptr;
            }

            v322 = v72;
            v321 = source;
            v320 = &source[inputSize - 11];
            v319 = &source[inputSize - 5];
            if ( dictionary )
            {
              v73 = &dictionary[v324 - v326->currentOffset];
            }
            else
            {
              v73 = nullptr;
            }

            v318 = v73;
            v313 = dest;
            v312 = &dest[maxOutputSize];
            LZ4_stream->internal_donotuse.dictCtx = nullptr;
            LZ4_stream->internal_donotuse.dictSize = inputSize;
            LZ4_stream->internal_donotuse.currentOffset += inputSize;
            LZ4_stream->internal_donotuse.tableType = 2;
            if ( inputSize >= 13 )
            {
              LZ4_stream->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(source)) >> 20] = v328;
              v329 = source + 1;
              v309 = (-1640531535 * LZ4_read32(source + 1)) >> 20;

LABEL_xC3D22:
              v307 = v329;
              v306 = 1;
              v305 = acceleration << 6;
              while ( 1 )
              {
                v304 = v309;
                v303 = v307 - v327;
                v302 = LZ4_stream->internal_donotuse.hashTable[v309];
                v330 = v307;
                v307 += v306;
                v74 = v305++;
                v306 = v74 >> 6;
                if ( v320 < v307 )
                {
                  break;
                }

                if ( v328 <= v302 )
                {
                  v308 = &v327[v302];
                  v310 = source;
                }
                else
                {
                  v75 = v326->hashTable[v309];
                  v308 = &v318[v75];
                  v302 = v75 + v323;
                  v310 = dictionary;
                }

                v309 = (-1640531535 * LZ4_read32(v307)) >> 20;
                LZ4_stream->internal_donotuse.hashTable[v304] = v303;
                if ( v303 <= v302 + 65535 )
                {
                  v76 = LZ4_read32(v308);
                  if ( v76 == LZ4_read32(v330) )
                  {
                    v311 = v303 - v302;
                    while ( v308 > v310
                         && v330 > v321
                         && *((unsigned __int8 *)v330 - 1) == *((unsigned __int8 *)v308 - 1) )
                    {
                      --v330;
                      --v308;
                    }

                    v301 = v330 - v321;
                    v77 = v313;
                    v314 = v313 + 1;
                    v300 = v77;
                    if ( v312 < &v314[v301 + 8 + v301 / 255] )
                    {
                      v71 = 0;
                      goto LABEL_xC5708;
                    }

                    if ( v301 <= 14 )
                    {
                      *v77 = 16 * v301;
                    }
                    else
                    {
                      v299 = v301 - 15;
                      *v77 = -16;
                      while ( v299 > 254 )
                      {
                        v78 = v314++;
                        *v78 = -1;
                        v299 -= 255;
                      }

                      v79 = v314++;
                      *v79 = v299;
                    }

                    v298 = v314;
                    v297 = v321;
                    do
                    {
                      v80 = *((_DWORD *)v297 + 1);
                      *(_DWORD *)v298 = *(_DWORD *)v297;
                      *((_DWORD *)v298 + 1) = v80;
                      v298 += 8;
                      v297 += 8;
                    }
                    while ( &v314[v301] > v298 );

                    v315 = &v314[v301];
                    while ( 1 )
                    {
                      LZ4_writeLE16(v315, v311);
                      v313 = v315 + 2;
                      if ( dictionary == v310 )
                      {
                        v296 = &v330[v322 - v308];
                        if ( v319 < v296 )
                        {
                          v296 = &source[inputSize - 5];
                        }

                        v295 = (unsigned __int8 *)(v330 + 4);
                        v294 = (unsigned __int8 *)(v308 + 4);
                        v293 = (unsigned __int8 *)(v330 + 4);
                        if ( v330 + 4 >= v296 - 3 )
                        {
LABEL_xC4580:
                          while ( v295 < (unsigned __int8 *)v296 - 3 )
                          {
                            v83 = LZ4_read_ARCH(v294);
                            v291 = LZ4_read_ARCH(v295) ^ v83;
                            if ( v291 )
                            {
                              v82 = &v295[LZ4_NbCommonBytes(v291)] - v293;
                              goto LABEL_xC462A;
                            }

                            v295 += 4;
                            v294 += 4;
                          }

                          if ( v295 < (unsigned __int8 *)v296 - 1 )
                          {
                            v84 = LZ4_read16(v294);
                            if ( v84 == LZ4_read16(v295) )
                            {
                              v295 += 2;
                              v294 += 2;
                            }
                          }

                          if ( v296 > (const char *)v295 && *v294 == *v295 )
                          {
                            ++v295;
                          }

                          v82 = v295 - v293;
                        }
                        else
                        {
                          v81 = LZ4_read_ARCH(v294);
                          v292 = LZ4_read_ARCH(v295) ^ v81;
                          if ( !v292 )
                          {
                            v295 = (unsigned __int8 *)(v330 + 8);
                            v294 = (unsigned __int8 *)(v308 + 8);
                            goto LABEL_xC4580;
                          }

                          v82 = LZ4_NbCommonBytes(v292);
                        }

LABEL_xC462A:
                        v289 = v82;
                        v330 += v82 + 4;
                        if ( v296 == v330 )
                        {
                          v288 = (unsigned __int8 *)v296;
                          v287 = source;
                          if ( v296 >= &source[inputSize - 8] )
                          {
                            goto LABEL_xC476E;
                          }

                          v85 = LZ4_read_ARCH(source);
                          v286 = LZ4_read_ARCH(v296) ^ v85;
                          if ( v286 )
                          {
                            v86 = LZ4_NbCommonBytes(v286);
                          }
                          else
                          {
                            v288 = (unsigned __int8 *)(v296 + 4);
                            v287 = source + 4;

LABEL_xC476E:
                            while ( v288 < (unsigned __int8 *)&source[inputSize - 8] )
                            {
                              v87 = LZ4_read_ARCH(v287);
                              v285 = LZ4_read_ARCH(v288) ^ v87;
                              if ( v285 )
                              {
                                v86 = &v288[LZ4_NbCommonBytes(v285)] - (unsigned __int8 *)v296;
                                goto LABEL_xC4818;
                              }

                              v288 += 4;
                              v287 += 4;
                            }

                            if ( v288 < (unsigned __int8 *)&source[inputSize - 6] )
                            {
                              v88 = LZ4_read16(v287);
                              if ( v88 == LZ4_read16(v288) )
                              {
                                v288 += 2;
                                v287 += 2;
                              }
                            }

                            if ( v319 > (const char *)v288 && *(unsigned __int8 *)v287 == *v288 )
                            {
                              ++v288;
                            }

                            v86 = v288 - (unsigned __int8 *)v296;
                          }

LABEL_xC4818:
                          v289 += v86;
                          v330 += v86;
                        }
                      }
                      else
                      {
                        v284 = (unsigned __int8 *)(v330 + 4);
                        v283 = (unsigned __int8 *)(v308 + 4);
                        v282 = (unsigned __int8 *)(v330 + 4);
                        if ( v330 + 4 >= &source[inputSize - 8] )
                        {
                          goto LABEL_xC4962;
                        }

                        v89 = LZ4_read_ARCH(v283);
                        v281 = LZ4_read_ARCH(v284) ^ v89;
                        if ( v281 )
                        {
                          v90 = LZ4_NbCommonBytes(v281);
                        }
                        else
                        {
                          v284 = (unsigned __int8 *)(v330 + 8);
                          v283 = (unsigned __int8 *)(v308 + 8);

LABEL_xC4962:
                          while ( v284 < (unsigned __int8 *)&source[inputSize - 8] )
                          {
                            v91 = LZ4_read_ARCH(v283);
                            v280 = LZ4_read_ARCH(v284) ^ v91;
                            if ( v280 )
                            {
                              v90 = &v284[LZ4_NbCommonBytes(v280)] - v282;
                              goto LABEL_xC4A0C;
                            }

                            v284 += 4;
                            v283 += 4;
                          }

                          if ( v284 < (unsigned __int8 *)&source[inputSize - 6] )
                          {
                            v92 = LZ4_read16(v283);
                            if ( v92 == LZ4_read16(v284) )
                            {
                              v284 += 2;
                              v283 += 2;
                            }
                          }

                          if ( v319 > (const char *)v284 && *v283 == *v284 )
                          {
                            ++v284;
                          }

                          v90 = v284 - v282;
                        }

LABEL_xC4A0C:
                        v289 = v90;
                        v330 += v90 + 4;
                      }

                      if ( v312 < &v313[(v289 + 240) / 255 + 6] )
                      {
                        v71 = 0;
                        goto LABEL_xC5708;
                      }

                      if ( v289 <= 14 )
                      {
                        *v300 += v289;
                      }
                      else
                      {
                        *v300 += 15;
                        v290 = v289 - 15;
                        LZ4_write32(v313, 4294967295u);
                        while ( v290 >= 1020 )
                        {
                          v313 += 4;
                          LZ4_write32(v313, 4294967295u);
                          v290 -= 1020;
                        }

                        v93 = &v313[v290 / 255];
                        v313 = v93 + 1;
                        *v93 = v290 % 255;
                      }

                      v321 = v330;
                      if ( v320 <= v330 )
                      {
                        goto LABEL_xC556C;
                      }

                      LZ4_stream->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(v330 - 2)) >> 20] = v330 - 2 - v327;
                      v279 = (-1640531535 * LZ4_read32(v330)) >> 20;
                      v278 = v330 - v327;
                      v94 = LZ4_stream->internal_donotuse.hashTable[v279];
                      v277 = v94;
                      if ( v328 <= v94 )
                      {
                        v308 = &v327[v94];
                        v310 = source;
                      }
                      else
                      {
                        v95 = v326->hashTable[v279];
                        v308 = &v318[v95];
                        v310 = dictionary;
                        v277 = v95 + v323;
                      }

                      LZ4_stream->internal_donotuse.hashTable[v279] = v278;
                      if ( v278 > v277 + 65535 )
                      {
                        break;
                      }

                      v96 = LZ4_read32(v308);
                      if ( v96 != LZ4_read32(v330) )
                      {
                        break;
                      }

                      v97 = v313;
                      v315 = v313 + 1;
                      v300 = v97;
                      *v97 = 0;
                      v311 = v278 - v277;
                    }

                    v329 = v330 + 1;
                    v309 = (-1640531535 * LZ4_read32(v329)) >> 20;
                    goto LABEL_xC3D22;
                  }
                }
              }
            }

LABEL_xC556C:
            v276 = &source[inputSize] - v321;
            if ( v312 >= &v313[v276 + 1 + (v276 + 240) / 255] )
            {
              if ( v276 <= 14 )
              {
                v101 = v313;
                v317 = v313 + 1;
                *v101 = 16 * v276;
              }
              else
              {
                v275 = v276 - 15;
                v98 = v313;
                v316 = v313 + 1;
                *v98 = -16;
                while ( v275 > 254 )
                {
                  v99 = v316++;
                  *v99 = -1;
                  v275 -= 255;
                }

                v100 = v316;
                v317 = v316 + 1;
                *v100 = v275;
              }

              sub_4B2D8(v317, v321, v276);
              v71 = &v317[v276] - dest;
            }
            else
            {
              v71 = 0;
            }
          }

          else if ( maxOutputSize > 0 )
          {
            *dest = 0;
            v71 = 1;
          }
          else
          {
            v71 = 0;
          }
        }
        else
        {
          v71 = 0;
        }

LABEL_xC5708:
        result = v71;
      }
      else
      {
        sub_4B2D8(LZ4_stream, LZ4_stream->internal_donotuse.dictCtx, 16404u);
        if ( (unsigned int)inputSize <= 2113929216 )
        {
          v383 = LZ4_stream->internal_donotuse.currentOffset;
          v382 = &source[-v383];
          v381 = LZ4_stream->internal_donotuse.dictCtx;
          v380 = LZ4_stream->internal_donotuse.dictionary;
          v379 = LZ4_stream->internal_donotuse.dictSize;
          if ( v380 )
          {
            v43 = &v380[v379];
          }
          else
          {
            v43 = nullptr;
          }

          v378 = v43;
          v377 = source;
          v376 = &source[inputSize - 11];
          v375 = &source[inputSize - 5];
          if ( v380 )
          {
            v44 = &v380[v379 - v383];
          }
          else
          {
            v44 = nullptr;
          }

          v374 = v44;
          v369 = dest;
          v368 = &dest[maxOutputSize];
          LZ4_stream->internal_donotuse.dictSize += inputSize;
          LZ4_stream->internal_donotuse.currentOffset += inputSize;
          LZ4_stream->internal_donotuse.tableType = 2;
          LZ4_stream->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(source)) >> 20] = v383;
          v384 = source + 1;
          v365 = (-1640531535 * LZ4_read32(source + 1)) >> 20;

LABEL_xC1AFA:
          v363 = v384;
          v362 = 1;
          v361 = acceleration << 6;
          while ( 1 )
          {
            v360 = v365;
            v359 = v363 - v382;
            v358 = LZ4_stream->internal_donotuse.hashTable[v365];
            v385 = v363;
            v363 += v362;
            v45 = v361++;
            v362 = v45 >> 6;
            if ( v376 < v363 )
            {
              break;
            }

            if ( v383 <= v358 )
            {
              v364 = &v382[v358];
              v366 = source;
            }
            else
            {
              v364 = (const char *)&v374[v358];
              v366 = (const char *)v380;
            }

            v365 = (-1640531535 * LZ4_read32(v363)) >> 20;
            LZ4_stream->internal_donotuse.hashTable[v360] = v359;
            if ( v359 <= v358 + 65535 )
            {
              v46 = LZ4_read32(v364);
              if ( v46 == LZ4_read32(v385) )
              {
                v367 = v359 - v358;
                while ( v364 > v366 && v385 > v377 && *((unsigned __int8 *)v385 - 1) == *((unsigned __int8 *)v364 - 1) )
                {
                  --v385;
                  --v364;
                }

                v357 = v385 - v377;
                v47 = v369;
                v370 = v369 + 1;
                v356 = v47;
                if ( v368 < &v370[v357 + 8 + v357 / 255] )
                {
                  v42 = 0;
                  goto LABEL_xC34E0;
                }

                if ( v357 <= 14 )
                {
                  *v47 = 16 * v357;
                }
                else
                {
                  v355 = v357 - 15;
                  *v47 = -16;
                  while ( v355 > 254 )
                  {
                    v48 = v370++;
                    *v48 = -1;
                    v355 -= 255;
                  }

                  v49 = v370++;
                  *v49 = v355;
                }

                v354 = v370;
                v353 = v377;
                do
                {
                  v50 = *((_DWORD *)v353 + 1);
                  *(_DWORD *)v354 = *(_DWORD *)v353;
                  *((_DWORD *)v354 + 1) = v50;
                  v354 += 8;
                  v353 += 8;
                }
                while ( &v370[v357] > v354 );

                v371 = &v370[v357];
                while ( 1 )
                {
                  LZ4_writeLE16(v371, v367);
                  v369 = v371 + 2;
                  if ( v380 == (const LZ4_byte *)v366 )
                  {
                    v352 = &v385[v378 - (const LZ4_byte *)v364];
                    if ( v375 < v352 )
                    {
                      v352 = &source[inputSize - 5];
                    }

                    v351 = (unsigned __int8 *)(v385 + 4);
                    v350 = (unsigned __int8 *)(v364 + 4);
                    v349 = (unsigned __int8 *)(v385 + 4);
                    if ( v385 + 4 >= v352 - 3 )
                    {
LABEL_xC2358:
                      while ( v351 < (unsigned __int8 *)v352 - 3 )
                      {
                        v53 = LZ4_read_ARCH(v350);
                        v347 = LZ4_read_ARCH(v351) ^ v53;
                        if ( v347 )
                        {
                          v52 = &v351[LZ4_NbCommonBytes(v347)] - v349;
                          goto LABEL_xC2402;
                        }

                        v351 += 4;
                        v350 += 4;
                      }

                      if ( v351 < (unsigned __int8 *)v352 - 1 )
                      {
                        v54 = LZ4_read16(v350);
                        if ( v54 == LZ4_read16(v351) )
                        {
                          v351 += 2;
                          v350 += 2;
                        }
                      }

                      if ( v352 > (const char *)v351 && *v350 == *v351 )
                      {
                        ++v351;
                      }

                      v52 = v351 - v349;
                    }
                    else
                    {
                      v51 = LZ4_read_ARCH(v350);
                      v348 = LZ4_read_ARCH(v351) ^ v51;
                      if ( !v348 )
                      {
                        v351 = (unsigned __int8 *)(v385 + 8);
                        v350 = (unsigned __int8 *)(v364 + 8);
                        goto LABEL_xC2358;
                      }

                      v52 = LZ4_NbCommonBytes(v348);
                    }

LABEL_xC2402:
                    v345 = v52;
                    v385 += v52 + 4;
                    if ( v352 == v385 )
                    {
                      v344 = (unsigned __int8 *)v352;
                      v343 = source;
                      if ( v352 >= &source[inputSize - 8] )
                      {
                        goto LABEL_xC2546;
                      }

                      v55 = LZ4_read_ARCH(source);
                      v342 = LZ4_read_ARCH(v352) ^ v55;
                      if ( v342 )
                      {
                        v56 = LZ4_NbCommonBytes(v342);
                      }
                      else
                      {
                        v344 = (unsigned __int8 *)(v352 + 4);
                        v343 = source + 4;

LABEL_xC2546:
                        while ( v344 < (unsigned __int8 *)&source[inputSize - 8] )
                        {
                          v57 = LZ4_read_ARCH(v343);
                          v341 = LZ4_read_ARCH(v344) ^ v57;
                          if ( v341 )
                          {
                            v56 = &v344[LZ4_NbCommonBytes(v341)] - (unsigned __int8 *)v352;
                            goto LABEL_xC25F0;
                          }

                          v344 += 4;
                          v343 += 4;
                        }

                        if ( v344 < (unsigned __int8 *)&source[inputSize - 6] )
                        {
                          v58 = LZ4_read16(v343);
                          if ( v58 == LZ4_read16(v344) )
                          {
                            v344 += 2;
                            v343 += 2;
                          }
                        }

                        if ( v375 > (const char *)v344 && *(unsigned __int8 *)v343 == *v344 )
                        {
                          ++v344;
                        }

                        v56 = v344 - (unsigned __int8 *)v352;
                      }

LABEL_xC25F0:
                      v345 += v56;
                      v385 += v56;
                    }
                  }
                  else
                  {
                    v340 = (unsigned __int8 *)(v385 + 4);
                    v339 = (unsigned __int8 *)(v364 + 4);
                    v338 = (unsigned __int8 *)(v385 + 4);
                    if ( v385 + 4 >= &source[inputSize - 8] )
                    {
                      goto LABEL_xC273A;
                    }

                    v59 = LZ4_read_ARCH(v339);
                    v337 = LZ4_read_ARCH(v340) ^ v59;
                    if ( v337 )
                    {
                      v60 = LZ4_NbCommonBytes(v337);
                    }
                    else
                    {
                      v340 = (unsigned __int8 *)(v385 + 8);
                      v339 = (unsigned __int8 *)(v364 + 8);

LABEL_xC273A:
                      while ( v340 < (unsigned __int8 *)&source[inputSize - 8] )
                      {
                        v61 = LZ4_read_ARCH(v339);
                        v336 = LZ4_read_ARCH(v340) ^ v61;
                        if ( v336 )
                        {
                          v60 = &v340[LZ4_NbCommonBytes(v336)] - v338;
                          goto LABEL_xC27E4;
                        }

                        v340 += 4;
                        v339 += 4;
                      }

                      if ( v340 < (unsigned __int8 *)&source[inputSize - 6] )
                      {
                        v62 = LZ4_read16(v339);
                        if ( v62 == LZ4_read16(v340) )
                        {
                          v340 += 2;
                          v339 += 2;
                        }
                      }

                      if ( v375 > (const char *)v340 && *v339 == *v340 )
                      {
                        ++v340;
                      }

                      v60 = v340 - v338;
                    }

LABEL_xC27E4:
                    v345 = v60;
                    v385 += v60 + 4;
                  }

                  if ( v368 < &v369[(v345 + 240) / 255 + 6] )
                  {
                    v42 = 0;
                    goto LABEL_xC34E0;
                  }

                  if ( v345 <= 14 )
                  {
                    *v356 += v345;
                  }
                  else
                  {
                    *v356 += 15;
                    v346 = v345 - 15;
                    LZ4_write32(v369, 4294967295u);
                    while ( v346 >= 1020 )
                    {
                      v369 += 4;
                      LZ4_write32(v369, 4294967295u);
                      v346 -= 1020;
                    }

                    v63 = &v369[v346 / 255];
                    v369 = v63 + 1;
                    *v63 = v346 % 255;
                  }

                  v377 = v385;
                  if ( v376 <= v385 )
                  {
                    goto LABEL_xC3344;
                  }

                  LZ4_stream->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(v385 - 2)) >> 20] = v385 - 2 - v382;
                  v335 = (-1640531535 * LZ4_read32(v385)) >> 20;
                  v334 = v385 - v382;
                  v64 = LZ4_stream->internal_donotuse.hashTable[v335];
                  v333 = v64;
                  if ( v383 <= v64 )
                  {
                    v364 = &v382[v64];
                    v366 = source;
                  }
                  else
                  {
                    v364 = (const char *)&v374[v64];
                    v366 = (const char *)v380;
                  }

                  LZ4_stream->internal_donotuse.hashTable[v335] = v334;
                  if ( v334 > v64 + 65535 )
                  {
                    break;
                  }

                  v65 = LZ4_read32(v364);
                  if ( v65 != LZ4_read32(v385) )
                  {
                    break;
                  }

                  v66 = v369;
                  v371 = v369 + 1;
                  v356 = v66;
                  *v66 = 0;
                  v367 = v334 - v333;
                }

                v384 = v385 + 1;
                v365 = (-1640531535 * LZ4_read32(v384)) >> 20;
                goto LABEL_xC1AFA;
              }
            }
          }

LABEL_xC3344:
          v332 = &source[inputSize] - v377;
          if ( v368 >= &v369[v332 + 1 + (v332 + 240) / 255] )
          {
            if ( v332 <= 14 )
            {
              v70 = v369;
              v373 = v369 + 1;
              *v70 = 16 * v332;
            }
            else
            {
              v331 = v332 - 15;
              v67 = v369;
              v372 = v369 + 1;
              *v67 = -16;
              while ( v331 > 254 )
              {
                v68 = v372++;
                *v68 = -1;
                v331 -= 255;
              }

              v69 = v372;
              v373 = v372 + 1;
              *v69 = v331;
            }

            sub_4B2D8(v373, v377, v332);
            v42 = &v373[v332] - dest;
          }
          else
          {
            v42 = 0;
          }
        }
        else
        {
          v42 = 0;
        }

LABEL_xC34E0:
        result = v42;
      }
    }

    else if ( LZ4_stream->internal_donotuse.dictSize >= 65536
           || LZ4_stream->internal_donotuse.dictSize >= LZ4_stream->internal_donotuse.currentOffset )
    {
      if ( (unsigned int)inputSize <= 2113929216 )
      {
        if ( inputSize )
        {
          v217 = LZ4_stream->internal_donotuse.currentOffset;
          v216 = &source[-v217];
          v215 = LZ4_stream->internal_donotuse.dictCtx;
          v214 = LZ4_stream->internal_donotuse.dictionary;
          v213 = LZ4_stream->internal_donotuse.dictSize;
          if ( v214 )
          {
            v133 = &v214[v213];
          }
          else
          {
            v133 = nullptr;
          }

          v212 = v133;
          v211 = source;
          v210 = &source[inputSize - 11];
          v209 = &source[inputSize - 5];
          if ( v214 )
          {
            v134 = &v214[v213 - v217];
          }
          else
          {
            v134 = nullptr;
          }

          v208 = v134;
          v203 = dest;
          v202 = &dest[maxOutputSize];
          LZ4_stream->internal_donotuse.dictSize += inputSize;
          LZ4_stream->internal_donotuse.currentOffset += inputSize;
          LZ4_stream->internal_donotuse.tableType = 2;
          if ( inputSize >= 13 )
          {
            LZ4_stream->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(source)) >> 20] = v217;
            v218 = source + 1;
            v199 = (-1640531535 * LZ4_read32(source + 1)) >> 20;

LABEL_xC84C2:
            v197 = v218;
            v196 = 1;
            v195 = acceleration << 6;
            while ( 1 )
            {
              v194 = v199;
              v193 = v197 - v216;
              v192 = LZ4_stream->internal_donotuse.hashTable[v199];
              v219 = v197;
              v197 += v196;
              v135 = v195++;
              v196 = v135 >> 6;
              if ( v210 < v197 )
              {
                break;
              }

              if ( v217 <= v192 )
              {
                v198 = &v216[v192];
                v200 = source;
              }
              else
              {
                v198 = (const char *)&v208[v192];
                v200 = (const char *)v214;
              }

              v199 = (-1640531535 * LZ4_read32(v197)) >> 20;
              LZ4_stream->internal_donotuse.hashTable[v194] = v193;
              if ( v193 <= v192 + 65535 )
              {
                v136 = LZ4_read32(v198);
                if ( v136 == LZ4_read32(v219) )
                {
                  v201 = v193 - v192;
                  while ( v198 > v200 && v219 > v211 && *((unsigned __int8 *)v219 - 1) == *((unsigned __int8 *)v198 - 1) )
                  {
                    --v219;
                    --v198;
                  }

                  v191 = v219 - v211;
                  v137 = v203;
                  v204 = v203 + 1;
                  v190 = v137;
                  if ( v202 < &v204[v191 + 8 + v191 / 255] )
                  {
                    v132 = 0;
                    goto LABEL_xCA450;
                  }

                  if ( v191 <= 14 )
                  {
                    *v137 = 16 * v191;
                  }
                  else
                  {
                    v189 = v191 - 15;
                    *v137 = -16;
                    while ( v189 > 254 )
                    {
                      v138 = v204++;
                      *v138 = -1;
                      v189 -= 255;
                    }

                    v139 = v204++;
                    *v139 = v189;
                  }

                  v188 = v204;
                  v187 = v211;
                  do
                  {
                    v140 = *((_DWORD *)v187 + 1);
                    *(_DWORD *)v188 = *(_DWORD *)v187;
                    *((_DWORD *)v188 + 1) = v140;
                    v188 += 8;
                    v187 += 8;
                  }
                  while ( &v204[v191] > v188 );

                  v205 = &v204[v191];
                  while ( 1 )
                  {
                    LZ4_writeLE16(v205, v201);
                    v203 = v205 + 2;
                    if ( v214 == (const LZ4_byte *)v200 )
                    {
                      v186 = &v219[v212 - (const LZ4_byte *)v198];
                      if ( v209 < v186 )
                      {
                        v186 = &source[inputSize - 5];
                      }

                      v185 = (unsigned __int8 *)(v219 + 4);
                      v184 = (unsigned __int8 *)(v198 + 4);
                      v183 = (unsigned __int8 *)(v219 + 4);
                      if ( v219 + 4 >= v186 - 3 )
                      {
LABEL_xC8F00:
                        while ( v185 < (unsigned __int8 *)v186 - 3 )
                        {
                          v143 = LZ4_read_ARCH(v184);
                          v181 = LZ4_read_ARCH(v185) ^ v143;
                          if ( v181 )
                          {
                            v142 = &v185[LZ4_NbCommonBytes(v181)] - v183;
                            goto LABEL_xC8FCE;
                          }

                          v185 += 4;
                          v184 += 4;
                        }

                        if ( v185 < (unsigned __int8 *)v186 - 1 )
                        {
                          v144 = LZ4_read16(v184);
                          if ( v144 == LZ4_read16(v185) )
                          {
                            v185 += 2;
                            v184 += 2;
                          }
                        }

                        if ( v186 > (const char *)v185 && *v184 == *v185 )
                        {
                          ++v185;
                        }

                        v142 = v185 - v183;
                      }
                      else
                      {
                        v141 = LZ4_read_ARCH(v184);
                        v182 = LZ4_read_ARCH(v185) ^ v141;
                        if ( !v182 )
                        {
                          v185 = (unsigned __int8 *)(v219 + 8);
                          v184 = (unsigned __int8 *)(v198 + 8);
                          goto LABEL_xC8F00;
                        }

                        v142 = LZ4_NbCommonBytes(v182);
                      }

LABEL_xC8FCE:
                      v179 = v142;
                      v219 += v142 + 4;
                      if ( v186 == v219 )
                      {
                        v178 = (unsigned __int8 *)v186;
                        v177 = source;
                        if ( v186 >= &source[inputSize - 8] )
                        {
                          goto LABEL_xC9158;
                        }

                        v145 = LZ4_read_ARCH(source);
                        v176 = LZ4_read_ARCH(v186) ^ v145;
                        if ( v176 )
                        {
                          v146 = LZ4_NbCommonBytes(v176);
                        }
                        else
                        {
                          v178 = (unsigned __int8 *)(v186 + 4);
                          v177 = source + 4;

LABEL_xC9158:
                          while ( v178 < (unsigned __int8 *)&source[inputSize - 8] )
                          {
                            v147 = LZ4_read_ARCH(v177);
                            v175 = LZ4_read_ARCH(v178) ^ v147;
                            if ( v175 )
                            {
                              v146 = &v178[LZ4_NbCommonBytes(v175)] - (unsigned __int8 *)v186;
                              goto LABEL_xC9226;
                            }

                            v178 += 4;
                            v177 += 4;
                          }

                          if ( v178 < (unsigned __int8 *)&source[inputSize - 6] )
                          {
                            v148 = LZ4_read16(v177);
                            if ( v148 == LZ4_read16(v178) )
                            {
                              v178 += 2;
                              v177 += 2;
                            }
                          }

                          if ( v209 > (const char *)v178 && *(unsigned __int8 *)v177 == *v178 )
                          {
                            ++v178;
                          }

                          v146 = v178 - (unsigned __int8 *)v186;
                        }

LABEL_xC9226:
                        v179 += v146;
                        v219 += v146;
                      }
                    }
                    else
                    {
                      v174 = (unsigned __int8 *)(v219 + 4);
                      v173 = (unsigned __int8 *)(v198 + 4);
                      v172 = (unsigned __int8 *)(v219 + 4);
                      if ( v219 + 4 >= &source[inputSize - 8] )
                      {
                        goto LABEL_xC93BE;
                      }

                      v149 = LZ4_read_ARCH(v173);
                      v171 = LZ4_read_ARCH(v174) ^ v149;
                      if ( v171 )
                      {
                        v150 = LZ4_NbCommonBytes(v171);
                      }
                      else
                      {
                        v174 = (unsigned __int8 *)(v219 + 8);
                        v173 = (unsigned __int8 *)(v198 + 8);

LABEL_xC93BE:
                        while ( v174 < (unsigned __int8 *)&source[inputSize - 8] )
                        {
                          v151 = LZ4_read_ARCH(v173);
                          v170 = LZ4_read_ARCH(v174) ^ v151;
                          if ( v170 )
                          {
                            v150 = &v174[LZ4_NbCommonBytes(v170)] - v172;
                            goto LABEL_xC948C;
                          }

                          v174 += 4;
                          v173 += 4;
                        }

                        if ( v174 < (unsigned __int8 *)&source[inputSize - 6] )
                        {
                          v152 = LZ4_read16(v173);
                          if ( v152 == LZ4_read16(v174) )
                          {
                            v174 += 2;
                            v173 += 2;
                          }
                        }

                        if ( v209 > (const char *)v174 && *v173 == *v174 )
                        {
                          ++v174;
                        }

                        v150 = v174 - v172;
                      }

LABEL_xC948C:
                      v179 = v150;
                      v219 += v150 + 4;
                    }

                    if ( v202 < &v203[(v179 + 240) / 255 + 6] )
                    {
                      v132 = 0;
                      goto LABEL_xCA450;
                    }

                    if ( v179 <= 14 )
                    {
                      *v190 += v179;
                    }
                    else
                    {
                      *v190 += 15;
                      v180 = v179 - 15;
                      LZ4_write32(v203, 4294967295u);
                      while ( v180 >= 1020 )
                      {
                        v203 += 4;
                        LZ4_write32(v203, 4294967295u);
                        v180 -= 1020;
                      }

                      v153 = &v203[v180 / 255];
                      v203 = v153 + 1;
                      *v153 = v180 % 255;
                    }

                    v211 = v219;
                    if ( v210 <= v219 )
                    {
                      goto LABEL_xCA25C;
                    }

                    LZ4_stream->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(v219 - 2)) >> 20] = v219 - 2 - v216;
                    v169 = (-1640531535 * LZ4_read32(v219)) >> 20;
                    v168 = v219 - v216;
                    v154 = LZ4_stream->internal_donotuse.hashTable[v169];
                    v167 = v154;
                    if ( v217 <= v154 )
                    {
                      v198 = &v216[v154];
                      v200 = source;
                    }
                    else
                    {
                      v198 = (const char *)&v208[v154];
                      v200 = (const char *)v214;
                    }

                    LZ4_stream->internal_donotuse.hashTable[v169] = v168;
                    if ( v168 > v154 + 65535 )
                    {
                      break;
                    }

                    v155 = LZ4_read32(v198);
                    if ( v155 != LZ4_read32(v219) )
                    {
                      break;
                    }

                    v156 = v203;
                    v205 = v203 + 1;
                    v190 = v156;
                    *v156 = 0;
                    v201 = v168 - v167;
                  }

                  v218 = v219 + 1;
                  v199 = (-1640531535 * LZ4_read32(v218)) >> 20;
                  goto LABEL_xC84C2;
                }
              }
            }
          }

LABEL_xCA25C:
          v166 = &source[inputSize] - v211;
          if ( v202 >= &v203[v166 + 1 + (v166 + 240) / 255] )
          {
            if ( v166 <= 14 )
            {
              v160 = v203;
              v207 = v203 + 1;
              *v160 = 16 * v166;
            }
            else
            {
              v165 = v166 - 15;
              v157 = v203;
              v206 = v203 + 1;
              *v157 = -16;
              while ( v165 > 254 )
              {
                v158 = v206++;
                *v158 = -1;
                v165 -= 255;
              }

              v159 = v206;
              v207 = v206 + 1;
              *v159 = v165;
            }

            sub_4B2D8(v207, v211, v166);
            v132 = (_BYTE *)v207 + v166 - dest;
          }
          else
          {
            v132 = 0;
          }
        }

        else if ( maxOutputSize > 0 )
        {
          *dest = 0;
          v132 = 1;
        }
        else
        {
          v132 = 0;
        }
      }
      else
      {
        v132 = 0;
      }

LABEL_xCA450:
      result = v132;
    }
    else
    {
      if ( (unsigned int)inputSize <= 2113929216 )
      {
        if ( inputSize )
        {
          v272 = LZ4_stream->internal_donotuse.currentOffset;
          v271 = &source[-v272];
          v270 = LZ4_stream->internal_donotuse.dictCtx;
          v269 = LZ4_stream->internal_donotuse.dictionary;
          v268 = LZ4_stream->internal_donotuse.dictSize;
          v267 = v272 - v268;
          if ( v269 )
          {
            v103 = &v269[v268];
          }
          else
          {
            v103 = nullptr;
          }

          v266 = v103;
          v265 = source;
          v264 = &source[inputSize - 11];
          v263 = &source[inputSize - 5];
          if ( v269 )
          {
            v104 = &v269[v268 - v272];
          }
          else
          {
            v104 = nullptr;
          }

          v262 = v104;
          v257 = dest;
          v256 = &dest[maxOutputSize];
          LZ4_stream->internal_donotuse.dictSize += inputSize;
          LZ4_stream->internal_donotuse.currentOffset += inputSize;
          LZ4_stream->internal_donotuse.tableType = 2;
          if ( inputSize >= 13 )
          {
            LZ4_stream->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(source)) >> 20] = v272;
            v273 = source + 1;
            v253 = (-1640531535 * LZ4_read32(source + 1)) >> 20;

LABEL_xC5F8E:
            v251 = v273;
            v250 = 1;
            v249 = acceleration << 6;
            while ( 1 )
            {
              v248 = v253;
              v247 = v251 - v271;
              v246 = LZ4_stream->internal_donotuse.hashTable[v253];
              v274 = v251;
              v251 += v250;
              v105 = v249++;
              v250 = v105 >> 6;
              if ( v264 < v251 )
              {
                break;
              }

              if ( v272 <= v246 )
              {
                v252 = &v271[v246];
                v254 = source;
              }
              else
              {
                v252 = (const char *)&v262[v246];
                v254 = (const char *)v269;
              }

              v253 = (-1640531535 * LZ4_read32(v251)) >> 20;
              LZ4_stream->internal_donotuse.hashTable[v248] = v247;
              if ( v267 <= v246 && v247 <= v246 + 65535 )
              {
                v106 = LZ4_read32(v252);
                if ( v106 == LZ4_read32(v274) )
                {
                  v255 = v247 - v246;
                  while ( v252 > v254 && v274 > v265 && *((unsigned __int8 *)v274 - 1) == *((unsigned __int8 *)v252 - 1) )
                  {
                    --v274;
                    --v252;
                  }

                  v245 = v274 - v265;
                  v107 = v257;
                  v258 = v257 + 1;
                  v244 = v107;
                  if ( v256 < &v258[v245 + 8 + v245 / 255] )
                  {
                    v102 = 0;
                    goto LABEL_xC7AE8;
                  }

                  if ( v245 <= 14 )
                  {
                    *v107 = 16 * v245;
                  }
                  else
                  {
                    v243 = v245 - 15;
                    *v107 = -16;
                    while ( v243 > 254 )
                    {
                      v108 = v258++;
                      *v108 = -1;
                      v243 -= 255;
                    }

                    v109 = v258++;
                    *v109 = v243;
                  }

                  v242 = v258;
                  v241 = v265;
                  do
                  {
                    v110 = *((_DWORD *)v241 + 1);
                    *(_DWORD *)v242 = *(_DWORD *)v241;
                    *((_DWORD *)v242 + 1) = v110;
                    v242 += 8;
                    v241 += 8;
                  }
                  while ( &v258[v245] > v242 );

                  v259 = &v258[v245];
                  while ( 1 )
                  {
                    LZ4_writeLE16(v259, v255);
                    v257 = v259 + 2;
                    if ( v269 == (const LZ4_byte *)v254 )
                    {
                      v240 = &v274[v266 - (const LZ4_byte *)v252];
                      if ( v263 < v240 )
                      {
                        v240 = &source[inputSize - 5];
                      }

                      v239 = (unsigned __int8 *)(v274 + 4);
                      v238 = (unsigned __int8 *)(v252 + 4);
                      v237 = (unsigned __int8 *)(v274 + 4);
                      if ( v274 + 4 >= v240 - 3 )
                      {
LABEL_xC67EC:
                        while ( v239 < (unsigned __int8 *)v240 - 3 )
                        {
                          v113 = LZ4_read_ARCH(v238);
                          v235 = LZ4_read_ARCH(v239) ^ v113;
                          if ( v235 )
                          {
                            v112 = &v239[LZ4_NbCommonBytes(v235)] - v237;
                            goto LABEL_xC6896;
                          }

                          v239 += 4;
                          v238 += 4;
                        }

                        if ( v239 < (unsigned __int8 *)v240 - 1 )
                        {
                          v114 = LZ4_read16(v238);
                          if ( v114 == LZ4_read16(v239) )
                          {
                            v239 += 2;
                            v238 += 2;
                          }
                        }

                        if ( v240 > (const char *)v239 && *v238 == *v239 )
                        {
                          ++v239;
                        }

                        v112 = v239 - v237;
                      }
                      else
                      {
                        v111 = LZ4_read_ARCH(v238);
                        v236 = LZ4_read_ARCH(v239) ^ v111;
                        if ( !v236 )
                        {
                          v239 = (unsigned __int8 *)(v274 + 8);
                          v238 = (unsigned __int8 *)(v252 + 8);
                          goto LABEL_xC67EC;
                        }

                        v112 = LZ4_NbCommonBytes(v236);
                      }

LABEL_xC6896:
                      v233 = v112;
                      v274 += v112 + 4;
                      if ( v240 == v274 )
                      {
                        v232 = (unsigned __int8 *)v240;
                        v231 = source;
                        if ( v240 >= &source[inputSize - 8] )
                        {
                          goto LABEL_xC69DA;
                        }

                        v115 = LZ4_read_ARCH(source);
                        v230 = LZ4_read_ARCH(v240) ^ v115;
                        if ( v230 )
                        {
                          v116 = LZ4_NbCommonBytes(v230);
                        }
                        else
                        {
                          v232 = (unsigned __int8 *)(v240 + 4);
                          v231 = source + 4;

LABEL_xC69DA:
                          while ( v232 < (unsigned __int8 *)&source[inputSize - 8] )
                          {
                            v117 = LZ4_read_ARCH(v231);
                            v229 = LZ4_read_ARCH(v232) ^ v117;
                            if ( v229 )
                            {
                              v116 = &v232[LZ4_NbCommonBytes(v229)] - (unsigned __int8 *)v240;
                              goto LABEL_xC6A84;
                            }

                            v232 += 4;
                            v231 += 4;
                          }

                          if ( v232 < (unsigned __int8 *)&source[inputSize - 6] )
                          {
                            v118 = LZ4_read16(v231);
                            if ( v118 == LZ4_read16(v232) )
                            {
                              v232 += 2;
                              v231 += 2;
                            }
                          }

                          if ( v263 > (const char *)v232 && *(unsigned __int8 *)v231 == *v232 )
                          {
                            ++v232;
                          }

                          v116 = v232 - (unsigned __int8 *)v240;
                        }

LABEL_xC6A84:
                        v233 += v116;
                        v274 += v116;
                      }
                    }
                    else
                    {
                      v228 = (unsigned __int8 *)(v274 + 4);
                      v227 = (unsigned __int8 *)(v252 + 4);
                      v226 = (unsigned __int8 *)(v274 + 4);
                      if ( v274 + 4 >= &source[inputSize - 8] )
                      {
                        goto LABEL_xC6BCE;
                      }

                      v119 = LZ4_read_ARCH(v227);
                      v225 = LZ4_read_ARCH(v228) ^ v119;
                      if ( v225 )
                      {
                        v120 = LZ4_NbCommonBytes(v225);
                      }
                      else
                      {
                        v228 = (unsigned __int8 *)(v274 + 8);
                        v227 = (unsigned __int8 *)(v252 + 8);

LABEL_xC6BCE:
                        while ( v228 < (unsigned __int8 *)&source[inputSize - 8] )
                        {
                          v121 = LZ4_read_ARCH(v227);
                          v224 = LZ4_read_ARCH(v228) ^ v121;
                          if ( v224 )
                          {
                            v120 = &v228[LZ4_NbCommonBytes(v224)] - v226;
                            goto LABEL_xC6C78;
                          }

                          v228 += 4;
                          v227 += 4;
                        }

                        if ( v228 < (unsigned __int8 *)&source[inputSize - 6] )
                        {
                          v122 = LZ4_read16(v227);
                          if ( v122 == LZ4_read16(v228) )
                          {
                            v228 += 2;
                            v227 += 2;
                          }
                        }

                        if ( v263 > (const char *)v228 && *v227 == *v228 )
                        {
                          ++v228;
                        }

                        v120 = v228 - v226;
                      }

LABEL_xC6C78:
                      v233 = v120;
                      v274 += v120 + 4;
                    }

                    if ( v256 < &v257[(v233 + 240) / 255 + 6] )
                    {
                      v102 = 0;
                      goto LABEL_xC7AE8;
                    }

                    if ( v233 <= 14 )
                    {
                      *v244 += v233;
                    }
                    else
                    {
                      *v244 += 15;
                      v234 = v233 - 15;
                      LZ4_write32(v257, 4294967295u);
                      while ( v234 >= 1020 )
                      {
                        v257 += 4;
                        LZ4_write32(v257, 4294967295u);
                        v234 -= 1020;
                      }

                      v123 = &v257[v234 / 255];
                      v257 = v123 + 1;
                      *v123 = v234 % 255;
                    }

                    v265 = v274;
                    if ( v264 <= v274 )
                    {
                      goto LABEL_xC793E;
                    }

                    LZ4_stream->internal_donotuse.hashTable[(-1640531535 * LZ4_read32(v274 - 2)) >> 20] = v274 - 2 - v271;
                    v124 = (-1640531535 * LZ4_read32(v274)) >> 20;
                    v223 = v274 - v271;
                    v125 = LZ4_stream->internal_donotuse.hashTable[v124];
                    v222 = v125;
                    if ( v272 <= v125 )
                    {
                      v252 = &v271[v125];
                      v254 = source;
                    }
                    else
                    {
                      v252 = (const char *)&v262[v125];
                      v254 = (const char *)v269;
                    }

                    LZ4_stream->internal_donotuse.hashTable[v124] = v223;
                    if ( v267 > v125 )
                    {
                      break;
                    }

                    if ( v223 > v125 + 65535 )
                    {
                      break;
                    }

                    v126 = LZ4_read32(v252);
                    if ( v126 != LZ4_read32(v274) )
                    {
                      break;
                    }

                    v127 = v257;
                    v259 = v257 + 1;
                    v244 = v127;
                    *v127 = 0;
                    v255 = v223 - v222;
                  }

                  v273 = v274 + 1;
                  v253 = (-1640531535 * LZ4_read32(v273)) >> 20;
                  goto LABEL_xC5F8E;
                }
              }
            }
          }

LABEL_xC793E:
          v221 = &source[inputSize] - v265;
          if ( v256 >= &v257[v221 + 1 + (v221 + 240) / 255] )
          {
            if ( v221 <= 14 )
            {
              v131 = v257;
              v261 = v257 + 1;
              *v131 = 16 * v221;
            }
            else
            {
              v220 = v221 - 15;
              v128 = v257;
              v260 = v257 + 1;
              *v128 = -16;
              while ( v220 > 254 )
              {
                v129 = v260++;
                *v129 = -1;
                v220 -= 255;
              }

              v130 = v260;
              v261 = v260 + 1;
              *v130 = v220;
            }

            sub_4B2D8(v261, v265, v221);
            v102 = &v261[v221] - dest;
          }
          else
          {
            v102 = 0;
          }
        }

        else if ( maxOutputSize > 0 )
        {
          *dest = 0;
          v102 = 1;
        }
        else
        {
          v102 = 0;
        }
      }
      else
      {
        v102 = 0;
      }

LABEL_xC7AE8:
      result = v102;
    }

    LZ4_stream->internal_donotuse.dictionary = (const LZ4_byte *)source;
    LZ4_stream->internal_donotuse.dictSize = inputSize;
    return result;
  }
}
