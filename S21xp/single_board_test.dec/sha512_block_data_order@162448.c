__int64 *__fastcall sha512_block_data_order(__int64 *result, int a2, int a3)
{
  unsigned int v3; // r0
  unsigned int v4; // r3
  unsigned int v5; // r12
  int v6; // r9
  __int64 v7; // r6
  int v8; // r0
  __int64 v9; // r6
  unsigned int v10; // r1
  unsigned int v11; // r9
  unsigned int v12; // r10
  unsigned int v13; // r8
  unsigned __int64 v14; // r2
  int v15; // r12
  unsigned int v16; // r1
  unsigned int v17; // r5
  __int64 v18; // r10
  unsigned __int64 v19; // r0
  __int64 v20; // r8
  unsigned int v21; // r12
  unsigned __int64 v22; // r10
  unsigned __int64 v23; // r0
  unsigned int v24; // r12
  __int64 v25; // r8
  unsigned __int64 v26; // r0
  __int64 v27; // r4
  __int64 v28; // r4
  __int64 v29; // r10
  __int64 v30; // kr120_8
  __int64 v31; // kr128_8
  __int64 v32; // r8
  __int64 v33; // r8
  __int64 v34; // r8
  unsigned __int64 v35; // r2
  __int64 v36; // r2
  __int64 v37; // r4
  unsigned int v38; // lr
  __int64 v39; // r8
  __int64 v40; // r10
  char *v41; // r12
  __int64 v42; // r8
  __int64 v43; // r4
  __int64 v44; // r8
  __int64 v45; // kr130_8
  __int64 v46; // r0
  unsigned int v47; // r6
  int v48; // r7
  __int64 v49; // r6
  __int64 v50; // r4
  __int64 v51; // r10
  __int64 v52; // r6
  __int64 v53; // r8
  __int64 v54; // r0
  __int64 v55; // r4
  unsigned __int64 v56; // kr140_8
  __int64 v57; // kr148_8
  unsigned __int64 v58; // r8
  __int64 v59; // r10
  __int64 v60; // r10
  __int64 v61; // r8
  __int64 v62; // r6
  __int64 v63; // r6
  __int64 v64; // r10
  __int64 v65; // r4
  __int64 v66; // r0
  __int64 v67; // r2
  __int64 v68; // r6
  __int64 v69; // r10
  __int64 v70; // r10
  __int64 v71; // r0
  signed __int64 v72; // [sp+0h] [bp-DACh]
  unsigned __int64 v73; // [sp+0h] [bp-DACh]
  __int64 v74; // [sp+0h] [bp-DACh]
  __int64 v75; // [sp+0h] [bp-DACh]
  __int64 v76; // [sp+8h] [bp-DA4h]
  unsigned __int64 v77; // [sp+10h] [bp-D9Ch]
  __int64 v78; // [sp+10h] [bp-D9Ch]
  unsigned __int64 v79; // [sp+18h] [bp-D94h]
  __int64 v80; // [sp+18h] [bp-D94h]
  __int64 v81; // [sp+18h] [bp-D94h]
  unsigned __int64 v82; // [sp+20h] [bp-D8Ch]
  signed __int64 v83; // [sp+20h] [bp-D8Ch]
  __int64 v84; // [sp+20h] [bp-D8Ch]
  __int64 v85; // [sp+20h] [bp-D8Ch]
  __int64 v86; // [sp+20h] [bp-D8Ch]
  int v87; // [sp+28h] [bp-D84h]
  __int64 v88; // [sp+28h] [bp-D84h]
  __int64 v89; // [sp+28h] [bp-D84h]
  unsigned __int64 v90; // [sp+30h] [bp-D7Ch]
  __int64 v91; // [sp+30h] [bp-D7Ch]
  unsigned __int64 v92; // [sp+38h] [bp-D74h]
  __int64 v93; // [sp+38h] [bp-D74h]
  unsigned int v94; // [sp+38h] [bp-D74h]
  unsigned __int64 v95; // [sp+40h] [bp-D6Ch]
  unsigned __int64 v96; // [sp+40h] [bp-D6Ch]
  __int64 v97; // [sp+40h] [bp-D6Ch]
  signed __int64 v98; // [sp+48h] [bp-D64h]
  __int64 v99; // [sp+48h] [bp-D64h]
  __int64 v100; // [sp+48h] [bp-D64h]
  __int64 v101; // [sp+48h] [bp-D64h]
  __int64 v102; // [sp+48h] [bp-D64h]
  __int64 v103; // [sp+48h] [bp-D64h]
  __int64 v104; // [sp+50h] [bp-D5Ch]
  __int64 v105; // [sp+50h] [bp-D5Ch]
  __int64 v106; // [sp+50h] [bp-D5Ch]
  __int64 v107; // [sp+50h] [bp-D5Ch]
  __int64 v108; // [sp+50h] [bp-D5Ch]
  unsigned __int64 v109; // [sp+50h] [bp-D5Ch]
  __int64 v110; // [sp+50h] [bp-D5Ch]
  __int64 v111; // [sp+58h] [bp-D54h]
  unsigned __int64 v112; // [sp+58h] [bp-D54h]
  int v113; // [sp+60h] [bp-D4Ch]
  __int64 v114; // [sp+60h] [bp-D4Ch]
  __int64 v115; // [sp+60h] [bp-D4Ch]
  int v116; // [sp+60h] [bp-D4Ch]
  unsigned __int64 v117; // [sp+68h] [bp-D44h]
  __int64 v118; // [sp+68h] [bp-D44h]
  __int64 v119; // [sp+68h] [bp-D44h]
  __int64 v120; // [sp+68h] [bp-D44h]
  __int64 v121; // [sp+70h] [bp-D3Ch]
  __int64 v122; // [sp+70h] [bp-D3Ch]
  unsigned __int64 v123; // [sp+70h] [bp-D3Ch]
  __int64 v124; // [sp+70h] [bp-D3Ch]
  __int64 v125; // [sp+70h] [bp-D3Ch]
  __int64 v126; // [sp+70h] [bp-D3Ch]
  __int64 v127; // [sp+70h] [bp-D3Ch]
  unsigned __int64 v128; // [sp+70h] [bp-D3Ch]
  __int64 v129; // [sp+70h] [bp-D3Ch]
  __int64 v130; // [sp+70h] [bp-D3Ch]
  signed __int64 v131; // [sp+70h] [bp-D3Ch]
  __int64 v132; // [sp+78h] [bp-D34h]
  unsigned __int64 v133; // [sp+78h] [bp-D34h]
  __int64 v134; // [sp+78h] [bp-D34h]
  __int64 v135; // [sp+78h] [bp-D34h]
  __int64 v136; // [sp+78h] [bp-D34h]
  __int64 v137; // [sp+78h] [bp-D34h]
  signed __int64 v138; // [sp+88h] [bp-D24h]
  __int64 v139; // [sp+90h] [bp-D1Ch]
  __int64 v140; // [sp+98h] [bp-D14h]
  __int64 v141; // [sp+98h] [bp-D14h]
  __int64 v142; // [sp+98h] [bp-D14h]
  unsigned __int64 v143; // [sp+98h] [bp-D14h]
  __int64 v144; // [sp+98h] [bp-D14h]
  signed __int64 v145; // [sp+A0h] [bp-D0Ch]
  __int64 v146; // [sp+A8h] [bp-D04h]
  __int64 v147; // [sp+B0h] [bp-CFCh]
  __int64 v148; // [sp+B0h] [bp-CFCh]
  __int64 v149; // [sp+B0h] [bp-CFCh]
  __int64 v150; // [sp+B0h] [bp-CFCh]
  __int64 v151; // [sp+B0h] [bp-CFCh]
  __int64 v152; // [sp+B8h] [bp-CF4h]
  __int64 v153; // [sp+B8h] [bp-CF4h]
  __int64 v154; // [sp+B8h] [bp-CF4h]
  unsigned __int64 v155; // [sp+B8h] [bp-CF4h]
  __int64 v156; // [sp+C0h] [bp-CECh]
  __int64 v157; // [sp+C0h] [bp-CECh]
  __int64 v158; // [sp+C0h] [bp-CECh]
  signed __int64 v159; // [sp+C8h] [bp-CE4h]
  int v160; // [sp+D4h] [bp-CD8h]
  __int64 v161; // [sp+D8h] [bp-CD4h]
  __int64 v162; // [sp+D8h] [bp-CD4h]
  __int64 v163; // [sp+D8h] [bp-CD4h]
  __int64 v164; // [sp+178h] [bp-C34h]
  __int64 v165; // [sp+188h] [bp-C24h]
  __int64 v166; // [sp+1E0h] [bp-BCCh]
  __int64 v167; // [sp+1E8h] [bp-BC4h]
  __int64 v168; // [sp+1F0h] [bp-BBCh]
  __int64 v169; // [sp+1F8h] [bp-BB4h]
  __int64 v170; // [sp+200h] [bp-BACh]
  __int64 v171; // [sp+208h] [bp-BA4h]
  __int64 v172; // [sp+210h] [bp-B9Ch]
  __int64 v173; // [sp+218h] [bp-B94h]
  __int64 v174; // [sp+220h] [bp-B8Ch]
  __int64 v175; // [sp+228h] [bp-B84h]
  __int64 v176; // [sp+230h] [bp-B7Ch]
  __int64 v177; // [sp+238h] [bp-B74h]
  __int64 v178; // [sp+240h] [bp-B6Ch]
  __int64 v179; // [sp+248h] [bp-B64h]
  __int64 v180; // [sp+250h] [bp-B5Ch]
  __int64 v181; // [sp+258h] [bp-B54h]
  __int64 v182; // [sp+260h] [bp-B4Ch]
  __int64 v183; // [sp+268h] [bp-B44h]
  __int64 v184; // [sp+270h] [bp-B3Ch]
  __int64 v185; // [sp+278h] [bp-B34h]
  __int64 v186; // [sp+280h] [bp-B2Ch]
  __int64 v187; // [sp+288h] [bp-B24h]
  __int64 v188; // [sp+290h] [bp-B1Ch]
  __int64 v189; // [sp+298h] [bp-B14h]
  __int64 v190; // [sp+2A0h] [bp-B0Ch]
  __int64 v191; // [sp+2A8h] [bp-B04h]
  __int64 v192; // [sp+2B0h] [bp-AFCh]
  __int64 v193; // [sp+2B8h] [bp-AF4h]
  __int64 v194; // [sp+2C0h] [bp-AECh]
  __int64 v195; // [sp+2C8h] [bp-AE4h]
  __int64 v196; // [sp+2D0h] [bp-ADCh]
  __int64 v197; // [sp+2D8h] [bp-AD4h]
  __int64 v198; // [sp+2E0h] [bp-ACCh]
  __int64 v199; // [sp+2E8h] [bp-AC4h]
  __int64 v200; // [sp+2F0h] [bp-ABCh]
  __int64 v201; // [sp+2F8h] [bp-AB4h]
  __int64 v202; // [sp+300h] [bp-AACh]
  __int64 v203; // [sp+308h] [bp-AA4h]
  __int64 v204; // [sp+310h] [bp-A9Ch]
  __int64 v205; // [sp+318h] [bp-A94h]
  __int64 v206; // [sp+320h] [bp-A8Ch]
  __int64 v207; // [sp+328h] [bp-A84h]
  __int64 v208; // [sp+330h] [bp-A7Ch]
  __int64 v209; // [sp+338h] [bp-A74h]
  __int64 v210; // [sp+340h] [bp-A6Ch]
  __int64 v211; // [sp+348h] [bp-A64h]
  __int64 v212; // [sp+350h] [bp-A5Ch]
  __int64 v213; // [sp+358h] [bp-A54h]
  __int64 v214; // [sp+360h] [bp-A4Ch]
  __int64 v215; // [sp+368h] [bp-A44h]
  __int64 v216; // [sp+370h] [bp-A3Ch]
  __int64 v217; // [sp+378h] [bp-A34h]
  __int64 v218; // [sp+380h] [bp-A2Ch]
  __int64 v219; // [sp+388h] [bp-A24h]
  __int64 v220; // [sp+390h] [bp-A1Ch]
  __int64 v221; // [sp+398h] [bp-A14h]
  __int64 v222; // [sp+3A0h] [bp-A0Ch]
  __int64 v223; // [sp+3A8h] [bp-A04h]
  __int64 v224; // [sp+3B0h] [bp-9FCh]
  __int64 v225; // [sp+3B8h] [bp-9F4h]
  __int64 v226; // [sp+3C0h] [bp-9ECh]
  __int64 v227; // [sp+3C8h] [bp-9E4h]
  __int64 v228; // [sp+3D0h] [bp-9DCh]
  __int64 v229; // [sp+3D8h] [bp-9D4h]
  __int64 v230; // [sp+3E0h] [bp-9CCh]
  __int64 v231; // [sp+3E8h] [bp-9C4h]
  __int64 v232; // [sp+3F0h] [bp-9BCh]
  __int64 v233; // [sp+3F8h] [bp-9B4h]
  __int64 v234; // [sp+400h] [bp-9ACh]
  __int64 v235; // [sp+408h] [bp-9A4h]
  __int64 v236; // [sp+410h] [bp-99Ch]
  __int64 v237; // [sp+418h] [bp-994h]
  __int64 v238; // [sp+420h] [bp-98Ch]
  __int64 v239; // [sp+428h] [bp-984h]
  __int64 v240; // [sp+430h] [bp-97Ch]
  __int64 v241; // [sp+438h] [bp-974h]
  __int64 v242; // [sp+440h] [bp-96Ch]
  __int64 v243; // [sp+448h] [bp-964h]
  __int64 v244; // [sp+450h] [bp-95Ch]
  __int64 v245; // [sp+458h] [bp-954h]
  __int64 v246; // [sp+460h] [bp-94Ch]
  __int64 v247; // [sp+468h] [bp-944h]
  __int64 v248; // [sp+470h] [bp-93Ch]
  __int64 v249; // [sp+478h] [bp-934h]
  __int64 v250; // [sp+480h] [bp-92Ch]
  __int64 v251; // [sp+488h] [bp-924h]
  __int64 v252; // [sp+490h] [bp-91Ch]
  __int64 v253; // [sp+498h] [bp-914h]
  __int64 v254; // [sp+4A0h] [bp-90Ch]
  __int64 v255; // [sp+4A8h] [bp-904h]
  __int64 v256; // [sp+4B0h] [bp-8FCh]
  __int64 v257; // [sp+4B8h] [bp-8F4h]
  __int64 v258; // [sp+4C0h] [bp-8ECh]
  __int64 v259; // [sp+4C8h] [bp-8E4h]
  __int64 v260; // [sp+4D0h] [bp-8DCh]
  __int64 v261; // [sp+4D8h] [bp-8D4h]
  __int64 v262; // [sp+4E0h] [bp-8CCh]
  __int64 v263; // [sp+4E8h] [bp-8C4h]
  __int64 v264; // [sp+4F0h] [bp-8BCh]
  __int64 v265; // [sp+4F8h] [bp-8B4h]
  __int64 v266; // [sp+500h] [bp-8ACh]
  __int64 v267; // [sp+508h] [bp-8A4h]
  __int64 v268; // [sp+510h] [bp-89Ch]
  __int64 v269; // [sp+518h] [bp-894h]
  __int64 v270; // [sp+520h] [bp-88Ch]
  __int64 v271; // [sp+528h] [bp-884h]
  __int64 v272; // [sp+530h] [bp-87Ch]
  __int64 v273; // [sp+538h] [bp-874h]
  __int64 v274; // [sp+540h] [bp-86Ch]
  __int64 v275; // [sp+548h] [bp-864h]
  __int64 v276; // [sp+550h] [bp-85Ch]
  __int64 v277; // [sp+558h] [bp-854h]
  __int64 v278; // [sp+560h] [bp-84Ch]
  __int64 v279; // [sp+568h] [bp-844h]
  __int64 v280; // [sp+570h] [bp-83Ch]
  __int64 v281; // [sp+578h] [bp-834h]
  __int64 v282; // [sp+580h] [bp-82Ch]
  __int64 v283; // [sp+588h] [bp-824h]
  __int64 v284; // [sp+590h] [bp-81Ch]
  __int64 v285; // [sp+598h] [bp-814h]
  __int64 v286; // [sp+5A0h] [bp-80Ch]
  __int64 v287; // [sp+5A8h] [bp-804h]
  __int64 v288; // [sp+5B0h] [bp-7FCh]
  __int64 v289; // [sp+5B8h] [bp-7F4h]
  __int64 v290; // [sp+5C0h] [bp-7ECh]
  __int64 v291; // [sp+5C8h] [bp-7E4h]
  __int64 v292; // [sp+5D0h] [bp-7DCh]
  __int64 v293; // [sp+5D8h] [bp-7D4h]
  __int64 v294; // [sp+5E0h] [bp-7CCh]
  __int64 v295; // [sp+5E8h] [bp-7C4h]
  __int64 v296; // [sp+5F0h] [bp-7BCh]
  __int64 v297; // [sp+5F8h] [bp-7B4h]
  __int64 v298; // [sp+600h] [bp-7ACh]
  __int64 v299; // [sp+608h] [bp-7A4h]
  __int64 v300; // [sp+610h] [bp-79Ch]
  __int64 v301; // [sp+618h] [bp-794h]
  __int64 v302; // [sp+620h] [bp-78Ch]
  __int64 v303; // [sp+628h] [bp-784h]
  __int64 v304; // [sp+630h] [bp-77Ch]
  __int64 v305; // [sp+638h] [bp-774h]
  __int64 v306; // [sp+640h] [bp-76Ch]
  __int64 v307; // [sp+648h] [bp-764h]
  __int64 v308; // [sp+650h] [bp-75Ch]
  __int64 v309; // [sp+658h] [bp-754h]
  __int64 v310; // [sp+660h] [bp-74Ch]
  __int64 v311; // [sp+668h] [bp-744h]
  __int64 v312; // [sp+670h] [bp-73Ch]
  __int64 v313; // [sp+678h] [bp-734h]
  __int64 v314; // [sp+680h] [bp-72Ch]
  __int64 v315; // [sp+688h] [bp-724h]
  __int64 v316; // [sp+690h] [bp-71Ch]
  __int64 v317; // [sp+698h] [bp-714h]
  __int64 v318; // [sp+6A0h] [bp-70Ch]
  __int64 v319; // [sp+6A8h] [bp-704h]
  __int64 v320; // [sp+6B0h] [bp-6FCh]
  __int64 v321; // [sp+6B8h] [bp-6F4h]
  __int64 v322; // [sp+6C0h] [bp-6ECh]
  __int64 v323; // [sp+6C8h] [bp-6E4h]
  __int64 v324; // [sp+6D0h] [bp-6DCh]
  __int64 v325; // [sp+6D8h] [bp-6D4h]
  __int64 v326; // [sp+6E0h] [bp-6CCh]
  __int64 v327; // [sp+6E8h] [bp-6C4h]
  __int64 v328; // [sp+6F0h] [bp-6BCh]
  __int64 v329; // [sp+6F8h] [bp-6B4h]
  __int64 v330; // [sp+700h] [bp-6ACh]
  __int64 v331; // [sp+708h] [bp-6A4h]
  __int64 v332; // [sp+710h] [bp-69Ch]
  int v333; // [sp+740h] [bp-66Ch]
  int v334; // [sp+748h] [bp-664h]
  __int64 v335; // [sp+750h] [bp-65Ch]
  __int64 v336; // [sp+758h] [bp-654h]
  int v337; // [sp+760h] [bp-64Ch]
  __int64 v338; // [sp+798h] [bp-614h]
  unsigned __int64 v339; // [sp+7A0h] [bp-60Ch]
  int v340; // [sp+7A8h] [bp-604h]
  __int64 v341; // [sp+8A0h] [bp-50Ch]
  __int64 v342; // [sp+8A8h] [bp-504h]
  __int64 v343; // [sp+8BCh] [bp-4F0h]
  __int64 v344; // [sp+8C8h] [bp-4E4h]
  __int64 v345; // [sp+8D0h] [bp-4DCh]
  __int64 v346; // [sp+8D8h] [bp-4D4h]
  __int64 v347; // [sp+8E0h] [bp-4CCh]
  unsigned __int64 v348; // [sp+8E8h] [bp-4C4h]
  _BYTE v349[24]; // [sp+8F0h] [bp-4BCh]
  __int64 v350; // [sp+918h] [bp-494h]
  __int64 v351; // [sp+920h] [bp-48Ch]
  __int64 v352; // [sp+928h] [bp-484h]
  __int64 v353; // [sp+930h] [bp-47Ch]
  __int64 v354; // [sp+938h] [bp-474h]
  __int64 v355; // [sp+940h] [bp-46Ch]
  __int64 v356; // [sp+948h] [bp-464h]
  __int64 v357; // [sp+950h] [bp-45Ch]
  unsigned int v358; // [sp+964h] [bp-448h]
  __int64 v359; // [sp+968h] [bp-444h]
  __int64 v360; // [sp+970h] [bp-43Ch]
  __int64 v361; // [sp+978h] [bp-434h]
  __int64 v362; // [sp+980h] [bp-42Ch]
  __int64 v363; // [sp+988h] [bp-424h]
  __int64 v364; // [sp+990h] [bp-41Ch]
  unsigned __int64 v365; // [sp+9A8h] [bp-404h]
  __int64 v366; // [sp+9B0h] [bp-3FCh]
  __int64 v367; // [sp+9B8h] [bp-3F4h]
  __int64 v368; // [sp+9C0h] [bp-3ECh]
  __int64 v369; // [sp+9C8h] [bp-3E4h]
  __int64 v370; // [sp+9D0h] [bp-3DCh]
  __int64 v371; // [sp+9D8h] [bp-3D4h]
  __int64 v372; // [sp+9E0h] [bp-3CCh]
  int v373; // [sp+9ECh] [bp-3C0h]
  int v374; // [sp+9F4h] [bp-3B8h]
  int v375; // [sp+9FCh] [bp-3B0h]
  int v376; // [sp+A04h] [bp-3A8h]
  __int64 v377; // [sp+A08h] [bp-3A4h]
  __int64 v378; // [sp+A10h] [bp-39Ch]
  __int64 v379; // [sp+A18h] [bp-394h]
  __int64 v380; // [sp+A20h] [bp-38Ch]
  __int64 v381; // [sp+A28h] [bp-384h]
  __int64 v382; // [sp+A30h] [bp-37Ch]
  __int64 v383; // [sp+A48h] [bp-364h]
  __int64 v384; // [sp+A50h] [bp-35Ch]
  __int64 v385; // [sp+A58h] [bp-354h]
  __int64 v386; // [sp+A60h] [bp-34Ch]
  __int64 v387; // [sp+A68h] [bp-344h]
  __int64 v388; // [sp+A70h] [bp-33Ch]
  __int64 v389; // [sp+A78h] [bp-334h]
  __int64 v390; // [sp+A80h] [bp-32Ch]
  __int64 v391; // [sp+AA8h] [bp-304h]
  __int64 v392; // [sp+AB0h] [bp-2FCh]
  __int64 v393; // [sp+AB8h] [bp-2F4h]
  __int64 v394; // [sp+AC0h] [bp-2ECh]
  __int64 v395; // [sp+AC8h] [bp-2E4h]
  __int64 v396; // [sp+AD0h] [bp-2DCh]
  __int64 v397; // [sp+AD8h] [bp-2D4h]
  __int64 v398; // [sp+AE0h] [bp-2CCh]
  __int64 v399; // [sp+AF8h] [bp-2B4h]
  __int64 v400; // [sp+B00h] [bp-2ACh]
  __int64 v401; // [sp+B08h] [bp-2A4h]
  __int64 v402; // [sp+B10h] [bp-29Ch]
  __int64 v403; // [sp+B18h] [bp-294h]
  __int64 v404; // [sp+B20h] [bp-28Ch]
  __int64 v405; // [sp+B28h] [bp-284h]
  __int64 v406; // [sp+B30h] [bp-27Ch]
  __int64 v407; // [sp+B48h] [bp-264h]
  __int64 v408; // [sp+B50h] [bp-25Ch]
  __int64 v409; // [sp+B58h] [bp-254h]
  __int64 v410; // [sp+B60h] [bp-24Ch]
  __int64 v411; // [sp+B68h] [bp-244h]
  __int64 v412; // [sp+B70h] [bp-23Ch]
  __int64 v413; // [sp+B98h] [bp-214h]
  __int64 v414; // [sp+BA0h] [bp-20Ch]
  __int64 v415; // [sp+BA8h] [bp-204h]
  __int64 v416; // [sp+BB0h] [bp-1FCh]
  __int64 v417; // [sp+BB8h] [bp-1F4h]
  _BYTE v418[24]; // [sp+BC0h] [bp-1ECh]
  __int64 v419; // [sp+BE0h] [bp-1CCh]
  __int64 v420; // [sp+BE8h] [bp-1C4h]
  __int64 v421; // [sp+BF0h] [bp-1BCh]
  __int64 v422; // [sp+BF8h] [bp-1B4h]
  __int64 v423; // [sp+C00h] [bp-1ACh]
  unsigned __int64 v424; // [sp+C08h] [bp-1A4h]
  _BYTE v425[24]; // [sp+C10h] [bp-19Ch]
  __int64 v426; // [sp+C38h] [bp-174h]
  __int64 v427; // [sp+C40h] [bp-16Ch]
  __int64 v428; // [sp+C48h] [bp-164h]
  __int64 v429; // [sp+C50h] [bp-15Ch]
  __int64 v430; // [sp+C58h] [bp-154h]
  __int64 v431; // [sp+C60h] [bp-14Ch]
  int v432; // [sp+C6Ch] [bp-140h]
  int v433; // [sp+C7Ch] [bp-130h]
  __int64 v434; // [sp+C80h] [bp-12Ch]
  __int64 v435; // [sp+C88h] [bp-124h]
  __int64 v436; // [sp+C90h] [bp-11Ch]
  __int64 v437; // [sp+C98h] [bp-114h]
  __int64 v438; // [sp+CA0h] [bp-10Ch]
  __int64 v439; // [sp+CA8h] [bp-104h]
  __int64 v440; // [sp+CB0h] [bp-FCh]
  __int64 v441; // [sp+CB8h] [bp-F4h]
  __int64 v442; // [sp+CC0h] [bp-ECh]
  int v443; // [sp+CCCh] [bp-E0h]
  __int64 v444; // [sp+CD0h] [bp-DCh]
  __int64 v445; // [sp+CD8h] [bp-D4h]
  __int64 v446; // [sp+CE0h] [bp-CCh]
  __int64 v447; // [sp+CE8h] [bp-C4h]
  __int64 v448; // [sp+CF0h] [bp-BCh]
  __int64 v449; // [sp+CF8h] [bp-B4h]
  __int64 v450; // [sp+D10h] [bp-9Ch]
  int v451; // [sp+D1Ch] [bp-90h]
  __int64 v452; // [sp+D20h] [bp-8Ch]
  __int64 v453; // [sp+D28h] [bp-84h]
  __int64 v454; // [sp+D30h] [bp-7Ch]
  __int64 v455; // [sp+D38h] [bp-74h]
  __int64 v456; // [sp+D40h] [bp-6Ch]
  __int64 v457; // [sp+D48h] [bp-64h]
  __int64 v458; // [sp+D70h] [bp-3Ch]
  __int64 v459; // [sp+D78h] [bp-34h]
  __int64 v460; // [sp+D80h] [bp-2Ch]
  __int64 v461; // [sp+D88h] [bp-24h]
  __int64 v462; // [sp+D90h] [bp-1Ch]
  __int64 v463; // [sp+D98h] [bp-14h]
  __int64 *v464; // [sp+DA0h] [bp-Ch]
  __int64 *v465; // [sp+DA4h] [bp-8h]

  v465 = result;
  v464 = (__int64 *)(a3 - 1);
  if ( a3 )
  {
    v166 = *result;
    v113 = a2 + 128;
    v328 = result[1];
    v331 = result[2];
    v341 = result[3];
    v167 = result[4];
    v330 = result[5];
    v332 = result[6];
    v342 = result[7];
    do
    {
      LODWORD(v344) = v167 >> 14;
      v343 = *(unsigned __int8 *)(v113 - 126) << 8;
      LODWORD(v345) = v167 >> 18;
      HIDWORD(v346) = v167 >> 9;
      HIDWORD(v344) = (HIDWORD(v167) >> 14) | ((_DWORD)v167 << 18);
      HIDWORD(v345) = (HIDWORD(v167) >> 18) | ((_DWORD)v167 << 14);
      LODWORD(v346) = ((_DWORD)v167 << 23) | (HIDWORD(v167) >> 9);
      LODWORD(v347) = v166 >> 28;
      HIDWORD(v348) = v166 >> 2;
      *(_QWORD *)&v349[4] = (unsigned int)(v166 >> 7);
      v159 = (*(unsigned __int8 *)(v113 - 122) << 8)
           | __PAIR64__(
               _byteswap_ulong(*(_DWORD *)(v113 - 128)),
               (*(unsigned __int8 *)(v113 - 123) << 16)
             | (*(unsigned __int8 *)(v113 - 124) << 24)
             | (unsigned int)*(unsigned __int8 *)(v113 - 121));
      *(_DWORD *)&v349[20] = *(unsigned __int8 *)(v113 - 119) << 16;
      v72 = v159 + (v346 ^ v344 ^ v345) + v342 + 4794697086780616226LL + (v167 & v330 ^ v332 & ~v167);
      *(_QWORD *)&v349[12] = *(unsigned __int8 *)(v113 - 120) << 24;
      LODWORD(v348) = ((_DWORD)v166 << 30) | (HIDWORD(v166) >> 2);
      HIDWORD(v347) = (HIDWORD(v166) >> 28) | (16 * v166);
      *(_DWORD *)v349 = ((_DWORD)v166 << 25) | (HIDWORD(v166) >> 7);
      LODWORD(v350) = (v72 + v341) >> 14;
      LODWORD(v351) = (v72 + v341) >> 18;
      v87 = *(unsigned __int8 *)(v113 - 113);
      HIDWORD(v352) = (v72 + v341) >> 9;
      HIDWORD(v351) = ((unsigned int)((unsigned __int64)(v72 + v341) >> 32) >> 18)
                    | (((_DWORD)v72 + (_DWORD)v341) << 14);
      HIDWORD(v350) = ((unsigned int)((unsigned __int64)(v72 + v341) >> 32) >> 14)
                    | (((_DWORD)v72 + (_DWORD)v341) << 18);
      LODWORD(v352) = (((_DWORD)v72 + (_DWORD)v341) << 23) | ((unsigned int)((unsigned __int64)(v72 + v341) >> 32) >> 9);
      v98 = v72 + v341;
      v333 = *(unsigned __int8 *)(v113 - 115) << 16;
      v334 = *(unsigned __int8 *)(v113 - 114) << 8;
      v3 = v159
         + (v346 ^ v344 ^ v345)
         + v342
         - 685199838
         + (v167 & v330 ^ v332 & ~(_DWORD)v167)
         + (v328 & v331 ^ v166 & v328 ^ v166 & v331)
         + (*(_DWORD *)v349 ^ v347 ^ v348);
      v4 = *(unsigned __int8 *)(v113 - 117)
         | (*(unsigned __int8 *)(v113 - 118) << 8)
         | ((*(_QWORD *)&v349[8] | *(_QWORD *)&v349[16]) >> 32);
      v5 = (v72 + (v328 & v331 ^ v166 & v328 ^ v166 & v331) + (*(_QWORD *)v349 ^ v347 ^ v348)) >> 32;
      v6 = *(unsigned __int8 *)(v113 - 116) << 24;
      v358 = *(unsigned __int8 *)(v113 - 109);
      __pld((void *)v113);
      LODWORD(v353) = (v3 >> 28) | (16 * v5);
      HIDWORD(v354) = (v5 << 30) | (v3 >> 2);
      HIDWORD(v355) = (v5 << 25) | (v3 >> 7);
      __pld((void *)(v113 + 1));
      LODWORD(v355) = (v3 << 25) | (v5 >> 7);
      v90 = __PAIR64__(v5, v3);
      HIDWORD(v353) = (v5 >> 28) | (16 * v3);
      LODWORD(v354) = (v3 << 30) | (v5 >> 2);
      HIDWORD(v7) = v4;
      LODWORD(v7) = v334 | v333 | v6 | v87;
      v76 = __PAIR64__(v4, v7);
      v8 = *(unsigned __int8 *)(v113 - 111);
      HIDWORD(v356) = *(unsigned __int8 *)(v113 - 112) << 24;
      __pld((void *)(v113 + 2));
      HIDWORD(v357) = v8 << 16;
      v9 = v7 + v332 + 8158064640168781261LL + (v352 ^ v350 ^ v351) + (v330 & ~(v72 + v341) ^ v167 & (v72 + v341));
      v88 = v9;
      LODWORD(v356) = 0;
      LODWORD(v357) = 0;
      LODWORD(v359) = (v9 + v331) >> 14;
      v10 = (unsigned int)((unsigned __int64)(v9 + v331) >> 32) >> 14;
      LODWORD(v360) = (v9 + v331) >> 18;
      HIDWORD(v361) = (v9 + v331) >> 9;
      v335 = *(unsigned __int8 *)(v113 - 108) << 24;
      v336 = *(unsigned __int8 *)(v113 - 107) << 16;
      v12 = (v9 + (v166 & v328 ^ v90 & (v166 ^ v328)) + (v355 ^ v353 ^ v354)) >> 32;
      v11 = v9 + (v166 & v328 ^ v90 & (v166 ^ v328)) + (v355 ^ v353 ^ v354);
      v13 = (unsigned __int64)(v9 + v331) >> 32;
      HIDWORD(v9) = v9 + v331;
      v79 = __PAIR64__(v13, (int)v9 + (int)v331);
      HIDWORD(v359) = v10 | (((_DWORD)v9 + (_DWORD)v331) << 18);
      HIDWORD(v360) = (v13 >> 18) | (((_DWORD)v9 + (_DWORD)v331) << 14);
      LODWORD(v362) = (__int64)(v88 + (v166 & v328 ^ v90 & (v166 ^ v328)) + (v355 ^ v353 ^ v354)) >> 28;
      HIDWORD(v363) = (__int64)(v88 + (v166 & v328 ^ v90 & (v166 ^ v328)) + (v355 ^ v353 ^ v354)) >> 2;
      v337 = *(unsigned __int8 *)(v113 - 106) << 8;
      LODWORD(v9) = v88 + (v166 & v328 ^ v90 & (v166 ^ v328)) + (v355 ^ v353 ^ v354);
      LODWORD(v361) = (HIDWORD(v9) << 23) | (v13 >> 9);
      HIDWORD(v364) = (__int64)(v88 + (v166 & v328 ^ v90 & (v166 ^ v328)) + (v355 ^ v353 ^ v354)) >> 7;
      v14 = __PAIR64__(v358, 0)
          | __PAIR64__(*(unsigned __int8 *)(v113 - 110) << 8, 0)
          | v356
          | v357
          | *(unsigned __int8 *)(v113 - 105);
      HIDWORD(v362) = ((unsigned int)((v88 + (v166 & v328 ^ v90 & (v166 ^ v328)) + (v355 ^ v353 ^ v354)) >> 32) >> 28)
                    | (16 * v11);
      LODWORD(v363) = ((_DWORD)v9 << 30) | (v12 >> 2);
      __pld((void *)(v113 + 3));
      LODWORD(v364) = ((_DWORD)v9 << 25) | (v12 >> 7);
      v92 = __PAIR64__(v12, v11);
      v89 = v336 | v335 | v14 | (unsigned int)v337;
      v73 = v89
          + v330
          - 5349999486874862801LL
          + (v361 ^ v359 ^ v360)
          + (__PAIR64__(HIDWORD(v167) & ~v13, (unsigned int)v167 & ~HIDWORD(v9))
           ^ (v72 + v341)
           & __PAIR64__(v13, HIDWORD(v9)));
      HIDWORD(v365) = *(unsigned __int8 *)(v113 - 102) << 8;
      HIDWORD(v366) = *(unsigned __int8 *)(v113 - 101);
      v15 = (v73 + v328) >> 32 << 23;
      LODWORD(v367) = (__int64)(v73 + v328) >> 14;
      v16 = (unsigned int)((v73 + v328) >> 32) >> 14;
      v95 = (v166 & v90 ^ (v166 ^ v90) & __PAIR64__(v12, v11)) + (v362 ^ v363 ^ v364);
      v17 = (unsigned int)((v73 + v328) >> 32) >> 18;
      v82 = v73 + v328;
      LODWORD(v368) = (__int64)(v73 + v328) >> 18;
      LODWORD(v365) = 0;
      LODWORD(v366) = 0;
      LODWORD(v18) = *(unsigned __int8 *)(v113 - 97);
      HIDWORD(v18) = (*(unsigned __int8 *)(v113 - 104) << 24) | (*(unsigned __int8 *)(v113 - 103) << 16);
      v74 = v73 + v95;
      HIDWORD(v369) = v15 | ((unsigned int)v82 >> 9);
      LODWORD(v369) = ((_DWORD)v82 << 23) | (HIDWORD(v82) >> 9);
      LODWORD(v370) = v74 >> 28;
      HIDWORD(v367) = v16 | ((_DWORD)v82 << 18);
      HIDWORD(v371) = v74 >> 2;
      HIDWORD(v372) = v74 >> 7;
      HIDWORD(v368) = v17 | ((_DWORD)v82 << 14);
      HIDWORD(v370) = (HIDWORD(v74) >> 28) | (16 * v74);
      v104 = v74;
      LODWORD(v371) = ((_DWORD)v74 << 30) | (HIDWORD(v74) >> 2);
      LODWORD(v372) = ((_DWORD)v74 << 25) | (HIDWORD(v74) >> 7);
      v376 = *(unsigned __int8 *)(v113 - 93);
      LODWORD(v19) = (*(unsigned __int8 *)(v113 - 100) << 24) | v18;
      HIDWORD(v19) = (v366 | v18 | v365) >> 32;
      HIDWORD(v384) = *(unsigned __int8 *)(v113 - 85);
      v75 = (*(unsigned __int8 *)(v113 - 99) << 16) | v19 | (*(unsigned __int8 *)(v113 - 98) << 8);
      v373 = *(unsigned __int8 *)(v113 - 96) << 24;
      v374 = *(unsigned __int8 *)(v113 - 95) << 16;
      v77 = v75
          + v167
          - 1606136188198331460LL
          + (v369 ^ v367 ^ v368)
          + (v98 & ~v82 ^ __PAIR64__(v13, HIDWORD(v9)) & v82);
      v375 = *(unsigned __int8 *)(v113 - 94) << 8;
      v96 = v166 + v77;
      v117 = *(unsigned __int8 *)(v113 - 90);
      v20 = v77 + (v372 ^ v370 ^ v371) + (v104 & (v92 ^ v90) ^ v92 & v90);
      v21 = (v166 + v77) >> 32;
      LODWORD(v377) = (__int64)(v166 + v77) >> 14;
      HIDWORD(v18) = v166 + v75 + v167 - 2121671748 + (v369 ^ v367 ^ v368) + (v98 & ~(_DWORD)v82 ^ v79 & v82);
      LODWORD(v378) = (__int64)(v166
                              + v75
                              + v167
                              - 1606136188198331460LL
                              + (v369 ^ v367 ^ v368)
                              + (v98 & ~v82 ^ v79 & v82)) >> 18;
      HIDWORD(v377) = ((unsigned int)((v166
                                     + v75
                                     + v167
                                     - 1606136188198331460LL
                                     + (v369 ^ v367 ^ v368)
                                     + (v98 & ~v82 ^ v79 & v82)) >> 32) >> 14)
                    | (HIDWORD(v18) << 18);
      HIDWORD(v378) = (v21 >> 18) | (HIDWORD(v18) << 14);
      HIDWORD(v379) = (__int64)(v166
                              + v75
                              + v167
                              - 1606136188198331460LL
                              + (v369 ^ v367 ^ v368)
                              + (v98 & ~v82 ^ v79 & v82)) >> 9;
      LODWORD(v380) = v20 >> 28;
      HIDWORD(v381) = v20 >> 2;
      LODWORD(v379) = (HIDWORD(v18) << 23) | (v21 >> 9);
      v121 = v20;
      HIDWORD(v382) = v20 >> 7;
      HIDWORD(v380) = __SPAIR64__(v20, HIDWORD(v20)) >> 28;
      LODWORD(v381) = ((_DWORD)v20 << 30) | (HIDWORD(v20) >> 2);
      LODWORD(v382) = ((_DWORD)v20 << 25) | (HIDWORD(v20) >> 7);
      HIDWORD(v20) = _byteswap_ulong(*(_DWORD *)(v113 - 92));
      v78 = __PAIR64__((unsigned int)(v117 >> 24) | v376 | v373 | v374 | v375, HIDWORD(v20));
      v22 = v98
          + __PAIR64__((unsigned int)(v117 >> 24) | v376 | v373 | v374 | v375, HIDWORD(v20))
          + 4131703408338449720LL
          + (v379 ^ v377 ^ v378);
      HIDWORD(v383) = *(unsigned __int8 *)(v113 - 86) << 8;
      LODWORD(v20) = *(unsigned __int8 *)(v113 - 84);
      LODWORD(v383) = 0;
      LODWORD(v384) = 0;
      v132 = v90 + v22 + (v79 & ~v96 ^ v82 & v96);
      v338 = (unsigned int)((_DWORD)v20 << 24);
      HIDWORD(v14) = (*(unsigned __int8 *)(v113 - 88) << 24) | (*(unsigned __int8 *)(v113 - 87) << 16);
      LODWORD(v14) = *(unsigned __int8 *)(v113 - 81);
      v339 = (unsigned __int64)*(unsigned __int8 *)(v113 - 83) << 16;
      LODWORD(v385) = v132 >> 14;
      LODWORD(v386) = v132 >> 18;
      HIDWORD(v387) = v132 >> 9;
      v340 = *(unsigned __int8 *)(v113 - 82) << 8;
      HIDWORD(v386) = (HIDWORD(v132) >> 18) | ((_DWORD)v132 << 14);
      HIDWORD(v385) = (HIDWORD(v132) >> 14) | ((_DWORD)v132 << 18);
      LODWORD(v387) = ((_DWORD)v132 << 23) | (HIDWORD(v132) >> 9);
      LODWORD(v91) = v340 | v339 | ((_DWORD)v20 << 24) | v14;
      HIDWORD(v91) = (v339 | v338 | v384 | v383 | v14) >> 32;
      v23 = v79 + ((unsigned int)v340 | v339 | v338 | v384 | v383 | v14) + 6480981068601479193LL;
      v80 = (v382 ^ v380 ^ v381) + ((v92 ^ v104) & v121 ^ v92 & v104) + v22 + (v79 & ~v96 ^ v82 & v96);
      v24 = ((v82 & ~v132 ^ v96 & v132) + v23 + (v387 ^ v385 ^ v386)) >> 32;
      HIDWORD(v22) = (v82 & ~(_DWORD)v132 ^ v96 & v132) + v23 + (v387 ^ v385 ^ v386);
      v99 = v92 + (v82 & ~v132 ^ v96 & v132) + v23 + (v387 ^ v385 ^ v386);
      LODWORD(v388) = v80 >> 28;
      HIDWORD(v389) = v80 >> 2;
      HIDWORD(v390) = v80 >> 7;
      LODWORD(v391) = v99 >> 14;
      LODWORD(v392) = v99 >> 18;
      HIDWORD(v388) = (HIDWORD(v80) >> 28) | (16 * v80);
      LODWORD(v389) = ((_DWORD)v80 << 30) | (HIDWORD(v80) >> 2);
      HIDWORD(v393) = v99 >> 9;
      LODWORD(v390) = ((_DWORD)v80 << 25) | (HIDWORD(v80) >> 7);
      HIDWORD(v391) = (HIDWORD(v99) >> 14) | (((_DWORD)v92 + HIDWORD(v22)) << 18);
      HIDWORD(v392) = (HIDWORD(v99) >> 18) | (((_DWORD)v92 + HIDWORD(v22)) << 14);
      LODWORD(v393) = (((_DWORD)v92 + HIDWORD(v22)) << 23) | (HIDWORD(v99) >> 9);
      LODWORD(v23) = (*(unsigned __int8 *)(v113 - 76) << 24) | *(unsigned __int8 *)(v113 - 73);
      HIDWORD(v23) = _byteswap_ulong(*(_DWORD *)(v113 - 80));
      v111 = (*(unsigned __int8 *)(v113 - 74) << 8) | (*(unsigned __int8 *)(v113 - 75) << 16) | v23;
      v25 = v82 + v111 - 7908458776815382629LL;
      HIDWORD(v397) = *(unsigned __int8 *)(v113 - 72) << 24;
      HIDWORD(v398) = *(unsigned __int8 *)(v113 - 71) << 16;
      v83 = __PAIR64__(v24, HIDWORD(v22)) + (v390 ^ v388 ^ v389) + (v80 & (v121 ^ v104) ^ v121 & v104);
      v118 = (v393 ^ v391 ^ v392) + v25 + (v132 & v99 ^ v96 & ~v99);
      LODWORD(v397) = 0;
      LODWORD(v398) = 0;
      v105 = v118 + v104;
      LODWORD(v394) = v83 >> 28;
      HIDWORD(v395) = v83 >> 2;
      HIDWORD(v394) = (HIDWORD(v83) >> 28) | (16 * v83);
      LODWORD(v395) = ((_DWORD)v83 << 30) | (HIDWORD(v83) >> 2);
      HIDWORD(v396) = v83 >> 7;
      LODWORD(v399) = v105 >> 14;
      LODWORD(v400) = v105 >> 18;
      LODWORD(v396) = ((_DWORD)v83 << 25) | (HIDWORD(v83) >> 7);
      HIDWORD(v401) = v105 >> 9;
      HIDWORD(v400) = (HIDWORD(v105) >> 18) | ((_DWORD)v105 << 14);
      v26 = v397 | v398 | *(unsigned __int8 *)(v113 - 65);
      HIDWORD(v399) = (HIDWORD(v105) >> 14) | ((_DWORD)v105 << 18);
      HIDWORD(v419) = *(unsigned __int8 *)(v113 - 45);
      LODWORD(v401) = ((_DWORD)v105 << 23) | (HIDWORD(v105) >> 9);
      LODWORD(v26) = (*(unsigned __int8 *)(v113 - 67) << 16) | (*(unsigned __int8 *)(v113 - 68) << 24) | v26;
      HIDWORD(v26) |= *(unsigned __int8 *)(v113 - 69) | (*(unsigned __int8 *)(v113 - 70) << 8);
      v93 = (*(unsigned __int8 *)(v113 - 66) << 8) | v26;
      v119 = v118 + (v83 & (v121 ^ v80) ^ v121 & v80) + (v396 ^ v394 ^ v395);
      HIDWORD(v405) = *(unsigned __int8 *)(v113 - 64) << 24;
      HIDWORD(v406) = *(unsigned __int8 *)(v113 - 63) << 16;
      LODWORD(v402) = v119 >> 28;
      HIDWORD(v403) = v119 >> 2;
      HIDWORD(v404) = v119 >> 7;
      HIDWORD(v402) = (HIDWORD(v119) >> 28) | (16 * v119);
      LODWORD(v403) = ((_DWORD)v119 << 30) | (HIDWORD(v119) >> 2);
      LODWORD(v404) = ((_DWORD)v119 << 25) | (HIDWORD(v119) >> 7);
      HIDWORD(v14) = *(unsigned __int8 *)(v113 - 62) << 8;
      LODWORD(v405) = 0;
      LODWORD(v406) = 0;
      v27 = v121;
      v122 = (v401 ^ v399 ^ v400) + v96 + v93 - 6116909921290321640LL + (v132 & ~v105 ^ v99 & v105);
      v28 = v122 + v27;
      LODWORD(v407) = v28 >> 14;
      LODWORD(v14) = *(unsigned __int8 *)(v113 - 57);
      LODWORD(v408) = v28 >> 18;
      HIDWORD(v409) = v28 >> 9;
      HIDWORD(v407) = (HIDWORD(v28) >> 14) | ((_DWORD)v28 << 18);
      HIDWORD(v408) = (HIDWORD(v28) >> 18) | ((_DWORD)v28 << 14);
      LODWORD(v409) = ((_DWORD)v28 << 23) | (HIDWORD(v28) >> 9);
      v138 = (*(unsigned __int8 *)(v113 - 58) << 8)
           | (*(unsigned __int8 *)(v113 - 59) << 16)
           | (*(unsigned __int8 *)(v113 - 60) << 24)
           | __PAIR64__(*(unsigned __int8 *)(v113 - 61), 0)
           | v14
           | v405
           | v406;
      v29 = v122 + (v119 & (v83 ^ v80) ^ v83 & v80) + (v404 ^ v402 ^ v403);
      LODWORD(v410) = v29 >> 28;
      HIDWORD(v411) = v29 >> 2;
      HIDWORD(v412) = v29 >> 7;
      HIDWORD(v410) = (HIDWORD(v29) >> 28) | (16 * v29);
      LODWORD(v411) = ((_DWORD)v29 << 30) | (HIDWORD(v29) >> 2);
      LODWORD(v412) = ((_DWORD)v29 << 25) | (HIDWORD(v29) >> 7);
      v123 = (v409 ^ v407 ^ v408)
           + v132
           + __PAIR64__(
               HIDWORD(v138) + (unsigned int)__CFADD__((_DWORD)v138, -1560083902) - 670586216,
               (int)v138 - 1560083902)
           + (v99 & ~v28 ^ v105 & v28);
      LODWORD(v413) = (__int64)(v80 + v123) >> 14;
      LODWORD(v414) = (__int64)(v80 + v123) >> 18;
      HIDWORD(v415) = (__int64)(v80 + v123) >> 9;
      HIDWORD(v413) = ((unsigned int)((v80 + v123) >> 32) >> 14) | (((_DWORD)v80 + (_DWORD)v123) << 18);
      LODWORD(v26) = *(unsigned __int8 *)(v113 - 49);
      HIDWORD(v26) = _byteswap_ulong(*(_DWORD *)(v113 - 56));
      v133 = v80 + v123;
      HIDWORD(v414) = (HIDWORD(v133) >> 18) | ((_DWORD)v133 << 14);
      LODWORD(v415) = ((_DWORD)v133 << 23) | (HIDWORD(v133) >> 9);
      v97 = (*(unsigned __int8 *)(v113 - 50) << 8)
          | (*(unsigned __int8 *)(v113 - 51) << 16)
          | v26
          | (*(unsigned __int8 *)(v113 - 52) << 24);
      v124 = v123 + (v83 & v119 ^ (v83 ^ v119) & v29) + (v412 ^ v410 ^ v411);
      LODWORD(v416) = v124 >> 28;
      *(_QWORD *)&v418[12] = *(unsigned __int8 *)(v113 - 48) << 24;
      *(_DWORD *)&v418[20] = *(unsigned __int8 *)(v113 - 47) << 16;
      HIDWORD(v417) = v124 >> 2;
      *(_QWORD *)&v418[4] = (unsigned int)(v124 >> 7);
      HIDWORD(v416) = (HIDWORD(v124) >> 28) | (16 * v124);
      LODWORD(v417) = ((_DWORD)v124 << 30) | (HIDWORD(v124) >> 2);
      *(_DWORD *)v418 = ((_DWORD)v124 << 25) | (HIDWORD(v124) >> 7);
      v30 = (v415 ^ v413 ^ v414) + v99 + v97 + 1334009975649890238LL + (v105 & ~v133 ^ v28 & v133);
      v84 = v83 + v30;
      LODWORD(v420) = v84 >> 14;
      LODWORD(v419) = 0;
      LODWORD(v421) = v84 >> 18;
      HIDWORD(v14) = (*(unsigned __int8 *)(v113 - 46) << 8) | ((*(_QWORD *)&v418[8] | *(_QWORD *)&v418[16]) >> 32);
      LODWORD(v14) = *(unsigned __int8 *)(v113 - 41);
      HIDWORD(v422) = v84 >> 9;
      HIDWORD(v420) = (HIDWORD(v84) >> 14) | ((_DWORD)v84 << 18);
      HIDWORD(v421) = (HIDWORD(v84) >> 18) | ((_DWORD)v84 << 14);
      v100 = (v119 & v29 ^ v124 & (v119 ^ v29)) + (v416 ^ v417 ^ *(_QWORD *)v418) + v30;
      LODWORD(v422) = ((_DWORD)v84 << 23) | (HIDWORD(v84) >> 9);
      HIDWORD(v25) = (v419 | v14) >> 32;
      LODWORD(v25) = _byteswap_ulong(*(_DWORD *)(v113 - 44));
      v81 = v25;
      LODWORD(v423) = v100 >> 28;
      HIDWORD(v424) = v100 >> 2;
      *(_QWORD *)&v425[12] = *(unsigned __int8 *)(v113 - 40) << 24;
      *(_DWORD *)&v425[20] = *(unsigned __int8 *)(v113 - 39) << 16;
      *(_QWORD *)&v425[4] = (unsigned int)(v100 >> 7);
      HIDWORD(v423) = (HIDWORD(v100) >> 28) | (16 * v100);
      LODWORD(v424) = ((_DWORD)v100 << 30) | (HIDWORD(v100) >> 2);
      v31 = v105 + v25 + 2608012711638119052LL + (v420 ^ v421 ^ v422) + (v133 & v84 ^ v28 & ~v84);
      *(_DWORD *)v425 = ((_DWORD)v100 << 25) | (HIDWORD(v100) >> 7);
      v106 = v119 + v31;
      LODWORD(v426) = (v119 + v31) >> 14;
      HIDWORD(v428) = (v119 + v31) >> 9;
      LODWORD(v427) = (v119 + v31) >> 18;
      LODWORD(v26) = v113;
      HIDWORD(v426) = (HIDWORD(v106) >> 14) | ((_DWORD)v106 << 18);
      v433 = *(unsigned __int8 *)(v113 - 29);
      LODWORD(v428) = ((_DWORD)v106 << 23) | (HIDWORD(v106) >> 9);
      v443 = *(unsigned __int8 *)(v113 - 21);
      HIDWORD(v427) = (HIDWORD(v106) >> 18) | ((_DWORD)v106 << 14);
      v147 = *(_QWORD *)&v425[8] | *(_QWORD *)&v425[16] | *(unsigned __int8 *)(v113 - 33);
      v451 = *(unsigned __int8 *)(v113 - 13);
      HIDWORD(v9) = (v124 & v29 ^ v100 & (v124 ^ v29)) + (*(_DWORD *)v425 ^ v423 ^ v424) + v31;
      LODWORD(v25) = ((v124 & v29 ^ v100 & (v124 ^ v29)) + (*(_QWORD *)v425 ^ v423 ^ v424) + v31) >> 32;
      LODWORD(v429) = (__int64)((v124 & v29 ^ v100 & (v124 ^ v29)) + (*(_QWORD *)v425 ^ v423 ^ v424) + v31) >> 28;
      LODWORD(v120) = (*(unsigned __int8 *)(v113 - 34) << 8)
                    | (*(unsigned __int8 *)(v113 - 35) << 16)
                    | (*(unsigned __int8 *)(v113 - 36) << 24)
                    | v147;
      HIDWORD(v120) = *(unsigned __int8 *)(v113 - 37) | HIDWORD(v147) | (*(unsigned __int8 *)(v113 - 38) << 8);
      HIDWORD(v430) = (__int64)((v124 & v29 ^ v100 & (v124 ^ v29)) + (*(_QWORD *)v425 ^ v423 ^ v424) + v31) >> 2;
      HIDWORD(v431) = (__int64)((v124 & v29 ^ v100 & (v124 ^ v29)) + (*(_QWORD *)v425 ^ v423 ^ v424) + v31) >> 7;
      HIDWORD(v429) = ((unsigned int)v25 >> 28) | (16 * HIDWORD(v9));
      LODWORD(v430) = (HIDWORD(v9) << 30) | ((unsigned int)v25 >> 2);
      v160 = *(unsigned __int8 *)(v113 - 32) << 24;
      v140 = (v124 & v29 ^ v100 & (v124 ^ v29)) + (*(_QWORD *)v425 ^ v423 ^ v424) + v31;
      LODWORD(v431) = (HIDWORD(v9) << 25) | ((unsigned int)v25 >> 7);
      v432 = *(unsigned __int8 *)(v113 - 31) << 16;
      v114 = (v428 ^ v426 ^ v427) + v28 + v120 + 6128411473006802146LL + (v133 & ~v106 ^ v84 & v106);
      v32 = v114 + v29;
      LODWORD(v434) = (v114 + v29) >> 14;
      LODWORD(v435) = (v114 + v29) >> 18;
      HIDWORD(v436) = (v114 + v29) >> 9;
      v148 = v114 + v29;
      HIDWORD(v434) = ((unsigned int)((unsigned __int64)(v114 + v29) >> 32) >> 14)
                    | (((_DWORD)v114 + (_DWORD)v29) << 18);
      HIDWORD(v435) = (HIDWORD(v32) >> 18) | ((_DWORD)v32 << 14);
      LODWORD(v436) = ((_DWORD)v32 << 23) | (HIDWORD(v32) >> 9);
      v161 = (v431 ^ v429 ^ v430) + (v140 & (v124 ^ v100) ^ v124 & v100) + v114;
      LODWORD(v437) = v161 >> 28;
      HIDWORD(v438) = v161 >> 2;
      HIDWORD(v439) = v161 >> 7;
      HIDWORD(v437) = (HIDWORD(v161) >> 28) | (16 * v161);
      LODWORD(v438) = ((_DWORD)v161 << 30) | (HIDWORD(v161) >> 2);
      LODWORD(v439) = ((_DWORD)v161 << 25) | (HIDWORD(v161) >> 7);
      LODWORD(v139) = _byteswap_ulong(*(_DWORD *)(v26 - 28));
      HIDWORD(v139) = v433 | (*(unsigned __int8 *)(v26 - 30) << 8) | v160 | v432;
      HIDWORD(v440) = *(unsigned __int8 *)(v26 - 24) << 24;
      HIDWORD(v441) = *(unsigned __int8 *)(v26 - 23) << 16;
      v33 = (v436 ^ v434 ^ v435) + v133 + v139 + 8268148722764581231LL + (v84 & ~v148 ^ v106 & v148);
      HIDWORD(v442) = *(unsigned __int8 *)(v26 - 22) << 8;
      v152 = v124 + v33;
      LODWORD(v440) = 0;
      LODWORD(v441) = 0;
      LODWORD(v444) = (((unsigned int)v124
                      + ((unsigned int)v436 ^ (unsigned int)v434 ^ (unsigned int)v435)
                      + (_DWORD)v133
                      + (_DWORD)v139
                      - 226784913
                      + ((unsigned int)v84 & ~(_DWORD)v148 ^ (unsigned int)v106 & (unsigned int)v148)) >> 14)
                    | ((unsigned __int64)(v124 + v33) >> 32 << 18);
      LODWORD(v445) = (((unsigned int)v124
                      + ((unsigned int)v436 ^ (unsigned int)v434 ^ (unsigned int)v435)
                      + (_DWORD)v133
                      + (_DWORD)v139
                      - 226784913
                      + ((unsigned int)v84 & ~(_DWORD)v148 ^ (unsigned int)v106 & (unsigned int)v148)) >> 18)
                    | ((unsigned __int64)(v124 + v33) >> 32 << 14);
      LODWORD(v442) = 0;
      HIDWORD(v445) = (HIDWORD(v152) >> 18) | ((_DWORD)v152 << 14);
      HIDWORD(v446) = (v124 + v33) >> 9;
      v34 = (v161 & (v140 ^ v100) ^ v140 & v100) + (v439 ^ v437 ^ v438) + v33;
      v35 = v442 | *(unsigned __int8 *)(v26 - 17) | v440 | v441;
      LODWORD(v447) = v34 >> 28;
      HIDWORD(v35) |= v443;
      HIDWORD(v448) = v34 >> 2;
      LODWORD(v446) = ((_DWORD)v152 << 23) | (HIDWORD(v152) >> 9);
      HIDWORD(v449) = v34 >> 7;
      HIDWORD(v447) = (HIDWORD(v34) >> 28) | (16 * v34);
      v329 = v34;
      HIDWORD(v444) = (HIDWORD(v152) >> 14) | ((_DWORD)v152 << 18);
      LODWORD(v449) = ((_DWORD)v34 << 25) | (HIDWORD(v34) >> 7);
      LODWORD(v448) = ((_DWORD)v34 << 30) | (HIDWORD(v34) >> 2);
      v145 = ((unsigned __int64)*(unsigned __int8 *)(v26 - 18) << 8)
           | (*(unsigned __int8 *)(v26 - 19) << 16)
           | (*(unsigned __int8 *)(v26 - 20) << 24)
           | v35;
      v85 = (v106 & ~v152 ^ (v114 + v29) & v152) + v84 + v145 - 9160688886553864527LL + (v446 ^ v444 ^ v445);
      HIDWORD(v450) = *(unsigned __int8 *)(v26 - 14) << 8;
      v115 = (v34 & (v140 ^ v161) ^ v140 & v161) + (v449 ^ v447 ^ v448);
      HIDWORD(v29) = (unsigned __int64)(v85 + v100) >> 32;
      HIDWORD(v28) = (*(unsigned __int8 *)(v26 - 16) << 24) | (*(unsigned __int8 *)(v26 - 15) << 16);
      LODWORD(v28) = *(unsigned __int8 *)(v26 - 9);
      LODWORD(v450) = 0;
      v125 = v85 + v115;
      LODWORD(v452) = (v85 + v100) >> 14;
      LODWORD(v453) = (v85 + v100) >> 18;
      HIDWORD(v454) = (v85 + v100) >> 9;
      HIDWORD(v452) = (HIDWORD(v29) >> 14) | (((_DWORD)v85 + (_DWORD)v100) << 18);
      HIDWORD(v453) = (HIDWORD(v29) >> 18) | (((_DWORD)v85 + (_DWORD)v100) << 14);
      LODWORD(v455) = (v85 + v115) >> 28;
      HIDWORD(v456) = (v85 + v115) >> 2;
      LODWORD(v454) = (((_DWORD)v85 + (_DWORD)v100) << 23) | (HIDWORD(v29) >> 9);
      HIDWORD(v455) = ((unsigned int)((unsigned __int64)(v85 + v115) >> 32) >> 28) | (16 * (v85 + v115));
      HIDWORD(v457) = (v85 + v115) >> 7;
      v134 = v85 + v100;
      LODWORD(v456) = (((_DWORD)v85 + (_DWORD)v115) << 30) | ((unsigned int)((unsigned __int64)(v85 + v115) >> 32) >> 2);
      LODWORD(v457) = (((_DWORD)v85 + (_DWORD)v115) << 25) | ((unsigned int)((unsigned __int64)(v85 + v115) >> 32) >> 7);
      LODWORD(v86) = _byteswap_ulong(*(_DWORD *)(v26 - 12));
      HIDWORD(v86) = v451 | ((v450 | (unsigned __int64)v28) >> 32);
      v36 = (unsigned int)v86 - 7215885187991268811LL;
      HIDWORD(v36) += HIDWORD(v86);
      v116 = v26;
      v37 = (v454 ^ v452 ^ v453) + v106 + v36 + (v148 & ~v134 ^ v152 & v134);
      v38 = (unsigned int)(v140 + v37) >> 14;
      v141 = v140 + v37;
      v156 = (v329 & v161 ^ v125 & (v329 ^ v161)) + (v457 ^ v455 ^ v456) + v37;
      LODWORD(v458) = v38 | (HIDWORD(v141) << 18);
      LODWORD(v459) = v141 >> 18;
      LODWORD(v461) = v156 >> 28;
      HIDWORD(v460) = v141 >> 9;
      HIDWORD(v458) = (HIDWORD(v141) >> 14) | ((_DWORD)v141 << 18);
      HIDWORD(v459) = (HIDWORD(v141) >> 18) | ((_DWORD)v141 << 14);
      HIDWORD(v462) = v156 >> 2;
      LODWORD(v460) = ((_DWORD)v141 << 23) | (HIDWORD(v141) >> 9);
      LODWORD(v462) = ((_DWORD)v156 << 30) | (HIDWORD(v156) >> 2);
      HIDWORD(v461) = (HIDWORD(v156) >> 28) | (16 * v156);
      HIDWORD(v463) = v156 >> 7;
      LODWORD(v463) = ((_DWORD)v156 << 25) | (HIDWORD(v156) >> 7);
      HIDWORD(v36) = _byteswap_ulong(*(_DWORD *)(v26 - 8));
      LODWORD(v36) = (*(unsigned __int8 *)(v26 - 4) << 24) | *(unsigned __int8 *)(v26 - 1);
      v146 = (*(unsigned __int8 *)(v26 - 2) << 8) | (*(unsigned __int8 *)(v26 - 3) << 16) | (unsigned __int64)v36;
      v39 = v148 + v146 - 4495734319001033068LL + (v460 ^ v458 ^ v459) + (v134 & v141 ^ v152 & ~v141);
      v107 = v161 + v39;
      v40 = v39 + (v156 & (v329 ^ v125) ^ v329 & v125) + (v463 ^ v461 ^ v462);
      v41 = (char *)&unk_22AA00;
      v42 = v329;
      do
      {
        __pld(v41);
        __pld(v41 + 8);
        __pld(v41 + 16);
        __pld(v41 + 24);
        LODWORD(v168) = v76 >> 1;
        LODWORD(v169) = v76 >> 8;
        LODWORD(v170) = v86 >> 19;
        HIDWORD(v171) = v86 >> 29;
        LODWORD(v172) = v107 >> 14;
        LODWORD(v173) = v107 >> 18;
        HIDWORD(v168) = (HIDWORD(v76) >> 1) | ((_DWORD)v76 << 31);
        HIDWORD(v169) = (HIDWORD(v76) >> 8) | ((_DWORD)v76 << 24);
        HIDWORD(v170) = (HIDWORD(v86) >> 19) | ((_DWORD)v86 << 13);
        LODWORD(v171) = (8 * v86) | (HIDWORD(v86) >> 29);
        HIDWORD(v174) = v107 >> 9;
        HIDWORD(v173) = (HIDWORD(v107) >> 18) | ((_DWORD)v107 << 14);
        HIDWORD(v172) = (HIDWORD(v107) >> 14) | ((_DWORD)v107 << 18);
        LODWORD(v174) = ((_DWORD)v107 << 23) | (HIDWORD(v107) >> 9);
        v43 = *((_QWORD *)v41 - 16);
        v41 += 128;
        v159 += (((unsigned __int64)v86 >> 6) ^ v170 ^ v171) + (((unsigned __int64)v76 >> 7) ^ v168 ^ v169) + v97;
        LODWORD(v178) = v89 >> 1;
        v149 = v152 + v159 + v43 + (v107 & v141 ^ v134 & ~v107) + (v174 ^ v172 ^ v173);
        LODWORD(v179) = v89 >> 8;
        v101 = v149 + v42;
        HIDWORD(v178) = (HIDWORD(v89) >> 1) | ((_DWORD)v89 << 31);
        LODWORD(v180) = v146 >> 19;
        HIDWORD(v179) = (HIDWORD(v89) >> 8) | ((_DWORD)v89 << 24);
        LODWORD(v175) = v40 >> 28;
        HIDWORD(v181) = v146 >> 29;
        HIDWORD(v176) = v40 >> 2;
        HIDWORD(v180) = (HIDWORD(v146) >> 19) | ((_DWORD)v146 << 13);
        LODWORD(v181) = (8 * v146) | (HIDWORD(v146) >> 29);
        LODWORD(v176) = ((_DWORD)v40 << 30) | (HIDWORD(v40) >> 2);
        LODWORD(v182) = (v149 + v42) >> 14;
        HIDWORD(v184) = (v149 + v42) >> 9;
        LODWORD(v183) = (v149 + v42) >> 18;
        HIDWORD(v175) = (HIDWORD(v40) >> 28) | (16 * v40);
        HIDWORD(v182) = (HIDWORD(v101) >> 14) | ((_DWORD)v101 << 18);
        HIDWORD(v177) = v40 >> 7;
        HIDWORD(v183) = (HIDWORD(v101) >> 18) | ((_DWORD)v101 << 14);
        LODWORD(v177) = ((_DWORD)v40 << 25) | (HIDWORD(v40) >> 7);
        LODWORD(v184) = ((_DWORD)v101 << 23) | (HIDWORD(v101) >> 9);
        LODWORD(v190) = v159 >> 19;
        HIDWORD(v191) = v159 >> 29;
        HIDWORD(v190) = (HIDWORD(v159) >> 19) | ((_DWORD)v159 << 13);
        LODWORD(v191) = (8 * v159) | (HIDWORD(v159) >> 29);
        v76 += (((unsigned __int64)v146 >> 6) ^ v180 ^ v181) + v81 + (((unsigned __int64)v89 >> 7) ^ v178 ^ v179);
        v44 = v149 + (v177 ^ v175 ^ v176) + (v156 & v125 ^ v156 & v40 ^ v125 & v40);
        LODWORD(v185) = v44 >> 28;
        LODWORD(v188) = v75 >> 1;
        LODWORD(v189) = v75 >> 8;
        HIDWORD(v186) = v44 >> 2;
        HIDWORD(v188) = (HIDWORD(v75) >> 1) | ((_DWORD)v75 << 31);
        LODWORD(v186) = ((_DWORD)v44 << 30) | (HIDWORD(v44) >> 2);
        HIDWORD(v189) = (HIDWORD(v75) >> 8) | ((_DWORD)v75 << 24);
        HIDWORD(v187) = v44 >> 7;
        HIDWORD(v185) = (HIDWORD(v44) >> 28) | (16 * v44);
        LODWORD(v187) = ((_DWORD)v44 << 25) | (HIDWORD(v44) >> 7);
        LODWORD(v198) = v78 >> 1;
        LODWORD(v199) = v78 >> 8;
        LODWORD(v200) = v76 >> 19;
        HIDWORD(v201) = v76 >> 29;
        HIDWORD(v198) = (HIDWORD(v78) >> 1) | ((_DWORD)v78 << 31);
        HIDWORD(v199) = (HIDWORD(v78) >> 8) | ((_DWORD)v78 << 24);
        LODWORD(v201) = (8 * v76) | (HIDWORD(v76) >> 29);
        HIDWORD(v200) = (HIDWORD(v76) >> 19) | ((_DWORD)v76 << 13);
        LODWORD(v208) = v91 >> 1;
        LODWORD(v209) = v91 >> 8;
        HIDWORD(v209) = (HIDWORD(v91) >> 8) | ((_DWORD)v91 << 24);
        HIDWORD(v208) = (HIDWORD(v91) >> 1) | ((_DWORD)v91 << 31);
        LODWORD(v218) = v111 >> 1;
        LODWORD(v219) = v111 >> 8;
        HIDWORD(v219) = (HIDWORD(v111) >> 8) | ((_DWORD)v111 << 24);
        HIDWORD(v218) = (HIDWORD(v111) >> 1) | ((_DWORD)v111 << 31);
        LODWORD(v228) = v93 >> 1;
        LODWORD(v229) = v93 >> 8;
        HIDWORD(v229) = (HIDWORD(v93) >> 8) | ((_DWORD)v93 << 24);
        HIDWORD(v228) = (HIDWORD(v93) >> 1) | ((_DWORD)v93 << 31);
        LODWORD(v238) = v138 >> 1;
        LODWORD(v239) = v138 >> 8;
        HIDWORD(v239) = (HIDWORD(v138) >> 8) | ((_DWORD)v138 << 24);
        HIDWORD(v238) = (HIDWORD(v138) >> 1) | ((_DWORD)v138 << 31);
        LODWORD(v248) = v97 >> 1;
        LODWORD(v249) = v97 >> 8;
        HIDWORD(v249) = (HIDWORD(v97) >> 8) | ((_DWORD)v97 << 24);
        HIDWORD(v248) = (HIDWORD(v97) >> 1) | ((_DWORD)v97 << 31);
        LODWORD(v258) = v81 >> 1;
        LODWORD(v259) = v81 >> 8;
        HIDWORD(v259) = (HIDWORD(v81) >> 8) | ((_DWORD)v81 << 24);
        HIDWORD(v258) = (HIDWORD(v81) >> 1) | ((_DWORD)v81 << 31);
        LODWORD(v268) = v120 >> 1;
        LODWORD(v269) = v120 >> 8;
        HIDWORD(v269) = (HIDWORD(v120) >> 8) | ((_DWORD)v120 << 24);
        HIDWORD(v268) = (HIDWORD(v120) >> 1) | ((_DWORD)v120 << 31);
        LODWORD(v278) = v139 >> 1;
        LODWORD(v279) = v139 >> 8;
        HIDWORD(v279) = (HIDWORD(v139) >> 8) | ((_DWORD)v139 << 24);
        HIDWORD(v278) = (HIDWORD(v139) >> 1) | ((_DWORD)v139 << 31);
        LODWORD(v288) = v145 >> 1;
        LODWORD(v289) = v145 >> 8;
        HIDWORD(v289) = (HIDWORD(v145) >> 8) | ((_DWORD)v145 << 24);
        HIDWORD(v288) = (HIDWORD(v145) >> 1) | ((_DWORD)v145 << 31);
        LODWORD(v318) = v159 >> 1;
        v45 = v125;
        LODWORD(v298) = v86 >> 1;
        v126 = v76 + *((_QWORD *)v41 - 31) + v134 + (v184 ^ v182 ^ v183) + (v141 & ~v101 ^ v107 & v101);
        HIDWORD(v318) = (HIDWORD(v159) >> 1) | ((_DWORD)v159 << 31);
        v46 = v45 + v126;
        LODWORD(v319) = v159 >> 8;
        HIDWORD(v319) = (HIDWORD(v159) >> 8) | ((_DWORD)v159 << 24);
        LODWORD(v192) = (v45 + v126) >> 14;
        LODWORD(v193) = (v45 + v126) >> 18;
        HIDWORD(v194) = (v45 + v126) >> 9;
        HIDWORD(v192) = (HIDWORD(v46) >> 14) | ((_DWORD)v46 << 18);
        HIDWORD(v193) = (HIDWORD(v46) >> 18) | ((_DWORD)v46 << 14);
        LODWORD(v194) = ((_DWORD)v46 << 23) | (HIDWORD(v46) >> 9);
        v89 += (v190 ^ v191 ^ ((unsigned __int64)v159 >> 6)) + v120 + (((unsigned __int64)v75 >> 7) ^ v188 ^ v189);
        v127 = (v156 & v40 ^ (v156 ^ v40) & v44) + (v187 ^ v185 ^ v186) + v126;
        v135 = v89 + *((_QWORD *)v41 - 30) + v141 + (v194 ^ v192 ^ v193) + (v107 & ~v46 ^ v101 & v46);
        LODWORD(v195) = v127 >> 28;
        HIDWORD(v196) = v127 >> 2;
        HIDWORD(v197) = v127 >> 7;
        HIDWORD(v195) = (HIDWORD(v127) >> 28) | (16 * v127);
        LODWORD(v196) = ((_DWORD)v127 << 30) | (HIDWORD(v127) >> 2);
        LODWORD(v197) = ((_DWORD)v127 << 25) | (HIDWORD(v127) >> 7);
        LODWORD(v210) = v89 >> 19;
        HIDWORD(v211) = v89 >> 29;
        HIDWORD(v210) = (HIDWORD(v89) >> 19) | ((_DWORD)v89 << 13);
        v47 = (unsigned __int64)(v156 + v135) >> 32;
        v142 = v156 + v135;
        LODWORD(v202) = (v156 + v135) >> 14;
        LODWORD(v211) = (8 * v89) | (HIDWORD(v89) >> 29);
        LODWORD(v203) = (v156 + v135) >> 18;
        HIDWORD(v203) = (v47 >> 18) | (((_DWORD)v156 + (_DWORD)v135) << 14);
        HIDWORD(v204) = (v156 + v135) >> 9;
        HIDWORD(v202) = (v47 >> 14) | (((_DWORD)v156 + (_DWORD)v135) << 18);
        v48 = (((_DWORD)v156 + (_DWORD)v135) << 23) | (v47 >> 9);
        LODWORD(v49) = v44 ^ v40;
        LODWORD(v204) = v48;
        HIDWORD(v49) = HIDWORD(v44) ^ HIDWORD(v40);
        v136 = (v44 & v40 ^ v127 & v49) + (v195 ^ v196 ^ v197) + v135;
        v75 += (((unsigned __int64)v76 >> 6) ^ v200 ^ v201) + v139 + (((unsigned __int64)v78 >> 7) ^ v198 ^ v199);
        v153 = v75 + v107 + *((_QWORD *)v41 - 29) + (v204 ^ v202 ^ v203) + (v101 & ~v142 ^ v46 & v142);
        v108 = v153 + v40;
        LODWORD(v205) = v136 >> 28;
        HIDWORD(v206) = v136 >> 2;
        LODWORD(v212) = (v153 + v40) >> 14;
        LODWORD(v213) = (v153 + v40) >> 18;
        HIDWORD(v207) = v136 >> 7;
        HIDWORD(v214) = (v153 + v40) >> 9;
        HIDWORD(v205) = (HIDWORD(v136) >> 28) | (16 * v136);
        LODWORD(v206) = ((_DWORD)v136 << 30) | (HIDWORD(v136) >> 2);
        LODWORD(v207) = ((_DWORD)v136 << 25) | (HIDWORD(v136) >> 7);
        HIDWORD(v212) = ((unsigned int)((unsigned __int64)(v153 + v40) >> 32) >> 14)
                      | (((_DWORD)v153 + (_DWORD)v40) << 18);
        HIDWORD(v213) = (HIDWORD(v108) >> 18) | ((_DWORD)v108 << 14);
        LODWORD(v214) = ((_DWORD)v108 << 23) | (HIDWORD(v108) >> 9);
        v78 += v145 + (((unsigned __int64)v91 >> 7) ^ v208 ^ v209) + (((unsigned __int64)v89 >> 6) ^ v210 ^ v211);
        v162 = *((_QWORD *)v41 - 28) + v101 + v78;
        v50 = v46 & ~(v153 + v40) ^ v142 & (v153 + v40);
        v51 = (v127 & v44 ^ v136 & (v127 ^ v44)) + (v205 ^ v206 ^ v207) + v153;
        LODWORD(v220) = v75 >> 19;
        HIDWORD(v221) = v75 >> 29;
        LODWORD(v215) = v51 >> 28;
        HIDWORD(v216) = v51 >> 2;
        HIDWORD(v220) = (HIDWORD(v75) >> 19) | ((_DWORD)v75 << 13);
        HIDWORD(v217) = v51 >> 7;
        LODWORD(v221) = (8 * v75) | (HIDWORD(v75) >> 29);
        v52 = (v214 ^ v212 ^ v213) + v162 + v50 + v44;
        LODWORD(v217) = ((_DWORD)v51 << 25) | (HIDWORD(v51) >> 7);
        HIDWORD(v215) = (HIDWORD(v51) >> 28) | (16 * v51);
        LODWORD(v216) = ((_DWORD)v51 << 30) | (HIDWORD(v51) >> 2);
        v154 = v52;
        LODWORD(v222) = v52 >> 14;
        HIDWORD(v222) = (HIDWORD(v52) >> 14) | ((_DWORD)v52 << 18);
        LODWORD(v223) = v52 >> 18;
        HIDWORD(v223) = (HIDWORD(v52) >> 18) | ((_DWORD)v52 << 14);
        LODWORD(v224) = ((_DWORD)v52 << 23) | (HIDWORD(v52) >> 9);
        HIDWORD(v224) = v52 >> 9;
        LODWORD(v230) = v78 >> 19;
        v91 += (((unsigned __int64)v75 >> 6) ^ v220 ^ v221) + v86 + (((unsigned __int64)v111 >> 7) ^ v218 ^ v219);
        v53 = ((v127 ^ v136) & v51 ^ v127 & v136) + (v217 ^ v215 ^ v216) + (v214 ^ v212 ^ v213) + v162 + v50;
        HIDWORD(v231) = v78 >> 29;
        LODWORD(v225) = v53 >> 28;
        HIDWORD(v226) = v53 >> 2;
        HIDWORD(v227) = v53 >> 7;
        HIDWORD(v230) = (HIDWORD(v78) >> 19) | ((_DWORD)v78 << 13);
        LODWORD(v231) = (8 * v78) | (HIDWORD(v78) >> 29);
        HIDWORD(v225) = (HIDWORD(v53) >> 28) | (16 * v53);
        LODWORD(v226) = ((_DWORD)v53 << 30) | (HIDWORD(v53) >> 2);
        LODWORD(v227) = ((_DWORD)v53 << 25) | (HIDWORD(v53) >> 7);
        v54 = (v108 & v154 ^ v142 & ~v154) + (v224 ^ v222 ^ v223) + *((_QWORD *)v41 - 27) + v91 + v46;
        v55 = v127 + v54;
        LODWORD(v232) = (v127 + v54) >> 14;
        LODWORD(v233) = (v127 + v54) >> 18;
        HIDWORD(v234) = (v127 + v54) >> 9;
        HIDWORD(v232) = (HIDWORD(v55) >> 14) | ((_DWORD)v55 << 18);
        HIDWORD(v233) = (HIDWORD(v55) >> 18) | ((_DWORD)v55 << 14);
        LODWORD(v240) = v91 >> 19;
        v157 = v127 + v54;
        LODWORD(v234) = ((_DWORD)v55 << 23) | (HIDWORD(v55) >> 9);
        v150 = v53;
        v112 = v111 + v146 + (((unsigned __int64)v93 >> 7) ^ v228 ^ v229);
        HIDWORD(v52) = v112 + (((unsigned __int64)v78 >> 6) ^ v230 ^ v231);
        v111 = v112 + (((unsigned __int64)v78 >> 6) ^ v230 ^ v231);
        v128 = v142
             + *((_QWORD *)v41 - 26)
             + __PAIR64__(HIDWORD(v111), HIDWORD(v52))
             + (v234 ^ v232 ^ v233)
             + (v108 & ~v157 ^ v154 & v157);
        v102 = (v136 & v51 ^ v53 & (v136 ^ v51)) + (v227 ^ v225 ^ v226) + v54;
        LODWORD(v235) = v102 >> 28;
        HIDWORD(v236) = v102 >> 2;
        HIDWORD(v241) = v91 >> 29;
        HIDWORD(v237) = v102 >> 7;
        HIDWORD(v235) = (HIDWORD(v102) >> 28) | (16 * v102);
        LODWORD(v236) = ((_DWORD)v102 << 30) | (HIDWORD(v102) >> 2);
        HIDWORD(v240) = (HIDWORD(v91) >> 19) | ((_DWORD)v91 << 13);
        LODWORD(v241) = (8 * v91) | (HIDWORD(v91) >> 29);
        LODWORD(v237) = ((_DWORD)v102 << 25) | (HIDWORD(v102) >> 7);
        HIDWORD(v52) = (v128 + v136) >> 32;
        LODWORD(v242) = (__int64)(v128 + v136) >> 14;
        LODWORD(v243) = (__int64)(v128 + v136) >> 18;
        LODWORD(v250) = v111 >> 19;
        HIDWORD(v244) = (__int64)(v128 + v136) >> 9;
        LODWORD(v244) = (((_DWORD)v128 + (_DWORD)v136) << 23) | (HIDWORD(v52) >> 9);
        HIDWORD(v242) = (HIDWORD(v52) >> 14) | (((_DWORD)v128 + (_DWORD)v136) << 18);
        v143 = v128 + v136;
        HIDWORD(v243) = (HIDWORD(v52) >> 18) | (((_DWORD)v128 + (_DWORD)v136) << 14);
        HIDWORD(v251) = v111 >> 29;
        v56 = (((unsigned __int64)v91 >> 6) ^ v240 ^ v241) + v159 + (((unsigned __int64)v138 >> 7) ^ v238 ^ v239) + v93;
        v94 = (((unsigned __int64)v91 >> 6) ^ v240 ^ v241) + v159 + (((unsigned __int64)v138 >> 7) ^ v238 ^ v239) + v93;
        v57 = v128 + (v102 & (v150 ^ v51) ^ v150 & v51) + (v235 ^ v236 ^ v237);
        LODWORD(v245) = v57 >> 28;
        HIDWORD(v246) = v57 >> 2;
        HIDWORD(v247) = v57 >> 7;
        HIDWORD(v245) = (HIDWORD(v57) >> 28) | (16 * v57);
        LODWORD(v246) = ((_DWORD)v57 << 30) | (HIDWORD(v57) >> 2);
        LODWORD(v247) = ((_DWORD)v57 << 25) | (HIDWORD(v57) >> 7);
        HIDWORD(v250) = (HIDWORD(v111) >> 19) | ((_DWORD)v111 << 13);
        LODWORD(v251) = (8 * v111) | (HIDWORD(v111) >> 29);
        LODWORD(v164) = (v94 >> 6) | (HIDWORD(v56) << 26);
        LODWORD(v260) = (v94 >> 19) | (HIDWORD(v56) << 13);
        HIDWORD(v164) = HIDWORD(v56) >> 6;
        v93 = __PAIR64__(HIDWORD(v56), v94);
        v58 = (v242 ^ v243 ^ v244) + v108 + *((_QWORD *)v41 - 25) + v56 + (v154 & ~v143 ^ v157 & v143);
        v59 = v51 + v58;
        HIDWORD(v261) = v93 >> 29;
        LODWORD(v252) = v59 >> 14;
        LODWORD(v253) = v59 >> 18;
        HIDWORD(v254) = v59 >> 9;
        HIDWORD(v252) = (HIDWORD(v59) >> 14) | ((_DWORD)v59 << 18);
        v137 = v59;
        HIDWORD(v253) = (HIDWORD(v59) >> 18) | ((_DWORD)v59 << 14);
        LODWORD(v254) = ((_DWORD)v59 << 23) | (HIDWORD(v59) >> 9);
        HIDWORD(v260) = (HIDWORD(v93) >> 19) | ((_DWORD)v93 << 13);
        v60 = (v150 & v102 ^ v57 & (v150 ^ v102)) + (v247 ^ v245 ^ v246) + v58;
        LODWORD(v255) = v60 >> 28;
        HIDWORD(v256) = v60 >> 2;
        HIDWORD(v257) = v60 >> 7;
        HIDWORD(v55) = (((unsigned __int64)v111 >> 6) ^ v250 ^ v251)
                     + v138
                     + v76
                     + (((unsigned __int64)v97 >> 7) ^ v248 ^ v249);
        HIDWORD(v255) = (HIDWORD(v60) >> 28) | (16 * v60);
        LODWORD(v256) = ((_DWORD)v60 << 30) | (HIDWORD(v60) >> 2);
        LODWORD(v257) = ((_DWORD)v60 << 25) | (HIDWORD(v60) >> 7);
        LODWORD(v261) = (8 * v93) | (HIDWORD(v93) >> 29);
        LODWORD(v270) = (__int64)((((unsigned __int64)v111 >> 6) ^ v250 ^ v251)
                                + v138
                                + v76
                                + (((unsigned __int64)v97 >> 7) ^ v248 ^ v249)) >> 19;
        HIDWORD(v271) = (__int64)((((unsigned __int64)v111 >> 6) ^ v250 ^ v251)
                                + v138
                                + v76
                                + (((unsigned __int64)v97 >> 7) ^ v248 ^ v249)) >> 29;
        v138 += (((unsigned __int64)v111 >> 6) ^ v250 ^ v251) + v76 + (((unsigned __int64)v97 >> 7) ^ v248 ^ v249);
        LODWORD(v165) = (HIDWORD(v55) >> 6) | (HIDWORD(v138) << 26);
        HIDWORD(v270) = (HIDWORD(v138) >> 19) | (HIDWORD(v55) << 13);
        LODWORD(v271) = (8 * HIDWORD(v55)) | (HIDWORD(v138) >> 29);
        HIDWORD(v165) = HIDWORD(v138) >> 6;
        v109 = (v254 ^ v252 ^ v253)
             + v154
             + *((_QWORD *)v41 - 24)
             + __PAIR64__(HIDWORD(v138), HIDWORD(v55))
             + (v143 & v137 ^ v157 & ~v137);
        v155 = v109 + v150;
        LODWORD(v262) = (__int64)(v109 + v150) >> 14;
        LODWORD(v263) = (__int64)(v109 + v150) >> 18;
        HIDWORD(v264) = (__int64)(v109 + v150) >> 9;
        HIDWORD(v262) = (HIDWORD(v155) >> 14) | ((_DWORD)v155 << 18);
        HIDWORD(v263) = (HIDWORD(v155) >> 18) | ((_DWORD)v155 << 14);
        v61 = v109 + ((v57 ^ v102) & v60 ^ v57 & v102) + (v257 ^ v255 ^ v256);
        LODWORD(v265) = v61 >> 28;
        LODWORD(v264) = (((_DWORD)v109 + (_DWORD)v150) << 23) | ((unsigned int)((v109 + v150) >> 32) >> 9);
        HIDWORD(v266) = v61 >> 2;
        HIDWORD(v265) = (HIDWORD(v61) >> 28) | (16 * v61);
        HIDWORD(v267) = v61 >> 7;
        LODWORD(v266) = ((_DWORD)v61 << 30) | (HIDWORD(v61) >> 2);
        LODWORD(v267) = ((_DWORD)v61 << 25) | (HIDWORD(v61) >> 7);
        v97 += (v164 ^ v260 ^ v261) + v89 + (((unsigned __int64)v81 >> 7) ^ v258 ^ v259);
        LODWORD(v280) = v97 >> 19;
        v62 = (v264 ^ v262 ^ v263) + v157 + *((_QWORD *)v41 - 23) + v97 + (v143 & ~v155 ^ v137 & v155);
        v158 = v62 + v102;
        HIDWORD(v281) = v97 >> 29;
        LODWORD(v272) = (v62 + v102) >> 14;
        LODWORD(v273) = (v62 + v102) >> 18;
        HIDWORD(v274) = (v62 + v102) >> 9;
        HIDWORD(v272) = (HIDWORD(v158) >> 14) | ((_DWORD)v158 << 18);
        HIDWORD(v273) = (HIDWORD(v158) >> 18) | ((_DWORD)v158 << 14);
        LODWORD(v274) = ((_DWORD)v158 << 23) | (HIDWORD(v158) >> 9);
        HIDWORD(v280) = (HIDWORD(v97) >> 19) | ((_DWORD)v97 << 13);
        v110 = v62 + (v267 ^ v265 ^ v266) + ((v57 ^ v60) & v61 ^ v57 & v60);
        v81 += (v165 ^ v270 ^ v271) + v75 + (((unsigned __int64)v120 >> 7) ^ v268 ^ v269);
        LODWORD(v275) = v110 >> 28;
        HIDWORD(v276) = v110 >> 2;
        HIDWORD(v275) = (HIDWORD(v110) >> 28) | (16 * v110);
        HIDWORD(v277) = v110 >> 7;
        LODWORD(v276) = ((_DWORD)v110 << 30) | (HIDWORD(v110) >> 2);
        LODWORD(v277) = ((_DWORD)v110 << 25) | (HIDWORD(v110) >> 7);
        LODWORD(v281) = (8 * v97) | (HIDWORD(v97) >> 29);
        LODWORD(v290) = v81 >> 19;
        v63 = (v155 & v158 ^ v137 & ~v158) + (v274 ^ v272 ^ v273) + v143 + *((_QWORD *)v41 - 22) + v81;
        v144 = v63 + v57;
        HIDWORD(v291) = v81 >> 29;
        LODWORD(v282) = (v63 + v57) >> 14;
        LODWORD(v283) = (v63 + v57) >> 18;
        HIDWORD(v284) = (v63 + v57) >> 9;
        HIDWORD(v282) = (HIDWORD(v144) >> 14) | ((_DWORD)v144 << 18);
        HIDWORD(v283) = (HIDWORD(v144) >> 18) | ((_DWORD)v144 << 14);
        LODWORD(v284) = ((_DWORD)v144 << 23) | (HIDWORD(v144) >> 9);
        HIDWORD(v290) = (HIDWORD(v81) >> 19) | ((_DWORD)v81 << 13);
        v103 = v63 + (v277 ^ v275 ^ v276) + (v60 & v61 ^ v110 & (v60 ^ v61));
        LODWORD(v291) = (8 * v81) | (HIDWORD(v81) >> 29);
        LODWORD(v285) = v103 >> 28;
        HIDWORD(v286) = v103 >> 2;
        HIDWORD(v287) = v103 >> 7;
        HIDWORD(v285) = (HIDWORD(v103) >> 28) | (16 * v103);
        LODWORD(v286) = ((_DWORD)v103 << 30) | (HIDWORD(v103) >> 2);
        v120 += (v280 ^ v281 ^ ((unsigned __int64)v97 >> 6)) + (((unsigned __int64)v139 >> 7) ^ v278 ^ v279) + v78;
        LODWORD(v287) = ((_DWORD)v103 << 25) | (HIDWORD(v103) >> 7);
        v129 = (v158 & v144 ^ v155 & ~v144) + v137 + *((_QWORD *)v41 - 21) + v120 + (v284 ^ v282 ^ v283);
        v64 = v129 + v60;
        LODWORD(v293) = v64 >> 18;
        LODWORD(v292) = v64 >> 14;
        HIDWORD(v294) = v64 >> 9;
        HIDWORD(v292) = (HIDWORD(v64) >> 14) | ((_DWORD)v64 << 18);
        v163 = v64;
        HIDWORD(v293) = (HIDWORD(v64) >> 18) | ((_DWORD)v64 << 14);
        LODWORD(v294) = ((_DWORD)v64 << 23) | (HIDWORD(v64) >> 9);
        LODWORD(v300) = v120 >> 19;
        HIDWORD(v301) = v120 >> 29;
        LODWORD(v301) = (8 * v120) | (HIDWORD(v120) >> 29);
        HIDWORD(v300) = (HIDWORD(v120) >> 19) | ((_DWORD)v120 << 13);
        HIDWORD(v298) = (HIDWORD(v86) >> 1) | ((_DWORD)v86 << 31);
        LODWORD(v299) = v86 >> 8;
        HIDWORD(v299) = (HIDWORD(v86) >> 8) | ((_DWORD)v86 << 24);
        v151 = v129 + (v110 & v61 ^ v103 & (v110 ^ v61)) + (v287 ^ v285 ^ v286);
        LODWORD(v295) = v151 >> 28;
        HIDWORD(v296) = v151 >> 2;
        HIDWORD(v297) = v151 >> 7;
        HIDWORD(v295) = (HIDWORD(v151) >> 28) | (16 * v151);
        LODWORD(v296) = ((_DWORD)v151 << 30) | (HIDWORD(v151) >> 2);
        LODWORD(v297) = ((_DWORD)v151 << 25) | (HIDWORD(v151) >> 7);
        v139 += (((unsigned __int64)v81 >> 6) ^ v290 ^ v291) + v91 + (((unsigned __int64)v145 >> 7) ^ v288 ^ v289);
        v130 = (v158 & ~v163 ^ (v63 + v57) & v163) + v155 + *((_QWORD *)v41 - 20) + v139 + (v294 ^ v292 ^ v293);
        LODWORD(v302) = (v130 + v61) >> 14;
        LODWORD(v303) = (v130 + v61) >> 18;
        HIDWORD(v304) = (v130 + v61) >> 9;
        HIDWORD(v302) = ((unsigned int)((unsigned __int64)(v130 + v61) >> 32) >> 14)
                      | (((_DWORD)v130 + (_DWORD)v61) << 18);
        HIDWORD(v303) = ((unsigned int)((unsigned __int64)(v130 + v61) >> 32) >> 18)
                      | (((_DWORD)v130 + (_DWORD)v61) << 14);
        v152 = v130 + v61;
        LODWORD(v304) = (((_DWORD)v130 + (_DWORD)v61) << 23)
                      | ((unsigned int)((unsigned __int64)(v130 + v61) >> 32) >> 9);
        LODWORD(v310) = v139 >> 19;
        HIDWORD(v310) = (HIDWORD(v139) >> 19) | ((_DWORD)v139 << 13);
        HIDWORD(v311) = v139 >> 29;
        LODWORD(v311) = (8 * v139) | (HIDWORD(v139) >> 29);
        v42 = v130 + (v297 ^ v295 ^ v296) + (v151 & (v110 ^ v103) ^ v110 & v103);
        LODWORD(v305) = v42 >> 28;
        HIDWORD(v306) = v42 >> 2;
        v145 += (((unsigned __int64)v120 >> 6) ^ v300 ^ v301) + v111 + (((unsigned __int64)v86 >> 7) ^ v298 ^ v299);
        HIDWORD(v305) = (HIDWORD(v42) >> 28) | (16 * v42);
        HIDWORD(v307) = v42 >> 7;
        LODWORD(v306) = ((_DWORD)v42 << 30) | (HIDWORD(v42) >> 2);
        LODWORD(v307) = ((_DWORD)v42 << 25) | (HIDWORD(v42) >> 7);
        LODWORD(v308) = v146 >> 1;
        LODWORD(v309) = v146 >> 8;
        HIDWORD(v308) = (HIDWORD(v146) >> 1) | ((_DWORD)v146 << 31);
        HIDWORD(v309) = (HIDWORD(v146) >> 8) | ((_DWORD)v146 << 24);
        LODWORD(v320) = v145 >> 19;
        HIDWORD(v321) = v145 >> 29;
        LODWORD(v321) = (8 * v145) | (HIDWORD(v145) >> 29);
        HIDWORD(v320) = (HIDWORD(v145) >> 19) | ((_DWORD)v145 << 13);
        v65 = (v151 ^ v103) & v42;
        v131 = (v304 ^ v302 ^ v303) + v158 + *((_QWORD *)v41 - 19) + v145 + ((v63 + v57) & ~v152 ^ v64 & v152);
        v134 = v131 + v110;
        v66 = v307 ^ v305 ^ v306;
        LODWORD(v67) = (v151 & v103 ^ v65) + v66;
        v68 = (v151 & v103 ^ v65) + v66;
        HIDWORD(v66) = (unsigned __int64)(v131 + v110) >> 32 << 23;
        HIDWORD(v67) = HIDWORD(v68);
        LODWORD(v65) = (unsigned int)(v131 + v110) >> 14;
        HIDWORD(v65) = (unsigned int)(v131 + v110) >> 18;
        v125 = v131 + v67;
        LODWORD(v312) = v65 | (HIDWORD(v134) << 18);
        LODWORD(v313) = HIDWORD(v65) | (HIDWORD(v134) << 14);
        HIDWORD(v314) = HIDWORD(v66) | ((unsigned int)v134 >> 9);
        HIDWORD(v312) = (HIDWORD(v134) >> 14) | ((_DWORD)v134 << 18);
        HIDWORD(v313) = (HIDWORD(v134) >> 18) | ((_DWORD)v134 << 14);
        LODWORD(v315) = v125 >> 28;
        HIDWORD(v316) = v125 >> 2;
        LODWORD(v314) = ((_DWORD)v134 << 23) | (HIDWORD(v134) >> 9);
        HIDWORD(v317) = v125 >> 7;
        HIDWORD(v315) = (HIDWORD(v125) >> 28) | (16 * v125);
        LODWORD(v316) = ((_DWORD)v125 << 30) | (HIDWORD(v125) >> 2);
        LODWORD(v317) = ((_DWORD)v125 << 25) | (HIDWORD(v125) >> 7);
        v86 += (((unsigned __int64)v139 >> 6) ^ v310 ^ v311) + v93 + (((unsigned __int64)v146 >> 7) ^ v308 ^ v309);
        v69 = v144 + *((_QWORD *)v41 - 18) + v86 + (v314 ^ v312 ^ v313) + (v152 & v134 ^ v64 & ~v134);
        LODWORD(v66) = (unsigned int)(v103 + v69) >> 18;
        HIDWORD(v66) = (unsigned int)(v103 + v69) >> 14;
        v141 = v103 + v69;
        v70 = (v317 ^ v315 ^ v316) + (v125 & (v151 ^ v42) ^ v151 & v42) + v69;
        LODWORD(v325) = v70 >> 28;
        HIDWORD(v326) = v70 >> 2;
        LODWORD(v322) = HIDWORD(v66) | (HIDWORD(v141) << 18);
        HIDWORD(v324) = v141 >> 9;
        HIDWORD(v322) = (HIDWORD(v141) >> 14) | ((_DWORD)v141 << 18);
        LODWORD(v323) = v66 | (HIDWORD(v141) << 14);
        LODWORD(v326) = ((_DWORD)v70 << 30) | (HIDWORD(v70) >> 2);
        HIDWORD(v323) = (HIDWORD(v141) >> 18) | ((_DWORD)v141 << 14);
        LODWORD(v324) = ((_DWORD)v141 << 23) | (HIDWORD(v141) >> 9);
        v156 = v70;
        LODWORD(v327) = ((_DWORD)v70 << 25) | (HIDWORD(v70) >> 7);
        HIDWORD(v325) = (HIDWORD(v70) >> 28) | (16 * v70);
        HIDWORD(v327) = v70 >> 7;
        v146 += (((unsigned __int64)v145 >> 6) ^ v320 ^ v321) + v138 + (((unsigned __int64)v159 >> 7) ^ v318 ^ v319);
        v71 = (v324 ^ v322 ^ v323) + v163 + *((_QWORD *)v41 - 17) + v146 + (v152 & ~v141 ^ v134 & v141);
        v107 = v151 + v71;
        v40 = v71 + (v70 & (v125 ^ v42) ^ v125 & v42) + (v327 ^ v325 ^ v326);
      }
      while ( "_enc" != v41 );

      v166 += v40;
      v328 += v156;
      v331 += v125;
      v341 += v42;
      v167 += v107;
      v330 += v141;
      v332 += v134;
      v342 += v152;
      *v465 = v166;
      result = (__int64 *)((char *)v464 - 1);
      v464 = result;
      v465[1] = v328;
      v113 = v116 + 128;
      v465[2] = v331;
      v465[3] = v341;
      v465[4] = v167;
      v465[5] = v330;
      v465[6] = v332;
      v465[7] = v342;
    }
    while ( result != (__int64 *)-1 );
  }

  return result;
}
